; Comments
(comment) @comment

; Strings and escapes
(string) @string
(escape_sequence) @string.escape

; Multimedia protocol tags <# show_canvas ... #>
(protocol_open) @punctuation.bracket
(protocol_close) @punctuation.bracket
(protocol_tag) @attribute
(protocol_arg) @string.special
(hex_color) @constant

; Script, control flow, and loop sigils
(script_sigil) @keyword
(if_sigil) @keyword.control
(else_sigil) @keyword.control
(loop_sigil) @keyword.repeat
(choice_sigil) @keyword.control
(raw_sigil) @keyword
(continuation) @keyword.operator
(line_break) @string.escape
(ellipsis) @punctuation.delimiter

; Story test directives (.iftest)
(test_keyword) @keyword
(test_definition
  name: (test_name) @function)
(test_text) @string.special

; Built-in words
(builtin_control) @keyword
(builtin_function) @function.builtin

; Object definitions (@ name, alias < parent)
(object_sigil) @keyword
(object_definition
  name: (identifier) @type)
(object_alias) @attribute
(inheritance_operator) @operator
(parent_object) @type

; Command definitions (! cmd <word$x>)
(command_sigil) @keyword
(command_word) @function
(command_placeholder) @variable.special
(command_anonymous_placeholder) @variable.special

; Word definitions (^ name &a <number&b> ...)
(word_sigil) @keyword
(word_definition
  name: (identifier) @function)
(word_param) @variable.special
(word_variadic) @keyword.operator

; Variable definitions ($ name val, & name val)
(var_def_sigil) @keyword
(variable_definition
  name: (identifier) @property)

; Loop variable (%var)
(loop_variable) @property

; Variables & entity references
(system_variable) @constant.builtin
(global_variable_ref) @variable.special
(temp_variable_ref) @variable.special
(parent_variable_ref) @variable.special
(variable_ref) @property
(room_ref) @constant
(object_ref) @type
(command_ref) @function
(word_ref) @function.special
(word_call) @function
(room_word_call) @function
(object_word_call) @function
(room_object_word_call) @function
(room_object_var_ref) @property
(room_object_ref) @type
(room_var_ref) @property
(object_var_ref) @property
(object_cmd_ref) @function
(var_object_ref) @property

; Operators & constants
(operator) @operator
(numeric_range) @number
(float) @number
(integer) @number
(boolean) @boolean
(special_constant) @constant
