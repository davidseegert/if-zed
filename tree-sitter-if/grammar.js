/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

const NAME = /[\p{L}\p{N}_]+/;

module.exports = grammar({
  name: 'if',

  extras: $ => [
    /[ \t]/,
  ],

  rules: {
    source_file: $ => seq(
      optional($._statement),
      repeat(seq($._newline, optional($._statement))),
    ),

    _newline: _ => /\r?\n/,

    _statement: $ => choice(
      $.comment,
      $.object_definition,
      $.command_definition,
      $.word_definition,
      $.variable_definition,
      $.script_line,
      $.if_line,
      $.else_line,
      $.loop_line,
      $.choice_prompt_line,
      $.raw_line,
      $.test_definition,
      $.input_directive,
      $.output_directive,
      $.expect_directive,
      $.text_line,
    ),

    comment: _ => token(prec(10, /'[^\r\n]*/)),

    // Story test directives (.iftest files)
    // TEST ada_bread_job
    test_definition: $ => seq(
      field('keyword', alias(token(prec(2, /[Tt][Ee][Ss][Tt]/)), $.test_keyword)),
      optional(field('name', $.test_name)),
    ),

    // INPUT give bread to ada
    input_directive: $ => seq(
      field('keyword', alias(token(prec(2, /[Ii][Nn][Pp][Uu][Tt]/)), $.test_keyword)),
      optional(field('text', $.test_text)),
    ),

    // OUTPUT Tomas job done
    output_directive: $ => seq(
      field('keyword', alias(token(prec(2, /[Oo][Uu][Tt][Pp][Uu][Tt]/)), $.test_keyword)),
      optional(field('text', $.test_text)),
    ),

    // EXPECT = 12 $$gold
    expect_directive: $ => seq(
      field('keyword', alias(token(prec(2, /[Ee][Xx][Pp][Ee][Cc][Tt]/)), $.test_keyword)),
      repeat($._script_token),
      optional($.comment),
    ),

    test_name: _ => token(/[^\s\r\n](?:[^\r\n]*[^\s\r\n])?/),
    test_text: _ => token(/[^\s\r\n](?:[^\r\n]*[^\s\r\n])?/),

    // <# show_canvas 1024 768 #>
    protocol_directive: $ => seq(
      alias('<#', $.protocol_open),
      optional($.protocol_tag),
      repeat($._protocol_arg),
      alias('#>', $.protocol_close),
    ),

    protocol_tag: _ => token(/\/?[A-Za-z][A-Za-z0-9_]*/),

    _protocol_arg: $ => choice(
      $.string,
      $.system_variable,
      $.room_object_var_ref,
      $.object_var_ref,
      $.room_var_ref,
      $.global_variable_ref,
      $.temp_variable_ref,
      $.variable_ref,
      $.hex_color,
      $.room_ref,
      $.object_ref,
      $.float,
      $.integer,
      alias(/[^\s\r\n"$&#@<>]+/, $.protocol_arg),
    ),

    hex_color: _ => token(prec(4, /#[0-9a-fA-F]{3,8}/)),

    // @ chest, wooden box < container  |  @* crown
    object_definition: $ => seq(
      field('sigil', alias(token(seq(/@@?|@\*/, /[ \t]+/)), $.object_sigil)),
      field('name', $.identifier),
      optional(seq(
        ',',
        repeat1(choice(',', alias($.identifier, $.object_alias))),
      )),
      optional(seq(
        alias('<', $.inheritance_operator),
        field('parent', alias($.identifier, $.parent_object)),
      )),
      optional($.comment),
    ),

    // ! give <word$item> to <word$target>, politely _
    command_definition: $ => seq(
      field('sigil', alias('!', $.command_sigil)),
      repeat1(choice(
        $.command_placeholder,
        $.command_anonymous_placeholder,
        alias($.identifier, $.command_word),
      )),
      optional(seq(
        ',',
        repeat1(choice(
          ',',
          $.command_placeholder,
          $.command_anonymous_placeholder,
          alias($.identifier, $.command_word),
        )),
      )),
      optional($.comment),
    ),

    command_anonymous_placeholder: _ => token(prec(10, '_')),

    command_placeholder: _ => token(choice(
      seq(
        '<',
        choice('text', 'word', 'number', 'float', 'password', 'object'),
        choice('$$', '$', '&'),
        NAME,
        optional(seq(':', /[^\s<>]+/)),
        '>',
      ),
      seq('<', choice('text', 'word', 'number', 'float', 'object'), '>'),
    )),

    // ^ my_word &a <number&b> ...
    word_definition: $ => seq(
      field('sigil', alias('^', $.word_sigil)),
      field('name', $.identifier),
      repeat($.word_param),
      optional($.word_variadic),
      optional($.comment),
    ),

    word_variadic: _ => '...',

    word_param: _ => token(choice(
      seq('&', NAME),
      seq(
        '<',
        choice('number', 'integer', 'int', 'float', 'string', 'text', 'boolean', 'bool', 'room', 'object', 'word'),
        '&',
        NAME,
        '>',
      ),
    )),

    // $ status "closed"  |  $* gate_open false  |  $ _prompt "> "  |  & turn 0
    variable_definition: $ => seq(
      field('sigil', alias(token(seq(choice('$$', '$*', '$', '&'), /[ \t]+/)), $.var_def_sigil)),
      field('name', $.identifier),
      repeat($._script_token),
      optional($.comment),
    ),

    // : goto #hall  |  ; + 1 2
    script_line: $ => seq(
      field('sigil', alias(choice(':', ';'), $.script_sigil)),
      repeat($._script_token),
      optional($.comment),
    ),

    // ? = $health 100
    if_line: $ => seq(
      field('sigil', alias('?', $.if_sigil)),
      repeat($._script_token),
      optional($.comment),
    ),

    // ~ ? = $health 50  |  ~  |  ~ Else prose
    else_line: $ => seq(
      field('sigil', alias('~', $.else_sigil)),
      optional(alias('?', $.if_sigil)),
      repeat($._script_token),
      optional($.comment),
    ),

    // % > &w 0  |  %shadow 1..3
    loop_line: $ => choice(
      seq(
        field('sigil', alias(token(seq('%', /[ \t]+/)), $.loop_sigil)),
        repeat($._script_token),
        optional($.comment),
      ),
      seq(
        field('sigil', alias('%', $.loop_sigil)),
        field('var', alias($.identifier, $.loop_variable)),
        repeat($._script_token),
        optional($.comment),
      ),
    ),

    // > What would you like to ask Tom?
    choice_prompt_line: $ => seq(
      field('sigil', alias('>', $.choice_sigil)),
      repeat($._text_tail),
      optional($.comment),
    ),

    // |    [Library] -- [Hall]
    raw_line: $ => prec(1, seq(
      alias('|', $.raw_sigil),
      repeat($._raw_tail),
    )),

    _raw_tail: $ => choice(
      $.system_variable,
      $.global_variable_ref,
      $.temp_variable_ref,
      $.variable_ref,
      $.float,
      $.integer,
      $.word,
      alias("'", $.punctuation),
      $.punctuation,
    ),

    // Narrative text, option lines, inline references, etc.
    text_line: $ => seq(
      $._text_head,
      repeat($._text_tail),
      optional($.comment),
    ),

    _text_head: $ => choice(
      $.protocol_directive,
      $.string,
      $.command_placeholder,
      $.line_break,
      $.parent_variable_ref,
      $.ellipsis,
      $.continuation,
      $.numeric_range,
      $.float,
      $.integer,
      $.system_variable,
      $.word_ref,
      $.room_object_word_call,
      $.room_word_call,
      $.object_word_call,
      $.word_call,
      $.room_object_var_ref,
      $.room_object_ref,
      $.room_var_ref,
      $.object_var_ref,
      $.object_cmd_ref,
      $.var_object_ref,
      $.global_variable_ref,
      $.temp_variable_ref,
      $.variable_ref,
      $.room_ref,
      $.object_ref,
      $.word,
      alias(token(prec(-1, /[^\s\r\n"':;?~%!@$&>\\]/)), $.punctuation),
    ),

    _text_tail: $ => choice(
      $.protocol_directive,
      $.string,
      $.command_placeholder,
      $.line_break,
      $.parent_variable_ref,
      $.ellipsis,
      $.continuation,
      $.numeric_range,
      $.float,
      $.integer,
      $.system_variable,
      $.word_ref,
      $.room_object_word_call,
      $.room_word_call,
      $.object_word_call,
      $.word_call,
      $.room_object_var_ref,
      $.room_object_ref,
      $.room_var_ref,
      $.object_var_ref,
      $.object_cmd_ref,
      $.var_object_ref,
      $.global_variable_ref,
      $.temp_variable_ref,
      $.variable_ref,
      $.room_ref,
      $.object_ref,
      $.command_ref,
      $.word,
      $.punctuation,
    ),

    _script_token: $ => choice(
      $.protocol_directive,
      $.string,
      $.command_placeholder,
      $.line_break,
      $.parent_variable_ref,
      $.continuation,
      $.numeric_range,
      $.float,
      $.integer,
      $.boolean,
      $.special_constant,
      $.builtin_control,
      $.builtin_function,
      $.system_variable,
      $.word_ref,
      $.room_object_word_call,
      $.room_word_call,
      $.object_word_call,
      $.word_call,
      $.room_object_var_ref,
      $.room_object_ref,
      $.room_var_ref,
      $.object_var_ref,
      $.object_cmd_ref,
      $.var_object_ref,
      $.global_variable_ref,
      $.temp_variable_ref,
      $.variable_ref,
      $.room_ref,
      $.object_ref,
      $.command_ref,
      $.operator,
      $.identifier,
      $.word,
      $.punctuation,
    ),

    string: $ => seq(
      '"',
      repeat(choice(
        $.escape_sequence,
        $.system_variable,
        $.room_object_var_ref,
        $.room_var_ref,
        $.object_var_ref,
        $.global_variable_ref,
        $.temp_variable_ref,
        $.variable_ref,
        alias(/[^"\\$&#@\r\n]+/, $.string_content),
        alias(/[$&#@]/, $.string_content),
      )),
      '"',
    ),

    escape_sequence: _ => token.immediate(/\\./),

    line_break: _ => token(prec(3, choice(/(\\n)+/, /\\\\+/, '\\'))),
    ellipsis: _ => token(prec(4, /\.{3,}/)),
    continuation: _ => token(prec(3, '..')),

    numeric_range: _ => token(prec(5, /[0-9]+\.\.[0-9]+/)),
    float: _ => token(prec(4, /[0-9]+\.[0-9]+/)),
    integer: _ => token(prec(2, /[0-9]+/)),

    boolean: _ => token(prec(3, choice('true', 'false'))),
    special_constant: _ => token(prec(3, choice('ERROR', '_inventory'))),

    builtin_control: _ => token(prec(3, choice(
      'goto', 'look', 'stack_clear', 'break', 'ai', 'continue', 'return', 'call', 'word_of', 'reset', 'save', 'load', 'quit',
    ))),

    builtin_function: _ => token(prec(3, choice(
      'print', 'stack', 'stack_size', 'dup', 'drop', 'swap', 'over', 'mod', 'min', 'max', 'floor', 'abs', 'time_ms', 'pick', 'str_concat', 'str_contains', 'str_len', 'str_lower', 'str_upper', 'str_trim', 'str_starts_with', 'str_ends_with', 'str_split', 'to_number',
      'set', 'get', 'exists', 'unset',
      'player_take', 'player_drop', 'player_use', 'player_has', 'player_inventory_print', 'player_inventory', 'ambiguous_objects', 'object_move', 'object_parent', 'object_holder', 'object_inside', 'object_count', 'object_children_print', 'object_children', 'objects_here', 'object_moved', 'object_describe', 'room_name', 'object_name', 'current_room_name', 'current_object_name', 'object_hide', 'object_show',
      'not', 'and', 'or', 'and_all', 'or_all', 'and_n', 'or_n', 'random',
      'mud_say', 'mud_emote', 'mud_broadcast', 'mud_give', 'mud_online', 'mud_whisper', 'mud_login', 'mud_create_user', 'mud_logout', 'mud_change_password', 'mud_delete_user', 'mud_change_username',
    ))),

    operator: _ => token(prec(2, choice(
      '!=', '<=', '>=', '=', '<', '>', '+', '-', '*', '/',
    ))),

    system_variable: _ => token(prec(6, choice(
      '#_hidden',
      seq('$_', /[\p{L}\p{N}_]*/),
    ))),

    // Compound entity / member references
    word_ref: _ => token(prec(7, seq('~', choice(
      seq('#', NAME, /@@?/, NAME, '^', NAME),
      seq('#', NAME, '^', NAME),
      seq(/@@?/, NAME, '^', NAME),
      seq(/\^\^?/, NAME),
      NAME,
    )))),
    room_object_word_call: _ => token(prec(6, seq('#', NAME, /@@?/, NAME, '^', NAME))),
    room_word_call: _ => token(prec(5, seq('#', NAME, '^', NAME))),
    object_word_call: _ => token(prec(5, seq(/@@?/, NAME, '^', NAME))),
    word_call: _ => token(prec(4, seq(/\^\^?/, NAME))),
    room_object_var_ref: _ => token(prec(6, seq('#', NAME, /@@?/, NAME, '$', NAME))),
    room_object_ref: _ => token(prec(5, seq('#', NAME, /@@?/, NAME))),
    room_var_ref: _ => token(prec(5, seq('#', NAME, '$', NAME))),
    object_var_ref: _ => token(prec(5, seq(/@@?/, NAME, '$', NAME))),
    object_cmd_ref: _ => token(prec(5, seq(/@@?/, NAME, '!', NAME))),
    var_object_ref: _ => token(prec(5, seq('$', NAME, '@', NAME))),

    parent_variable_ref: _ => token(prec(6, seq('..', choice('$$', '$', '&'), NAME))),
    global_variable_ref: _ => token(prec(4, seq('$$', NAME))),
    temp_variable_ref: _ => token(prec(4, seq('&', NAME))),
    variable_ref: _ => token(prec(3, seq('$', NAME))),
    room_ref: _ => token(prec(3, seq('#', NAME))),
    object_ref: _ => token(prec(3, seq(/@@?/, NAME))),
    command_ref: _ => token(prec(3, seq('!', NAME))),

    identifier: _ => token(prec(1, NAME)),
    word: _ => token(prec(0, /[\p{L}\p{N}_]+(?:'[\p{L}\p{N}_]+)*/)),
    punctuation: _ => token(prec(-2, /[^\s\r\n"']/)),
  },
});
