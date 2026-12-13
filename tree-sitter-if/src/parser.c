#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 101
#define LARGE_STATE_COUNT 3
#define SYMBOL_COUNT 84
#define ALIAS_COUNT 4
#define TOKEN_COUNT 56
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 4
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 8

enum ts_symbol_identifiers {
  sym__newline = 1,
  sym_comment = 2,
  anon_sym_LBRACK_LBRACK = 3,
  anon_sym_RBRACK_RBRACK = 4,
  sym_protocol_tag = 5,
  aux_sym__protocol_arg_token1 = 6,
  sym_hex_color = 7,
  aux_sym_object_definition_token1 = 8,
  anon_sym_COMMA = 9,
  anon_sym_LT = 10,
  anon_sym_BANG = 11,
  sym_command_placeholder = 12,
  aux_sym_variable_definition_token1 = 13,
  anon_sym_COLON = 14,
  anon_sym_SEMI = 15,
  anon_sym_QMARK = 16,
  anon_sym_TILDE = 17,
  aux_sym_loop_line_token1 = 18,
  anon_sym_PERCENT = 19,
  anon_sym_GT = 20,
  anon_sym_PIPE = 21,
  anon_sym_SQUOTE = 22,
  aux_sym__text_head_token1 = 23,
  anon_sym_DQUOTE = 24,
  aux_sym_string_token1 = 25,
  aux_sym_string_token2 = 26,
  sym_escape_sequence = 27,
  sym_line_break = 28,
  sym_ellipsis = 29,
  sym_continuation = 30,
  sym_numeric_range = 31,
  sym_float = 32,
  sym_integer = 33,
  sym_boolean = 34,
  sym_special_constant = 35,
  sym_builtin_control = 36,
  sym_builtin_function = 37,
  sym_operator = 38,
  sym_system_variable = 39,
  sym_room_object_var_ref = 40,
  sym_room_object_ref = 41,
  sym_room_var_ref = 42,
  sym_object_var_ref = 43,
  sym_object_cmd_ref = 44,
  sym_var_object_ref = 45,
  sym_parent_variable_ref = 46,
  sym_global_variable_ref = 47,
  sym_temp_variable_ref = 48,
  sym_variable_ref = 49,
  sym_room_ref = 50,
  sym_object_ref = 51,
  sym_command_ref = 52,
  sym_identifier = 53,
  sym_word = 54,
  sym_punctuation = 55,
  sym_source_file = 56,
  sym__statement = 57,
  sym_protocol_line = 58,
  sym_protocol_directive = 59,
  sym__protocol_arg = 60,
  sym_object_definition = 61,
  sym_command_definition = 62,
  sym_variable_definition = 63,
  sym_script_line = 64,
  sym_if_line = 65,
  sym_else_line = 66,
  sym_loop_line = 67,
  sym_choice_prompt_line = 68,
  sym_raw_line = 69,
  sym__raw_tail = 70,
  sym_text_line = 71,
  sym__text_head = 72,
  sym__text_tail = 73,
  sym__script_token = 74,
  sym_string = 75,
  aux_sym_source_file_repeat1 = 76,
  aux_sym_protocol_directive_repeat1 = 77,
  aux_sym_object_definition_repeat1 = 78,
  aux_sym_command_definition_repeat1 = 79,
  aux_sym_variable_definition_repeat1 = 80,
  aux_sym_choice_prompt_line_repeat1 = 81,
  aux_sym_raw_line_repeat1 = 82,
  aux_sym_string_repeat1 = 83,
  alias_sym_command_word = 84,
  alias_sym_loop_variable = 85,
  alias_sym_object_alias = 86,
  alias_sym_parent_object = 87,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym__newline] = "_newline",
  [sym_comment] = "comment",
  [anon_sym_LBRACK_LBRACK] = "protocol_open",
  [anon_sym_RBRACK_RBRACK] = "protocol_close",
  [sym_protocol_tag] = "protocol_tag",
  [aux_sym__protocol_arg_token1] = "protocol_arg",
  [sym_hex_color] = "hex_color",
  [aux_sym_object_definition_token1] = "object_sigil",
  [anon_sym_COMMA] = ",",
  [anon_sym_LT] = "inheritance_operator",
  [anon_sym_BANG] = "command_sigil",
  [sym_command_placeholder] = "command_placeholder",
  [aux_sym_variable_definition_token1] = "var_def_sigil",
  [anon_sym_COLON] = "script_sigil",
  [anon_sym_SEMI] = "script_sigil",
  [anon_sym_QMARK] = "if_sigil",
  [anon_sym_TILDE] = "else_sigil",
  [aux_sym_loop_line_token1] = "loop_sigil",
  [anon_sym_PERCENT] = "loop_sigil",
  [anon_sym_GT] = "choice_sigil",
  [anon_sym_PIPE] = "raw_sigil",
  [anon_sym_SQUOTE] = "punctuation",
  [aux_sym__text_head_token1] = "punctuation",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_token1] = "string_content",
  [aux_sym_string_token2] = "string_content",
  [sym_escape_sequence] = "escape_sequence",
  [sym_line_break] = "line_break",
  [sym_ellipsis] = "ellipsis",
  [sym_continuation] = "continuation",
  [sym_numeric_range] = "numeric_range",
  [sym_float] = "float",
  [sym_integer] = "integer",
  [sym_boolean] = "boolean",
  [sym_special_constant] = "special_constant",
  [sym_builtin_control] = "builtin_control",
  [sym_builtin_function] = "builtin_function",
  [sym_operator] = "operator",
  [sym_system_variable] = "system_variable",
  [sym_room_object_var_ref] = "room_object_var_ref",
  [sym_room_object_ref] = "room_object_ref",
  [sym_room_var_ref] = "room_var_ref",
  [sym_object_var_ref] = "object_var_ref",
  [sym_object_cmd_ref] = "object_cmd_ref",
  [sym_var_object_ref] = "var_object_ref",
  [sym_parent_variable_ref] = "parent_variable_ref",
  [sym_global_variable_ref] = "global_variable_ref",
  [sym_temp_variable_ref] = "temp_variable_ref",
  [sym_variable_ref] = "variable_ref",
  [sym_room_ref] = "room_ref",
  [sym_object_ref] = "object_ref",
  [sym_command_ref] = "command_ref",
  [sym_identifier] = "identifier",
  [sym_word] = "word",
  [sym_punctuation] = "punctuation",
  [sym_source_file] = "source_file",
  [sym__statement] = "_statement",
  [sym_protocol_line] = "protocol_line",
  [sym_protocol_directive] = "protocol_directive",
  [sym__protocol_arg] = "_protocol_arg",
  [sym_object_definition] = "object_definition",
  [sym_command_definition] = "command_definition",
  [sym_variable_definition] = "variable_definition",
  [sym_script_line] = "script_line",
  [sym_if_line] = "if_line",
  [sym_else_line] = "else_line",
  [sym_loop_line] = "loop_line",
  [sym_choice_prompt_line] = "choice_prompt_line",
  [sym_raw_line] = "raw_line",
  [sym__raw_tail] = "_raw_tail",
  [sym_text_line] = "text_line",
  [sym__text_head] = "_text_head",
  [sym__text_tail] = "_text_tail",
  [sym__script_token] = "_script_token",
  [sym_string] = "string",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_protocol_directive_repeat1] = "protocol_directive_repeat1",
  [aux_sym_object_definition_repeat1] = "object_definition_repeat1",
  [aux_sym_command_definition_repeat1] = "command_definition_repeat1",
  [aux_sym_variable_definition_repeat1] = "variable_definition_repeat1",
  [aux_sym_choice_prompt_line_repeat1] = "choice_prompt_line_repeat1",
  [aux_sym_raw_line_repeat1] = "raw_line_repeat1",
  [aux_sym_string_repeat1] = "string_repeat1",
  [alias_sym_command_word] = "command_word",
  [alias_sym_loop_variable] = "loop_variable",
  [alias_sym_object_alias] = "object_alias",
  [alias_sym_parent_object] = "parent_object",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym__newline] = sym__newline,
  [sym_comment] = sym_comment,
  [anon_sym_LBRACK_LBRACK] = anon_sym_LBRACK_LBRACK,
  [anon_sym_RBRACK_RBRACK] = anon_sym_RBRACK_RBRACK,
  [sym_protocol_tag] = sym_protocol_tag,
  [aux_sym__protocol_arg_token1] = aux_sym__protocol_arg_token1,
  [sym_hex_color] = sym_hex_color,
  [aux_sym_object_definition_token1] = aux_sym_object_definition_token1,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_BANG] = anon_sym_BANG,
  [sym_command_placeholder] = sym_command_placeholder,
  [aux_sym_variable_definition_token1] = aux_sym_variable_definition_token1,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_SEMI] = anon_sym_COLON,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [aux_sym_loop_line_token1] = aux_sym_loop_line_token1,
  [anon_sym_PERCENT] = aux_sym_loop_line_token1,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_SQUOTE] = sym_punctuation,
  [aux_sym__text_head_token1] = sym_punctuation,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_token1] = aux_sym_string_token1,
  [aux_sym_string_token2] = aux_sym_string_token1,
  [sym_escape_sequence] = sym_escape_sequence,
  [sym_line_break] = sym_line_break,
  [sym_ellipsis] = sym_ellipsis,
  [sym_continuation] = sym_continuation,
  [sym_numeric_range] = sym_numeric_range,
  [sym_float] = sym_float,
  [sym_integer] = sym_integer,
  [sym_boolean] = sym_boolean,
  [sym_special_constant] = sym_special_constant,
  [sym_builtin_control] = sym_builtin_control,
  [sym_builtin_function] = sym_builtin_function,
  [sym_operator] = sym_operator,
  [sym_system_variable] = sym_system_variable,
  [sym_room_object_var_ref] = sym_room_object_var_ref,
  [sym_room_object_ref] = sym_room_object_ref,
  [sym_room_var_ref] = sym_room_var_ref,
  [sym_object_var_ref] = sym_object_var_ref,
  [sym_object_cmd_ref] = sym_object_cmd_ref,
  [sym_var_object_ref] = sym_var_object_ref,
  [sym_parent_variable_ref] = sym_parent_variable_ref,
  [sym_global_variable_ref] = sym_global_variable_ref,
  [sym_temp_variable_ref] = sym_temp_variable_ref,
  [sym_variable_ref] = sym_variable_ref,
  [sym_room_ref] = sym_room_ref,
  [sym_object_ref] = sym_object_ref,
  [sym_command_ref] = sym_command_ref,
  [sym_identifier] = sym_identifier,
  [sym_word] = sym_word,
  [sym_punctuation] = sym_punctuation,
  [sym_source_file] = sym_source_file,
  [sym__statement] = sym__statement,
  [sym_protocol_line] = sym_protocol_line,
  [sym_protocol_directive] = sym_protocol_directive,
  [sym__protocol_arg] = sym__protocol_arg,
  [sym_object_definition] = sym_object_definition,
  [sym_command_definition] = sym_command_definition,
  [sym_variable_definition] = sym_variable_definition,
  [sym_script_line] = sym_script_line,
  [sym_if_line] = sym_if_line,
  [sym_else_line] = sym_else_line,
  [sym_loop_line] = sym_loop_line,
  [sym_choice_prompt_line] = sym_choice_prompt_line,
  [sym_raw_line] = sym_raw_line,
  [sym__raw_tail] = sym__raw_tail,
  [sym_text_line] = sym_text_line,
  [sym__text_head] = sym__text_head,
  [sym__text_tail] = sym__text_tail,
  [sym__script_token] = sym__script_token,
  [sym_string] = sym_string,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_protocol_directive_repeat1] = aux_sym_protocol_directive_repeat1,
  [aux_sym_object_definition_repeat1] = aux_sym_object_definition_repeat1,
  [aux_sym_command_definition_repeat1] = aux_sym_command_definition_repeat1,
  [aux_sym_variable_definition_repeat1] = aux_sym_variable_definition_repeat1,
  [aux_sym_choice_prompt_line_repeat1] = aux_sym_choice_prompt_line_repeat1,
  [aux_sym_raw_line_repeat1] = aux_sym_raw_line_repeat1,
  [aux_sym_string_repeat1] = aux_sym_string_repeat1,
  [alias_sym_command_word] = alias_sym_command_word,
  [alias_sym_loop_variable] = alias_sym_loop_variable,
  [alias_sym_object_alias] = alias_sym_object_alias,
  [alias_sym_parent_object] = alias_sym_parent_object,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym__newline] = {
    .visible = false,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACK_LBRACK] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_RBRACK_RBRACK] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_tag] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__protocol_arg_token1] = {
    .visible = true,
    .named = true,
  },
  [sym_hex_color] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_object_definition_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = true,
  },
  [sym_command_placeholder] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_variable_definition_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_loop_line_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__text_head_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_string_token2] = {
    .visible = true,
    .named = true,
  },
  [sym_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym_line_break] = {
    .visible = true,
    .named = true,
  },
  [sym_ellipsis] = {
    .visible = true,
    .named = true,
  },
  [sym_continuation] = {
    .visible = true,
    .named = true,
  },
  [sym_numeric_range] = {
    .visible = true,
    .named = true,
  },
  [sym_float] = {
    .visible = true,
    .named = true,
  },
  [sym_integer] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [sym_special_constant] = {
    .visible = true,
    .named = true,
  },
  [sym_builtin_control] = {
    .visible = true,
    .named = true,
  },
  [sym_builtin_function] = {
    .visible = true,
    .named = true,
  },
  [sym_operator] = {
    .visible = true,
    .named = true,
  },
  [sym_system_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_room_object_var_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_room_object_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_room_var_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_object_var_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_object_cmd_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_var_object_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_parent_variable_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_global_variable_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_temp_variable_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_room_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_object_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_command_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_word] = {
    .visible = true,
    .named = true,
  },
  [sym_punctuation] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__statement] = {
    .visible = false,
    .named = true,
  },
  [sym_protocol_line] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_directive] = {
    .visible = true,
    .named = true,
  },
  [sym__protocol_arg] = {
    .visible = false,
    .named = true,
  },
  [sym_object_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_command_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_script_line] = {
    .visible = true,
    .named = true,
  },
  [sym_if_line] = {
    .visible = true,
    .named = true,
  },
  [sym_else_line] = {
    .visible = true,
    .named = true,
  },
  [sym_loop_line] = {
    .visible = true,
    .named = true,
  },
  [sym_choice_prompt_line] = {
    .visible = true,
    .named = true,
  },
  [sym_raw_line] = {
    .visible = true,
    .named = true,
  },
  [sym__raw_tail] = {
    .visible = false,
    .named = true,
  },
  [sym_text_line] = {
    .visible = true,
    .named = true,
  },
  [sym__text_head] = {
    .visible = false,
    .named = true,
  },
  [sym__text_tail] = {
    .visible = false,
    .named = true,
  },
  [sym__script_token] = {
    .visible = false,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_protocol_directive_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_object_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_command_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_variable_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_choice_prompt_line_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_raw_line_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_command_word] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_loop_variable] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_object_alias] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_parent_object] = {
    .visible = true,
    .named = true,
  },
};

enum ts_field_identifiers {
  field_name = 1,
  field_parent = 2,
  field_sigil = 3,
  field_var = 4,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_name] = "name",
  [field_parent] = "parent",
  [field_sigil] = "sigil",
  [field_var] = "var",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [4] = {.index = 3, .length = 2},
  [6] = {.index = 5, .length = 3},
  [7] = {.index = 8, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_sigil, 0},
  [1] =
    {field_name, 1},
    {field_sigil, 0},
  [3] =
    {field_sigil, 0},
    {field_var, 1},
  [5] =
    {field_name, 1},
    {field_parent, 3},
    {field_sigil, 0},
  [8] =
    {field_name, 1},
    {field_parent, 5},
    {field_sigil, 0},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [3] = {
    [0] = alias_sym_command_word,
  },
  [4] = {
    [1] = alias_sym_loop_variable,
  },
  [5] = {
    [0] = alias_sym_object_alias,
  },
  [6] = {
    [3] = alias_sym_parent_object,
  },
  [7] = {
    [5] = alias_sym_parent_object,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 20,
  [29] = 19,
  [30] = 18,
  [31] = 22,
  [32] = 21,
  [33] = 33,
  [34] = 33,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 36,
  [43] = 37,
  [44] = 35,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 45,
  [49] = 47,
  [50] = 47,
  [51] = 45,
  [52] = 21,
  [53] = 22,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
};

static TSCharacterRange sym_command_placeholder_character_set_1[] = {
  {'0', '9'}, {'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5}, {0xb9, 0xba},
  {0xbc, 0xbe}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec}, {0x2ee, 0x2ee},
  {0x370, 0x374}, {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1},
  {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2},
  {0x620, 0x64a}, {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc}, {0x6ff, 0x6ff},
  {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa}, {0x800, 0x815},
  {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x8a0, 0x8c9},
  {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c}, {0x98f, 0x990},
  {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd}, {0x9df, 0x9e1},
  {0x9e6, 0x9f1}, {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33},
  {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d}, {0xa8f, 0xa91},
  {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1}, {0xae6, 0xaef},
  {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39}, {0xb3d, 0xb3d},
  {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90}, {0xb92, 0xb95},
  {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0}, {0xbe6, 0xbf2},
  {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d}, {0xc60, 0xc61},
  {0xc66, 0xc6f}, {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3}, {0xcb5, 0xcb9},
  {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10}, {0xd12, 0xd3a},
  {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96}, {0xd9a, 0xdb1},
  {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46}, {0xe50, 0xe59},
  {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3}, {0xebd, 0xebd},
  {0xec0, 0xec4}, {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47}, {0xf49, 0xf6c},
  {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066}, {0x106e, 0x1070},
  {0x1075, 0x1081}, {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248},
  {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5},
  {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x1369, 0x137c},
  {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8},
  {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7}, {0x17dc, 0x17dc},
  {0x17e0, 0x17e9}, {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa}, {0x18b0, 0x18f5},
  {0x1900, 0x191e}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16}, {0x1a20, 0x1a54},
  {0x1a80, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0}, {0x1bae, 0x1be5},
  {0x1c00, 0x1c23}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec}, {0x1cee, 0x1cf3},
  {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57},
  {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4},
  {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071}, {0x2074, 0x2079},
  {0x207f, 0x2089}, {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d}, {0x2124, 0x2124},
  {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e}, {0x2150, 0x2189},
  {0x2460, 0x249b}, {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd}, {0x2d00, 0x2d25},
  {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae}, {0x2db0, 0x2db6},
  {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007}, {0x3021, 0x3029},
  {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f}, {0x3131, 0x318e},
  {0x3192, 0x3195}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289}, {0x32b1, 0x32bf},
  {0x3400, 0x3400}, {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b}, {0xa640, 0xa66e},
  {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9},
  {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3}, {0xa8d0, 0xa8d9},
  {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2}, {0xa9cf, 0xa9d9},
  {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76}, {0xaa7a, 0xaa7a},
  {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd}, {0xaae0, 0xaaea},
  {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a}, {0xab5c, 0xab69},
  {0xab70, 0xabe2}, {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d}, {0xfa70, 0xfad9},
  {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41},
  {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74}, {0xfe76, 0xfefc},
  {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7}, {0xffda, 0xffdc},
  {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa}, {0x10107, 0x10133},
  {0x10140, 0x10178}, {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a}, {0x10350, 0x10375},
  {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3}, {0x104d8, 0x104fb},
  {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1}, {0x105a3, 0x105b1},
  {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0}, {0x107b2, 0x107ba},
  {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876}, {0x10879, 0x1089e},
  {0x108a7, 0x108af}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static TSCharacterRange sym_command_placeholder_character_set_2[] = {
  {'0', '9'}, {'>', '>'}, {'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5},
  {0xb9, 0xba}, {0xbc, 0xbe}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec},
  {0x2ee, 0x2ee}, {0x370, 0x374}, {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c},
  {0x38e, 0x3a1}, {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea},
  {0x5ef, 0x5f2}, {0x620, 0x64a}, {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc},
  {0x6ff, 0x6ff}, {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa},
  {0x800, 0x815}, {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e},
  {0x8a0, 0x8c9}, {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c},
  {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd},
  {0x9df, 0x9e1}, {0x9e6, 0x9f1}, {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30},
  {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d},
  {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1},
  {0xae6, 0xaef}, {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39},
  {0xb3d, 0xb3d}, {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90},
  {0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0},
  {0xbe6, 0xbf2}, {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d},
  {0xc60, 0xc61}, {0xc66, 0xc6f}, {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3},
  {0xcb5, 0xcb9}, {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10},
  {0xd12, 0xd3a}, {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96},
  {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46},
  {0xe50, 0xe59}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3},
  {0xebd, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47},
  {0xf49, 0xf6c}, {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066},
  {0x106e, 0x1070}, {0x1075, 0x1081}, {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa},
  {0x10fc, 0x1248}, {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0},
  {0x12b2, 0x12b5}, {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a},
  {0x1369, 0x137c}, {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea},
  {0x16ee, 0x16f8}, {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7},
  {0x17dc, 0x17dc}, {0x17e0, 0x17e9}, {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa},
  {0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16},
  {0x1a20, 0x1a54}, {0x1a80, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0},
  {0x1bae, 0x1be5}, {0x1c00, 0x1c23}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec},
  {0x1cee, 0x1cf3}, {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d},
  {0x1f50, 0x1f57}, {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe},
  {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071},
  {0x2074, 0x2079}, {0x207f, 0x2089}, {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d},
  {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e},
  {0x2150, 0x2189}, {0x2460, 0x249b}, {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd},
  {0x2d00, 0x2d25}, {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae},
  {0x2db0, 0x2db6}, {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007},
  {0x3021, 0x3029}, {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f},
  {0x3131, 0x318e}, {0x3192, 0x3195}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289},
  {0x32b1, 0x32bf}, {0x3400, 0x3400}, {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b},
  {0xa640, 0xa66e}, {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3},
  {0xa7d5, 0xa7d9}, {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3},
  {0xa8d0, 0xa8d9}, {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2},
  {0xa9cf, 0xa9d9}, {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76},
  {0xaa7a, 0xaa7a}, {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd},
  {0xaae0, 0xaaea}, {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a},
  {0xab5c, 0xab69}, {0xab70, 0xabe2}, {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d},
  {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e},
  {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74},
  {0xfe76, 0xfefc}, {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7},
  {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa},
  {0x10107, 0x10133}, {0x10140, 0x10178}, {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a},
  {0x10350, 0x10375}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3},
  {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1},
  {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0},
  {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876},
  {0x10879, 0x1089e}, {0x108a7, 0x108af}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static TSCharacterRange sym_room_object_var_ref_character_set_1[] = {
  {'0', '9'}, {'@', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5}, {0xb9, 0xba},
  {0xbc, 0xbe}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec}, {0x2ee, 0x2ee},
  {0x370, 0x374}, {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1},
  {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2},
  {0x620, 0x64a}, {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc}, {0x6ff, 0x6ff},
  {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa}, {0x800, 0x815},
  {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x8a0, 0x8c9},
  {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c}, {0x98f, 0x990},
  {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd}, {0x9df, 0x9e1},
  {0x9e6, 0x9f1}, {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33},
  {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d}, {0xa8f, 0xa91},
  {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1}, {0xae6, 0xaef},
  {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39}, {0xb3d, 0xb3d},
  {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90}, {0xb92, 0xb95},
  {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0}, {0xbe6, 0xbf2},
  {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d}, {0xc60, 0xc61},
  {0xc66, 0xc6f}, {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3}, {0xcb5, 0xcb9},
  {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10}, {0xd12, 0xd3a},
  {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96}, {0xd9a, 0xdb1},
  {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46}, {0xe50, 0xe59},
  {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3}, {0xebd, 0xebd},
  {0xec0, 0xec4}, {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47}, {0xf49, 0xf6c},
  {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066}, {0x106e, 0x1070},
  {0x1075, 0x1081}, {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248},
  {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5},
  {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x1369, 0x137c},
  {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8},
  {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7}, {0x17dc, 0x17dc},
  {0x17e0, 0x17e9}, {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa}, {0x18b0, 0x18f5},
  {0x1900, 0x191e}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16}, {0x1a20, 0x1a54},
  {0x1a80, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0}, {0x1bae, 0x1be5},
  {0x1c00, 0x1c23}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec}, {0x1cee, 0x1cf3},
  {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57},
  {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4},
  {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071}, {0x2074, 0x2079},
  {0x207f, 0x2089}, {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d}, {0x2124, 0x2124},
  {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e}, {0x2150, 0x2189},
  {0x2460, 0x249b}, {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd}, {0x2d00, 0x2d25},
  {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae}, {0x2db0, 0x2db6},
  {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007}, {0x3021, 0x3029},
  {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f}, {0x3131, 0x318e},
  {0x3192, 0x3195}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289}, {0x32b1, 0x32bf},
  {0x3400, 0x3400}, {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b}, {0xa640, 0xa66e},
  {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9},
  {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3}, {0xa8d0, 0xa8d9},
  {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2}, {0xa9cf, 0xa9d9},
  {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76}, {0xaa7a, 0xaa7a},
  {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd}, {0xaae0, 0xaaea},
  {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a}, {0xab5c, 0xab69},
  {0xab70, 0xabe2}, {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d}, {0xfa70, 0xfad9},
  {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41},
  {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74}, {0xfe76, 0xfefc},
  {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7}, {0xffda, 0xffdc},
  {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa}, {0x10107, 0x10133},
  {0x10140, 0x10178}, {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a}, {0x10350, 0x10375},
  {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3}, {0x104d8, 0x104fb},
  {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1}, {0x105a3, 0x105b1},
  {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0}, {0x107b2, 0x107ba},
  {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876}, {0x10879, 0x1089e},
  {0x108a7, 0x108af}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static TSCharacterRange sym_room_object_var_ref_character_set_2[] = {
  {'$', '$'}, {'0', '9'}, {'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5},
  {0xb9, 0xba}, {0xbc, 0xbe}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec},
  {0x2ee, 0x2ee}, {0x370, 0x374}, {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c},
  {0x38e, 0x3a1}, {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea},
  {0x5ef, 0x5f2}, {0x620, 0x64a}, {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc},
  {0x6ff, 0x6ff}, {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa},
  {0x800, 0x815}, {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e},
  {0x8a0, 0x8c9}, {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c},
  {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd},
  {0x9df, 0x9e1}, {0x9e6, 0x9f1}, {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30},
  {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d},
  {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1},
  {0xae6, 0xaef}, {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39},
  {0xb3d, 0xb3d}, {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90},
  {0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0},
  {0xbe6, 0xbf2}, {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d},
  {0xc60, 0xc61}, {0xc66, 0xc6f}, {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3},
  {0xcb5, 0xcb9}, {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10},
  {0xd12, 0xd3a}, {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96},
  {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46},
  {0xe50, 0xe59}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3},
  {0xebd, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47},
  {0xf49, 0xf6c}, {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066},
  {0x106e, 0x1070}, {0x1075, 0x1081}, {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa},
  {0x10fc, 0x1248}, {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0},
  {0x12b2, 0x12b5}, {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a},
  {0x1369, 0x137c}, {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea},
  {0x16ee, 0x16f8}, {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7},
  {0x17dc, 0x17dc}, {0x17e0, 0x17e9}, {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa},
  {0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16},
  {0x1a20, 0x1a54}, {0x1a80, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0},
  {0x1bae, 0x1be5}, {0x1c00, 0x1c23}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec},
  {0x1cee, 0x1cf3}, {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d},
  {0x1f50, 0x1f57}, {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe},
  {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071},
  {0x2074, 0x2079}, {0x207f, 0x2089}, {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d},
  {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e},
  {0x2150, 0x2189}, {0x2460, 0x249b}, {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd},
  {0x2d00, 0x2d25}, {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae},
  {0x2db0, 0x2db6}, {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007},
  {0x3021, 0x3029}, {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f},
  {0x3131, 0x318e}, {0x3192, 0x3195}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289},
  {0x32b1, 0x32bf}, {0x3400, 0x3400}, {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b},
  {0xa640, 0xa66e}, {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3},
  {0xa7d5, 0xa7d9}, {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3},
  {0xa8d0, 0xa8d9}, {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2},
  {0xa9cf, 0xa9d9}, {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76},
  {0xaa7a, 0xaa7a}, {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd},
  {0xaae0, 0xaaea}, {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a},
  {0xab5c, 0xab69}, {0xab70, 0xabe2}, {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d},
  {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e},
  {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74},
  {0xfe76, 0xfefc}, {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7},
  {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa},
  {0x10107, 0x10133}, {0x10140, 0x10178}, {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a},
  {0x10350, 0x10375}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3},
  {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1},
  {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0},
  {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876},
  {0x10879, 0x1089e}, {0x108a7, 0x108af}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static TSCharacterRange sym_object_cmd_ref_character_set_1[] = {
  {'!', '!'}, {'0', '9'}, {'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5},
  {0xb9, 0xba}, {0xbc, 0xbe}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec},
  {0x2ee, 0x2ee}, {0x370, 0x374}, {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c},
  {0x38e, 0x3a1}, {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea},
  {0x5ef, 0x5f2}, {0x620, 0x64a}, {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc},
  {0x6ff, 0x6ff}, {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa},
  {0x800, 0x815}, {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e},
  {0x8a0, 0x8c9}, {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c},
  {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd},
  {0x9df, 0x9e1}, {0x9e6, 0x9f1}, {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30},
  {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d},
  {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1},
  {0xae6, 0xaef}, {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39},
  {0xb3d, 0xb3d}, {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90},
  {0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0},
  {0xbe6, 0xbf2}, {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d},
  {0xc60, 0xc61}, {0xc66, 0xc6f}, {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3},
  {0xcb5, 0xcb9}, {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10},
  {0xd12, 0xd3a}, {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96},
  {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46},
  {0xe50, 0xe59}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3},
  {0xebd, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47},
  {0xf49, 0xf6c}, {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066},
  {0x106e, 0x1070}, {0x1075, 0x1081}, {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa},
  {0x10fc, 0x1248}, {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0},
  {0x12b2, 0x12b5}, {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a},
  {0x1369, 0x137c}, {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea},
  {0x16ee, 0x16f8}, {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7},
  {0x17dc, 0x17dc}, {0x17e0, 0x17e9}, {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa},
  {0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16},
  {0x1a20, 0x1a54}, {0x1a80, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0},
  {0x1bae, 0x1be5}, {0x1c00, 0x1c23}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec},
  {0x1cee, 0x1cf3}, {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d},
  {0x1f50, 0x1f57}, {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe},
  {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071},
  {0x2074, 0x2079}, {0x207f, 0x2089}, {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d},
  {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e},
  {0x2150, 0x2189}, {0x2460, 0x249b}, {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd},
  {0x2d00, 0x2d25}, {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae},
  {0x2db0, 0x2db6}, {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007},
  {0x3021, 0x3029}, {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f},
  {0x3131, 0x318e}, {0x3192, 0x3195}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289},
  {0x32b1, 0x32bf}, {0x3400, 0x3400}, {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b},
  {0xa640, 0xa66e}, {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3},
  {0xa7d5, 0xa7d9}, {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3},
  {0xa8d0, 0xa8d9}, {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2},
  {0xa9cf, 0xa9d9}, {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76},
  {0xaa7a, 0xaa7a}, {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd},
  {0xaae0, 0xaaea}, {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a},
  {0xab5c, 0xab69}, {0xab70, 0xabe2}, {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d},
  {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e},
  {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74},
  {0xfe76, 0xfefc}, {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7},
  {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa},
  {0x10107, 0x10133}, {0x10140, 0x10178}, {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a},
  {0x10350, 0x10375}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3},
  {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1},
  {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0},
  {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876},
  {0x10879, 0x1089e}, {0x108a7, 0x108af}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static TSCharacterRange sym_word_character_set_1[] = {
  {'\'', '\''}, {'0', '9'}, {'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb2, 0xb3}, {0xb5, 0xb5},
  {0xb9, 0xba}, {0xbc, 0xbe}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec},
  {0x2ee, 0x2ee}, {0x370, 0x374}, {0x376, 0x377}, {0x37a, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c},
  {0x38e, 0x3a1}, {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea},
  {0x5ef, 0x5f2}, {0x620, 0x64a}, {0x660, 0x669}, {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6fc},
  {0x6ff, 0x6ff}, {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7c0, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa},
  {0x800, 0x815}, {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e},
  {0x8a0, 0x8c9}, {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x966, 0x96f}, {0x971, 0x980}, {0x985, 0x98c},
  {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd},
  {0x9df, 0x9e1}, {0x9e6, 0x9f1}, {0x9f4, 0x9f9}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30},
  {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa6f}, {0xa72, 0xa74}, {0xa85, 0xa8d},
  {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1},
  {0xae6, 0xaef}, {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39},
  {0xb3d, 0xb3d}, {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb66, 0xb6f}, {0xb71, 0xb77}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90},
  {0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0},
  {0xbe6, 0xbf2}, {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d},
  {0xc60, 0xc61}, {0xc66, 0xc6f}, {0xc78, 0xc7e}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3},
  {0xcb5, 0xcb9}, {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xce6, 0xcef}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10},
  {0xd12, 0xd3a}, {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd58, 0xd61}, {0xd66, 0xd78}, {0xd7a, 0xd7f}, {0xd85, 0xd96},
  {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xde6, 0xdef}, {0xe01, 0xe30}, {0xe32, 0xe33}, {0xe40, 0xe46},
  {0xe50, 0xe59}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb3},
  {0xebd, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf20, 0xf33}, {0xf40, 0xf47},
  {0xf49, 0xf6c}, {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x1049}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066},
  {0x106e, 0x1070}, {0x1075, 0x1081}, {0x108e, 0x108e}, {0x1090, 0x1099}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa},
  {0x10fc, 0x1248}, {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0},
  {0x12b2, 0x12b5}, {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a},
  {0x1369, 0x137c}, {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea},
  {0x16ee, 0x16f8}, {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7},
  {0x17dc, 0x17dc}, {0x17e0, 0x17e9}, {0x17f0, 0x17f9}, {0x1810, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x1884}, {0x1887, 0x18a8}, {0x18aa, 0x18aa},
  {0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a16},
  {0x1a20, 0x1a54}, {0x1a80, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b83, 0x1ba0},
  {0x1bae, 0x1be5}, {0x1c00, 0x1c23}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec},
  {0x1cee, 0x1cf3}, {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d},
  {0x1f50, 0x1f57}, {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe},
  {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2070, 0x2071},
  {0x2074, 0x2079}, {0x207f, 0x2089}, {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2119, 0x211d},
  {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x212d}, {0x212f, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e},
  {0x2150, 0x2189}, {0x2460, 0x249b}, {0x24ea, 0x24ff}, {0x2776, 0x2793}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2cfd, 0x2cfd},
  {0x2d00, 0x2d25}, {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae},
  {0x2db0, 0x2db6}, {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2e2f, 0x2e2f}, {0x3005, 0x3007},
  {0x3021, 0x3029}, {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f},
  {0x3131, 0x318e}, {0x3192, 0x3195}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3220, 0x3229}, {0x3248, 0x324f}, {0x3251, 0x325f}, {0x3280, 0x3289},
  {0x32b1, 0x32bf}, {0x3400, 0x3400}, {0x4dbf, 0x4dbf}, {0x4e00, 0x4e00}, {0x9fff, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b},
  {0xa640, 0xa66e}, {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3},
  {0xa7d5, 0xa7d9}, {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa830, 0xa835}, {0xa840, 0xa873}, {0xa882, 0xa8b3},
  {0xa8d0, 0xa8d9}, {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa900, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2},
  {0xa9cf, 0xa9d9}, {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76},
  {0xaa7a, 0xaa7a}, {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd},
  {0xaae0, 0xaaea}, {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a},
  {0xab5c, 0xab69}, {0xab70, 0xabe2}, {0xabf0, 0xabf9}, {0xac00, 0xac00}, {0xd7a3, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d},
  {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e},
  {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdfb}, {0xfe70, 0xfe74},
  {0xfe76, 0xfefc}, {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7},
  {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa},
  {0x10107, 0x10133}, {0x10140, 0x10178}, {0x1018a, 0x1018b}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e1, 0x102fb}, {0x10300, 0x10323}, {0x1032d, 0x1034a},
  {0x10350, 0x10375}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3},
  {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1},
  {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0},
  {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10858, 0x10876},
  {0x10879, 0x1089e}, {0x108a7, 0x108af}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x108fb, 0x1091b},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(77);
      ADVANCE_MAP(
        '\n', 78,
        '\r', 1,
        '!', 95,
        '"', 113,
        '#', 118,
        '$', 116,
        '%', 103,
        '&', 119,
        '\'', 79,
        ',', 92,
        '.', 109,
        ':', 98,
        ';', 99,
        '<', 141,
        '>', 141,
        '?', 100,
        '@', 117,
        '[', 110,
        '\\', 122,
        '|', 106,
        '~', 101,
      );
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(0);
      if (('*' <= lookahead && lookahead <= '/') ||
          lookahead == '=') ADVANCE(140);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(129);
      if (('A' <= lookahead && lookahead <= 'Z')) ADVANCE(375);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(376);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(108);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(78);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '"', 113,
        '#', 118,
        '$', 116,
        '&', 119,
        '@', 117,
        '\\', 69,
        '\t', 114,
        ' ', 114,
      );
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(115);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(113);
      if (lookahead == '#') ADVANCE(24);
      if (lookahead == '$') ADVANCE(5);
      if (lookahead == '&') ADVANCE(55);
      if (lookahead == ']') ADVANCE(23);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(3);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(130);
      if (('A' <= lookahead && lookahead <= 'Z')) ADVANCE(82);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < '@' || 'Z' < lookahead)) ADVANCE(84);
      END_STATE();
    case 4:
      if (lookahead == '"') ADVANCE(113);
      if (lookahead == '#') ADVANCE(24);
      if (lookahead == '$') ADVANCE(5);
      if (lookahead == '&') ADVANCE(55);
      if (lookahead == ']') ADVANCE(23);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(4);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(130);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '@') ADVANCE(84);
      END_STATE();
    case 5:
      if (lookahead == '$') ADVANCE(57);
      if (lookahead == '_') ADVANCE(145);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(156);
      END_STATE();
    case 6:
      if (lookahead == '$') ADVANCE(49);
      if (lookahead == '_') ADVANCE(145);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(97);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(155);
      END_STATE();
    case 7:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (lookahead == 'd') ADVANCE(9);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 8:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (lookahead == 'd') ADVANCE(7);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 9:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (lookahead == 'e') ADVANCE(12);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 10:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (lookahead == 'h') ADVANCE(11);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 11:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (lookahead == 'i') ADVANCE(8);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 12:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (lookahead == 'n') ADVANCE(143);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 13:
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(22);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(13);
      END_STATE();
    case 14:
      if (lookahead == '$') ADVANCE(59);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(152);
      END_STATE();
    case 15:
      if (lookahead == '$') ADVANCE(60);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(15);
      END_STATE();
    case 16:
      if (lookahead == '$') ADVANCE(61);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(16);
      END_STATE();
    case 17:
      if (lookahead == '$') ADVANCE(67);
      END_STATE();
    case 18:
      if (lookahead == '.') ADVANCE(52);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(128);
      END_STATE();
    case 19:
      if (lookahead == '>') ADVANCE(96);
      if (set_contains(sym_command_placeholder_character_set_2, 477, lookahead)) ADVANCE(19);
      END_STATE();
    case 20:
      if (lookahead == '@') ADVANCE(50);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(91);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(164);
      END_STATE();
    case 21:
      if (lookahead == '@') ADVANCE(64);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(147);
      END_STATE();
    case 22:
      if (lookahead == '@') ADVANCE(68);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(16);
      END_STATE();
    case 23:
      if (lookahead == ']') ADVANCE(81);
      END_STATE();
    case 24:
      if (lookahead == '_') ADVANCE(35);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(54);
      END_STATE();
    case 25:
      if (lookahead == 'b') ADVANCE(37);
      END_STATE();
    case 26:
      if (lookahead == 'b') ADVANCE(34);
      END_STATE();
    case 27:
      if (lookahead == 'c') ADVANCE(45);
      END_STATE();
    case 28:
      if (lookahead == 'd') ADVANCE(17);
      END_STATE();
    case 29:
      if (lookahead == 'd') ADVANCE(30);
      END_STATE();
    case 30:
      if (lookahead == 'd') ADVANCE(33);
      END_STATE();
    case 31:
      if (lookahead == 'e') ADVANCE(47);
      END_STATE();
    case 32:
      if (lookahead == 'e') ADVANCE(27);
      END_STATE();
    case 33:
      if (lookahead == 'e') ADVANCE(40);
      END_STATE();
    case 34:
      if (lookahead == 'e') ADVANCE(44);
      END_STATE();
    case 35:
      if (lookahead == 'h') ADVANCE(36);
      END_STATE();
    case 36:
      if (lookahead == 'i') ADVANCE(29);
      END_STATE();
    case 37:
      if (lookahead == 'j') ADVANCE(32);
      END_STATE();
    case 38:
      if (lookahead == 'm') ADVANCE(26);
      END_STATE();
    case 39:
      if (lookahead == 'n') ADVANCE(46);
      if (lookahead == 'o') ADVANCE(25);
      if (lookahead == 't') ADVANCE(31);
      if (lookahead == 'w') ADVANCE(42);
      END_STATE();
    case 40:
      if (lookahead == 'n') ADVANCE(142);
      END_STATE();
    case 41:
      if (lookahead == 'n') ADVANCE(123);
      END_STATE();
    case 42:
      if (lookahead == 'o') ADVANCE(43);
      END_STATE();
    case 43:
      if (lookahead == 'r') ADVANCE(28);
      END_STATE();
    case 44:
      if (lookahead == 'r') ADVANCE(17);
      END_STATE();
    case 45:
      if (lookahead == 't') ADVANCE(17);
      END_STATE();
    case 46:
      if (lookahead == 'u') ADVANCE(38);
      END_STATE();
    case 47:
      if (lookahead == 'x') ADVANCE(45);
      END_STATE();
    case 48:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(97);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(154);
      END_STATE();
    case 49:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(97);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(153);
      END_STATE();
    case 50:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(91);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(164);
      END_STATE();
    case 51:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(128);
      END_STATE();
    case 52:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(127);
      END_STATE();
    case 53:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(90);
      END_STATE();
    case 54:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(53);
      END_STATE();
    case 55:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(154);
      END_STATE();
    case 56:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(15);
      END_STATE();
    case 57:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(153);
      END_STATE();
    case 58:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(148);
      END_STATE();
    case 59:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(152);
      END_STATE();
    case 60:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(149);
      END_STATE();
    case 61:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(146);
      END_STATE();
    case 62:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(377);
      END_STATE();
    case 63:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(164);
      END_STATE();
    case 64:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(147);
      END_STATE();
    case 65:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(151);
      END_STATE();
    case 66:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(150);
      END_STATE();
    case 67:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(19);
      END_STATE();
    case 68:
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(16);
      END_STATE();
    case 69:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(120);
      END_STATE();
    case 70:
      if (eof) ADVANCE(77);
      ADVANCE_MAP(
        '\n', 78,
        '\r', 1,
        '!', 94,
        '"', 113,
        '#', 111,
        '$', 6,
        '%', 104,
        '&', 48,
        '\'', 79,
        '.', 109,
        ':', 98,
        ';', 99,
        '<', 112,
        '>', 105,
        '?', 100,
        '@', 20,
        '[', 110,
        '\\', 122,
        '|', 106,
        '~', 101,
      );
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(70);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(129);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(377);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(108);
      END_STATE();
    case 71:
      if (eof) ADVANCE(77);
      ADVANCE_MAP(
        '\n', 78,
        '\r', 1,
        '!', 383,
        '"', 113,
        '#', 386,
        '$', 380,
        '&', 389,
        '\'', 79,
        '.', 382,
        '<', 141,
        '>', 141,
        '?', 100,
        '@', 384,
        'E', 169,
        '[', 385,
        '\\', 122,
        '_', 247,
        'a', 197,
        'b', 319,
        'c', 301,
        'd', 324,
        'e', 317,
        'f', 178,
        'g', 218,
        'i', 280,
        'l', 296,
        'm', 180,
        'n', 295,
        'o', 199,
        'p', 245,
        'q', 354,
        'r', 190,
        's', 181,
        't', 322,
      );
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(71);
      if (lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=') ADVANCE(140);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(129);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(376);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(378);
      END_STATE();
    case 72:
      if (eof) ADVANCE(77);
      ADVANCE_MAP(
        '\n', 78,
        '\r', 1,
        '!', 383,
        '"', 113,
        '#', 386,
        '$', 380,
        '&', 389,
        '\'', 79,
        '.', 382,
        '<', 141,
        '>', 141,
        '@', 384,
        'E', 169,
        '[', 385,
        '\\', 122,
        '_', 247,
        'a', 197,
        'b', 319,
        'c', 301,
        'd', 324,
        'e', 317,
        'f', 178,
        'g', 218,
        'i', 280,
        'l', 296,
        'm', 180,
        'n', 295,
        'o', 199,
        'p', 245,
        'q', 354,
        'r', 190,
        's', 181,
        't', 322,
      );
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(72);
      if (lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=') ADVANCE(140);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(129);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(376);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(378);
      END_STATE();
    case 73:
      if (eof) ADVANCE(77);
      ADVANCE_MAP(
        '\n', 78,
        '\r', 1,
        '!', 390,
        '"', 113,
        '#', 386,
        '$', 380,
        '&', 389,
        '\'', 79,
        '.', 381,
        '<', 388,
        '@', 384,
        '[', 385,
        '\\', 122,
      );
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(73);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(129);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(377);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(378);
      END_STATE();
    case 74:
      if (eof) ADVANCE(77);
      if (lookahead == '\n') ADVANCE(78);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '#') ADVANCE(387);
      if (lookahead == '$') ADVANCE(379);
      if (lookahead == '&') ADVANCE(389);
      if (lookahead == '\'') ADVANCE(107);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(74);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(131);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(377);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < '"' || '$' < lookahead)) ADVANCE(378);
      END_STATE();
    case 75:
      if (eof) ADVANCE(77);
      if (lookahead == '\n') ADVANCE(78);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '\'') ADVANCE(79);
      if (lookahead == ',') ADVANCE(92);
      if (lookahead == '<') ADVANCE(93);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(75);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(376);
      END_STATE();
    case 76:
      if (eof) ADVANCE(77);
      if (lookahead == '\n') ADVANCE(78);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '\'') ADVANCE(79);
      if (lookahead == '<') ADVANCE(39);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(76);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(376);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym__newline);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(79);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(anon_sym_LBRACK_LBRACK);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_RBRACK_RBRACK);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_protocol_tag);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(82);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '&' &&
          (lookahead < '@' || 'Z' < lookahead) &&
          lookahead != ']') ADVANCE(84);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(aux_sym__protocol_arg_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(128);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '&' &&
          lookahead != '@' &&
          lookahead != ']') ADVANCE(84);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(aux_sym__protocol_arg_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '&' &&
          lookahead != '@' &&
          lookahead != ']') ADVANCE(84);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym_hex_color);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_hex_color);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(85);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_hex_color);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(86);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_hex_color);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(87);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym_hex_color);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(88);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(sym_hex_color);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(89);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(aux_sym_object_definition_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(91);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(140);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym_command_placeholder);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(aux_sym_variable_definition_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(97);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_TILDE);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(aux_sym_loop_line_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(102);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(102);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(anon_sym_PIPE);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(aux_sym__text_head_token1);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(aux_sym__text_head_token1);
      if (lookahead == '.') ADVANCE(126);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(aux_sym__text_head_token1);
      if (lookahead == '[') ADVANCE(80);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(aux_sym__text_head_token1);
      if (lookahead == '_') ADVANCE(160);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(163);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(aux_sym__text_head_token1);
      if (lookahead == 'n') ADVANCE(46);
      if (lookahead == 'o') ADVANCE(25);
      if (lookahead == 't') ADVANCE(31);
      if (lookahead == 'w') ADVANCE(42);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (lookahead == '#') ADVANCE(118);
      if (lookahead == '$') ADVANCE(116);
      if (lookahead == '&') ADVANCE(119);
      if (lookahead == '@') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(114);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\\') ADVANCE(115);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(aux_sym_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '&' &&
          lookahead != '@' &&
          lookahead != '\\') ADVANCE(115);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (lookahead == '$') ADVANCE(57);
      if (lookahead == '_') ADVANCE(145);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(156);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (lookahead == '@') ADVANCE(56);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(15);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (lookahead == '_') ADVANCE(10);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(13);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(aux_sym_string_token2);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(154);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_escape_sequence);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_line_break);
      if (lookahead == '\\') ADVANCE(121);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_line_break);
      if (lookahead == '\\') ADVANCE(121);
      if (lookahead == 'n') ADVANCE(123);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_line_break);
      if (lookahead == '\\') ADVANCE(41);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_ellipsis);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_continuation);
      if (lookahead == '$') ADVANCE(14);
      if (lookahead == '&') ADVANCE(59);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym_continuation);
      if (lookahead == '$') ADVANCE(14);
      if (lookahead == '&') ADVANCE(59);
      if (lookahead == '.') ADVANCE(124);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym_numeric_range);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(127);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(128);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(18);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(129);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(83);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(130);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(131);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(sym_boolean);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(sym_special_constant);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(sym_builtin_control);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(sym_builtin_function);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(sym_builtin_function);
      if (lookahead == '_') ADVANCE(184);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(sym_builtin_function);
      if (lookahead == '_') ADVANCE(238);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(sym_builtin_function);
      if (lookahead == '_') ADVANCE(206);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(sym_builtin_function);
      if (lookahead == '_') ADVANCE(316);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(sym_operator);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(sym_operator);
      if (lookahead == '=') ADVANCE(140);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(sym_system_variable);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(sym_system_variable);
      if (lookahead == '@') ADVANCE(22);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(13);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(sym_system_variable);
      if (lookahead == '@') ADVANCE(21);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(163);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(sym_system_variable);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(145);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(sym_room_object_var_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(146);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(sym_room_object_ref);
      if (lookahead == '$') ADVANCE(61);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(147);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(sym_room_var_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(148);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(sym_object_var_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(149);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(sym_object_cmd_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(150);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(sym_var_object_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(151);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(sym_parent_variable_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(152);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(sym_global_variable_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(153);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(sym_temp_variable_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(154);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(sym_variable_ref);
      if (lookahead == '@') ADVANCE(65);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(155);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(sym_variable_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(156);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (lookahead == 'd') ADVANCE(159);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (lookahead == 'd') ADVANCE(157);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (lookahead == 'e') ADVANCE(162);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (lookahead == 'h') ADVANCE(161);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (lookahead == 'i') ADVANCE(158);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (lookahead == 'n') ADVANCE(144);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(sym_room_ref);
      if (lookahead == '$') ADVANCE(58);
      if (lookahead == '@') ADVANCE(21);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(163);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(sym_object_ref);
      if (lookahead == '!') ADVANCE(66);
      if (lookahead == '$') ADVANCE(60);
      if (set_contains(sym_object_cmd_ref_character_set_1, 477, lookahead)) ADVANCE(164);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_command_ref);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(165);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'O') ADVANCE(168);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'R') ADVANCE(166);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'R') ADVANCE(133);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'R') ADVANCE(167);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '_') ADVANCE(201);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '_') ADVANCE(208);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '_') ADVANCE(202);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '_') ADVANCE(213);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '_') ADVANCE(315);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '_') ADVANCE(361);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(333);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(311);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(264);
      if (lookahead == 'l') ADVANCE(304);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(343);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(369);
      if (lookahead == 'i') ADVANCE(276);
      if (lookahead == 'o') ADVANCE(209);
      if (lookahead == 'u') ADVANCE(211);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(362);
      if (lookahead == 'e') ADVANCE(343);
      if (lookahead == 't') ADVANCE(194);
      if (lookahead == 'u') ADVANCE(198);
      if (lookahead == 'w') ADVANCE(177);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(260);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(373);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(265);
      if (lookahead == 'n') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(370);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(338);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(212);
      if (lookahead == 'o') ADVANCE(260);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(262);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(273);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(284);
      if (lookahead == 'e') ADVANCE(336);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(321);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(281);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(329);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(204);
      if (lookahead == 'r') ADVANCE(171);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(350);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(256);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'b') ADVANCE(333);
      if (lookahead == 'd') ADVANCE(209);
      if (lookahead == 'n') ADVANCE(210);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'b') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'b') ADVANCE(258);
      if (lookahead == 'r') ADVANCE(136);
      if (lookahead == 'v') ADVANCE(222);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'b') ADVANCE(222);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(sym_identifier);
      ADVANCE_MAP(
        'c', 242,
        'd', 225,
        'e', 274,
        'g', 257,
        'l', 298,
        'o', 285,
        's', 185,
        'w', 241,
      );
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(243);
      if (lookahead == 'h') ADVANCE(252);
      if (lookahead == 'i') ADVANCE(286);
      if (lookahead == 'm') ADVANCE(310);
      if (lookahead == 'p') ADVANCE(193);
      if (lookahead == 's') ADVANCE(244);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(259);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(261);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(346);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(269);
      if (lookahead == 's') ADVANCE(246);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(179);
      if (lookahead == 't') ADVANCE(196);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(309);
      if (lookahead == 'l') ADVANCE(224);
      if (lookahead == 'u') ADVANCE(314);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(136);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(170);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(325);
      if (lookahead == 'h') ADVANCE(176);
      if (lookahead == 'i') ADVANCE(293);
      if (lookahead == 't') ADVANCE(188);
      if (lookahead == 'u') ADVANCE(341);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(299);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(330);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(343);
      if (lookahead == 'o') ADVANCE(347);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(132);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(205);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(320);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(182);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(276);
      if (lookahead == 'o') ADVANCE(367);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(268);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(344);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(326);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(174);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(277);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(195);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(175);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(291);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(191);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(283);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(331);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(350);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(292);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'f') ADVANCE(267);
      if (lookahead == 'n') ADVANCE(355);
      if (lookahead == 'p') ADVANCE(186);
      if (lookahead == 'w') ADVANCE(305);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(249);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(228);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(248);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(192);
      if (lookahead == 'r') ADVANCE(230);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(254);
      if (lookahead == 'o') ADVANCE(359);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(302);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(203);
      if (lookahead == 'l') ADVANCE(183);
      if (lookahead == 'r') ADVANCE(251);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(374);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(289);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(337);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(276);
      if (lookahead == 'o') ADVANCE(353);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(344);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(277);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(215);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(290);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(266);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(287);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(275);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(364);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'j') ADVANCE(221);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'k') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'k') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'k') ADVANCE(138);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'k') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(340);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(263);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(216);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(308);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(236);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(233);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(255);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(200);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(306);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(333);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(343);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(207);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(313);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(240);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(352);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(139);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(214);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(270);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(339);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(189);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(363);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(357);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(349);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(351);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(365);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(311);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(343);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(187);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(239);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(271);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(320);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(282);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(366);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(323);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(300);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(318);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(348);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(327);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(179);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(279);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(364);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(222);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(358);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(312);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(186);
      if (lookahead == 'u') ADVANCE(342);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(332);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'q') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(209);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(223);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(360);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(371);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(294);
      if (lookahead == 'u') ADVANCE(311);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(294);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(173);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(372);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(278);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(229);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(234);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(288);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(251);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(222);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(368);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(226);
      if (lookahead == 't') ADVANCE(356);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(312);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(335);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(252);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(220);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(235);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 343:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 344:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(134);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 345:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(137);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 346:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(172);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 347:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(297);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 348:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 349:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(303);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(231);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 351:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(307);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 352:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(253);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 353:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(343);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 354:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(250);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 355:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(272);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 356:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(328);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 357:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(219);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 358:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(345);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 359:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(277);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 360:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(220);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 361:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(334);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 362:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'v') ADVANCE(219);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 363:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'v') ADVANCE(232);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 364:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'v') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 365:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'v') ADVANCE(237);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 366:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'w') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 367:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'w') ADVANCE(222);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 368:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'w') ADVANCE(305);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 369:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'x') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 370:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(135);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 371:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(133);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 372:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(139);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 373:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(227);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 374:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'z') ADVANCE(217);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 375:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_') ADVANCE(375);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 376:
      ACCEPT_TOKEN(sym_identifier);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(376);
      END_STATE();
    case 377:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '\'') ADVANCE(62);
      if (set_contains(sym_word_character_set_1, 477, lookahead)) ADVANCE(377);
      END_STATE();
    case 378:
      ACCEPT_TOKEN(sym_punctuation);
      END_STATE();
    case 379:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '$') ADVANCE(57);
      if (lookahead == '_') ADVANCE(145);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(156);
      END_STATE();
    case 380:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '$') ADVANCE(57);
      if (lookahead == '_') ADVANCE(145);
      if (set_contains(sym_room_object_var_ref_character_set_2, 477, lookahead)) ADVANCE(155);
      END_STATE();
    case 381:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '.') ADVANCE(126);
      END_STATE();
    case 382:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '.') ADVANCE(125);
      END_STATE();
    case 383:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '=') ADVANCE(140);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(165);
      END_STATE();
    case 384:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '@') ADVANCE(63);
      if (set_contains(sym_room_object_var_ref_character_set_1, 476, lookahead)) ADVANCE(164);
      END_STATE();
    case 385:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '[') ADVANCE(80);
      END_STATE();
    case 386:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '_') ADVANCE(160);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(163);
      END_STATE();
    case 387:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == '_') ADVANCE(35);
      END_STATE();
    case 388:
      ACCEPT_TOKEN(sym_punctuation);
      if (lookahead == 'n') ADVANCE(46);
      if (lookahead == 'o') ADVANCE(25);
      if (lookahead == 't') ADVANCE(31);
      if (lookahead == 'w') ADVANCE(42);
      END_STATE();
    case 389:
      ACCEPT_TOKEN(sym_punctuation);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(154);
      END_STATE();
    case 390:
      ACCEPT_TOKEN(sym_punctuation);
      if (set_contains(sym_command_placeholder_character_set_1, 476, lookahead)) ADVANCE(165);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 70},
  [2] = {.lex_state = 70},
  [3] = {.lex_state = 71},
  [4] = {.lex_state = 72},
  [5] = {.lex_state = 72},
  [6] = {.lex_state = 72},
  [7] = {.lex_state = 72},
  [8] = {.lex_state = 72},
  [9] = {.lex_state = 72},
  [10] = {.lex_state = 72},
  [11] = {.lex_state = 72},
  [12] = {.lex_state = 72},
  [13] = {.lex_state = 72},
  [14] = {.lex_state = 72},
  [15] = {.lex_state = 72},
  [16] = {.lex_state = 72},
  [17] = {.lex_state = 72},
  [18] = {.lex_state = 72},
  [19] = {.lex_state = 72},
  [20] = {.lex_state = 72},
  [21] = {.lex_state = 72},
  [22] = {.lex_state = 72},
  [23] = {.lex_state = 73},
  [24] = {.lex_state = 73},
  [25] = {.lex_state = 73},
  [26] = {.lex_state = 73},
  [27] = {.lex_state = 73},
  [28] = {.lex_state = 73},
  [29] = {.lex_state = 73},
  [30] = {.lex_state = 73},
  [31] = {.lex_state = 73},
  [32] = {.lex_state = 73},
  [33] = {.lex_state = 3},
  [34] = {.lex_state = 3},
  [35] = {.lex_state = 4},
  [36] = {.lex_state = 4},
  [37] = {.lex_state = 4},
  [38] = {.lex_state = 74},
  [39] = {.lex_state = 74},
  [40] = {.lex_state = 74},
  [41] = {.lex_state = 4},
  [42] = {.lex_state = 4},
  [43] = {.lex_state = 4},
  [44] = {.lex_state = 4},
  [45] = {.lex_state = 2},
  [46] = {.lex_state = 2},
  [47] = {.lex_state = 2},
  [48] = {.lex_state = 2},
  [49] = {.lex_state = 2},
  [50] = {.lex_state = 2},
  [51] = {.lex_state = 2},
  [52] = {.lex_state = 4},
  [53] = {.lex_state = 4},
  [54] = {.lex_state = 75},
  [55] = {.lex_state = 75},
  [56] = {.lex_state = 75},
  [57] = {.lex_state = 76},
  [58] = {.lex_state = 76},
  [59] = {.lex_state = 76},
  [60] = {.lex_state = 75},
  [61] = {.lex_state = 76},
  [62] = {.lex_state = 0},
  [63] = {.lex_state = 0},
  [64] = {.lex_state = 0},
  [65] = {.lex_state = 70},
  [66] = {.lex_state = 70},
  [67] = {.lex_state = 0},
  [68] = {.lex_state = 75},
  [69] = {.lex_state = 70},
  [70] = {.lex_state = 0},
  [71] = {.lex_state = 0},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 0},
  [74] = {.lex_state = 0},
  [75] = {.lex_state = 0},
  [76] = {.lex_state = 0},
  [77] = {.lex_state = 0},
  [78] = {.lex_state = 0},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 0},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 0},
  [85] = {.lex_state = 0},
  [86] = {.lex_state = 0},
  [87] = {.lex_state = 0},
  [88] = {.lex_state = 0},
  [89] = {.lex_state = 0},
  [90] = {.lex_state = 0},
  [91] = {.lex_state = 0},
  [92] = {.lex_state = 0},
  [93] = {.lex_state = 0},
  [94] = {.lex_state = 0},
  [95] = {.lex_state = 75},
  [96] = {.lex_state = 75},
  [97] = {.lex_state = 75},
  [98] = {.lex_state = 75},
  [99] = {.lex_state = 75},
  [100] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym__newline] = ACTIONS(1),
    [sym_comment] = ACTIONS(1),
    [anon_sym_LBRACK_LBRACK] = ACTIONS(1),
    [sym_protocol_tag] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_TILDE] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [aux_sym__text_head_token1] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [aux_sym_string_token2] = ACTIONS(1),
    [sym_line_break] = ACTIONS(1),
    [sym_ellipsis] = ACTIONS(1),
    [sym_continuation] = ACTIONS(1),
    [sym_numeric_range] = ACTIONS(1),
    [sym_float] = ACTIONS(1),
    [sym_integer] = ACTIONS(1),
    [sym_operator] = ACTIONS(1),
    [sym_system_variable] = ACTIONS(1),
    [sym_room_object_var_ref] = ACTIONS(1),
    [sym_room_var_ref] = ACTIONS(1),
    [sym_object_var_ref] = ACTIONS(1),
    [sym_parent_variable_ref] = ACTIONS(1),
    [sym_global_variable_ref] = ACTIONS(1),
    [sym_temp_variable_ref] = ACTIONS(1),
    [sym_variable_ref] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_punctuation] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(100),
    [sym__statement] = STATE(64),
    [sym_protocol_line] = STATE(64),
    [sym_protocol_directive] = STATE(69),
    [sym_object_definition] = STATE(64),
    [sym_command_definition] = STATE(64),
    [sym_variable_definition] = STATE(64),
    [sym_script_line] = STATE(64),
    [sym_if_line] = STATE(64),
    [sym_else_line] = STATE(64),
    [sym_loop_line] = STATE(64),
    [sym_choice_prompt_line] = STATE(64),
    [sym_raw_line] = STATE(64),
    [sym_text_line] = STATE(64),
    [sym__text_head] = STATE(23),
    [sym_string] = STATE(23),
    [aux_sym_source_file_repeat1] = STATE(67),
    [ts_builtin_sym_end] = ACTIONS(3),
    [sym__newline] = ACTIONS(5),
    [sym_comment] = ACTIONS(7),
    [anon_sym_LBRACK_LBRACK] = ACTIONS(9),
    [aux_sym_object_definition_token1] = ACTIONS(11),
    [anon_sym_BANG] = ACTIONS(13),
    [sym_command_placeholder] = ACTIONS(15),
    [aux_sym_variable_definition_token1] = ACTIONS(17),
    [anon_sym_COLON] = ACTIONS(19),
    [anon_sym_SEMI] = ACTIONS(19),
    [anon_sym_QMARK] = ACTIONS(21),
    [anon_sym_TILDE] = ACTIONS(23),
    [aux_sym_loop_line_token1] = ACTIONS(25),
    [anon_sym_PERCENT] = ACTIONS(27),
    [anon_sym_GT] = ACTIONS(29),
    [anon_sym_PIPE] = ACTIONS(31),
    [aux_sym__text_head_token1] = ACTIONS(33),
    [anon_sym_DQUOTE] = ACTIONS(35),
    [sym_line_break] = ACTIONS(15),
    [sym_ellipsis] = ACTIONS(15),
    [sym_continuation] = ACTIONS(33),
    [sym_numeric_range] = ACTIONS(15),
    [sym_float] = ACTIONS(15),
    [sym_integer] = ACTIONS(33),
    [sym_system_variable] = ACTIONS(33),
    [sym_room_object_var_ref] = ACTIONS(15),
    [sym_room_object_ref] = ACTIONS(33),
    [sym_room_var_ref] = ACTIONS(33),
    [sym_object_var_ref] = ACTIONS(15),
    [sym_object_cmd_ref] = ACTIONS(15),
    [sym_var_object_ref] = ACTIONS(33),
    [sym_parent_variable_ref] = ACTIONS(15),
    [sym_global_variable_ref] = ACTIONS(15),
    [sym_temp_variable_ref] = ACTIONS(15),
    [sym_variable_ref] = ACTIONS(33),
    [sym_room_ref] = ACTIONS(33),
    [sym_object_ref] = ACTIONS(33),
    [sym_word] = ACTIONS(33),
  },
  [2] = {
    [sym__statement] = STATE(83),
    [sym_protocol_line] = STATE(83),
    [sym_protocol_directive] = STATE(69),
    [sym_object_definition] = STATE(83),
    [sym_command_definition] = STATE(83),
    [sym_variable_definition] = STATE(83),
    [sym_script_line] = STATE(83),
    [sym_if_line] = STATE(83),
    [sym_else_line] = STATE(83),
    [sym_loop_line] = STATE(83),
    [sym_choice_prompt_line] = STATE(83),
    [sym_raw_line] = STATE(83),
    [sym_text_line] = STATE(83),
    [sym__text_head] = STATE(23),
    [sym_string] = STATE(23),
    [ts_builtin_sym_end] = ACTIONS(37),
    [sym__newline] = ACTIONS(37),
    [sym_comment] = ACTIONS(39),
    [anon_sym_LBRACK_LBRACK] = ACTIONS(9),
    [aux_sym_object_definition_token1] = ACTIONS(11),
    [anon_sym_BANG] = ACTIONS(13),
    [sym_command_placeholder] = ACTIONS(15),
    [aux_sym_variable_definition_token1] = ACTIONS(17),
    [anon_sym_COLON] = ACTIONS(19),
    [anon_sym_SEMI] = ACTIONS(19),
    [anon_sym_QMARK] = ACTIONS(21),
    [anon_sym_TILDE] = ACTIONS(23),
    [aux_sym_loop_line_token1] = ACTIONS(25),
    [anon_sym_PERCENT] = ACTIONS(27),
    [anon_sym_GT] = ACTIONS(29),
    [anon_sym_PIPE] = ACTIONS(31),
    [aux_sym__text_head_token1] = ACTIONS(33),
    [anon_sym_DQUOTE] = ACTIONS(35),
    [sym_line_break] = ACTIONS(15),
    [sym_ellipsis] = ACTIONS(15),
    [sym_continuation] = ACTIONS(33),
    [sym_numeric_range] = ACTIONS(15),
    [sym_float] = ACTIONS(15),
    [sym_integer] = ACTIONS(33),
    [sym_system_variable] = ACTIONS(33),
    [sym_room_object_var_ref] = ACTIONS(15),
    [sym_room_object_ref] = ACTIONS(33),
    [sym_room_var_ref] = ACTIONS(33),
    [sym_object_var_ref] = ACTIONS(15),
    [sym_object_cmd_ref] = ACTIONS(15),
    [sym_var_object_ref] = ACTIONS(33),
    [sym_parent_variable_ref] = ACTIONS(15),
    [sym_global_variable_ref] = ACTIONS(15),
    [sym_temp_variable_ref] = ACTIONS(15),
    [sym_variable_ref] = ACTIONS(33),
    [sym_room_ref] = ACTIONS(33),
    [sym_object_ref] = ACTIONS(33),
    [sym_word] = ACTIONS(33),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 8,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(43), 1,
      sym_comment,
    ACTIONS(47), 1,
      anon_sym_QMARK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(41), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(11), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(45), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(51), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [55] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(55), 1,
      sym_comment,
    ACTIONS(53), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(7), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(57), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(59), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [107] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(63), 1,
      sym_comment,
    ACTIONS(61), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(9), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(65), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(67), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [159] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(71), 1,
      sym_comment,
    ACTIONS(69), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(16), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(73), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(75), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [211] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(79), 1,
      sym_comment,
    ACTIONS(77), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [263] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(87), 1,
      sym_comment,
    ACTIONS(85), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(15), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(89), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(91), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [315] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(95), 1,
      sym_comment,
    ACTIONS(93), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [367] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(99), 1,
      sym_comment,
    ACTIONS(97), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(13), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(101), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(103), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [419] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(99), 1,
      sym_comment,
    ACTIONS(97), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [471] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(107), 1,
      sym_comment,
    ACTIONS(105), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(17), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(109), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(111), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [523] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(115), 1,
      sym_comment,
    ACTIONS(113), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [575] = 6,
    ACTIONS(119), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(125), 1,
      anon_sym_DQUOTE,
    ACTIONS(117), 3,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(122), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(128), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [625] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(133), 1,
      sym_comment,
    ACTIONS(131), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [677] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(137), 1,
      sym_comment,
    ACTIONS(135), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [729] = 7,
    ACTIONS(9), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(49), 1,
      anon_sym_DQUOTE,
    ACTIONS(141), 1,
      sym_comment,
    ACTIONS(139), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(14), 4,
      sym_protocol_directive,
      sym__script_token,
      sym_string,
      aux_sym_variable_definition_repeat1,
    ACTIONS(81), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(83), 15,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [781] = 2,
    ACTIONS(145), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(143), 20,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [819] = 2,
    ACTIONS(149), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(147), 20,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [857] = 2,
    ACTIONS(153), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(151), 20,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [895] = 2,
    ACTIONS(157), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(155), 20,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [933] = 2,
    ACTIONS(161), 13,
      sym_command_placeholder,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_identifier,
      sym_word,
      sym_punctuation,
    ACTIONS(159), 20,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_numeric_range,
      sym_float,
      sym_boolean,
      sym_special_constant,
      sym_builtin_control,
      sym_builtin_function,
      sym_operator,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [971] = 7,
    ACTIONS(35), 1,
      anon_sym_DQUOTE,
    ACTIONS(165), 1,
      sym_comment,
    ACTIONS(167), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(163), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(26), 4,
      sym_protocol_directive,
      sym__text_tail,
      sym_string,
      aux_sym_choice_prompt_line_repeat1,
    ACTIONS(171), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(169), 12,
      sym_command_placeholder,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1018] = 7,
    ACTIONS(35), 1,
      anon_sym_DQUOTE,
    ACTIONS(167), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(175), 1,
      sym_comment,
    ACTIONS(173), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(25), 4,
      sym_protocol_directive,
      sym__text_tail,
      sym_string,
      aux_sym_choice_prompt_line_repeat1,
    ACTIONS(179), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(177), 12,
      sym_command_placeholder,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1065] = 7,
    ACTIONS(35), 1,
      anon_sym_DQUOTE,
    ACTIONS(167), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(183), 1,
      sym_comment,
    ACTIONS(181), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(27), 4,
      sym_protocol_directive,
      sym__text_tail,
      sym_string,
      aux_sym_choice_prompt_line_repeat1,
    ACTIONS(187), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(185), 12,
      sym_command_placeholder,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1112] = 7,
    ACTIONS(35), 1,
      anon_sym_DQUOTE,
    ACTIONS(167), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(191), 1,
      sym_comment,
    ACTIONS(189), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(27), 4,
      sym_protocol_directive,
      sym__text_tail,
      sym_string,
      aux_sym_choice_prompt_line_repeat1,
    ACTIONS(187), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(185), 12,
      sym_command_placeholder,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1159] = 6,
    ACTIONS(195), 1,
      anon_sym_LBRACK_LBRACK,
    ACTIONS(201), 1,
      anon_sym_DQUOTE,
    ACTIONS(193), 3,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
    STATE(27), 4,
      sym_protocol_directive,
      sym__text_tail,
      sym_string,
      aux_sym_choice_prompt_line_repeat1,
    ACTIONS(204), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(198), 12,
      sym_command_placeholder,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1204] = 2,
    ACTIONS(153), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(151), 17,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      sym_command_placeholder,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1237] = 2,
    ACTIONS(149), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(147), 17,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      sym_command_placeholder,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1270] = 2,
    ACTIONS(145), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(143), 17,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      sym_command_placeholder,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1303] = 2,
    ACTIONS(161), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(159), 17,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      sym_command_placeholder,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1336] = 2,
    ACTIONS(157), 11,
      sym_continuation,
      sym_integer,
      sym_system_variable,
      sym_room_object_ref,
      sym_room_var_ref,
      sym_var_object_ref,
      sym_variable_ref,
      sym_room_ref,
      sym_object_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(155), 17,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LBRACK_LBRACK,
      sym_command_placeholder,
      anon_sym_DQUOTE,
      sym_line_break,
      sym_ellipsis,
      sym_numeric_range,
      sym_float,
      sym_room_object_var_ref,
      sym_object_var_ref,
      sym_object_cmd_ref,
      sym_parent_variable_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_command_ref,
  [1369] = 6,
    ACTIONS(207), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(209), 1,
      sym_protocol_tag,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(211), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(37), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(213), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1396] = 6,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(217), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(219), 1,
      sym_protocol_tag,
    ACTIONS(221), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(43), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(223), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1423] = 5,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(225), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(227), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(41), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(229), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1447] = 5,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(231), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(233), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(35), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(235), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1471] = 5,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(231), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(227), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(41), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(229), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1495] = 4,
    ACTIONS(237), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(40), 2,
      sym__raw_tail,
      aux_sym_raw_line_repeat1,
    ACTIONS(241), 4,
      sym_integer,
      sym_variable_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(239), 5,
      anon_sym_SQUOTE,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1517] = 4,
    ACTIONS(243), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(38), 2,
      sym__raw_tail,
      aux_sym_raw_line_repeat1,
    ACTIONS(247), 4,
      sym_integer,
      sym_variable_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(245), 5,
      anon_sym_SQUOTE,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1539] = 4,
    ACTIONS(249), 2,
      ts_builtin_sym_end,
      sym__newline,
    STATE(40), 2,
      sym__raw_tail,
      aux_sym_raw_line_repeat1,
    ACTIONS(254), 4,
      sym_integer,
      sym_variable_ref,
      sym_word,
      sym_punctuation,
    ACTIONS(251), 5,
      anon_sym_SQUOTE,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1561] = 5,
    ACTIONS(257), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(265), 1,
      anon_sym_DQUOTE,
    ACTIONS(259), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(41), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(262), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1585] = 5,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(268), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(270), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(44), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(272), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1609] = 5,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(268), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(227), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(41), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(229), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1633] = 5,
    ACTIONS(215), 1,
      anon_sym_DQUOTE,
    ACTIONS(274), 1,
      anon_sym_RBRACK_RBRACK,
    ACTIONS(227), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    STATE(41), 3,
      sym__protocol_arg,
      sym_string,
      aux_sym_protocol_directive_repeat1,
    ACTIONS(229), 5,
      sym_hex_color,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1657] = 4,
    ACTIONS(276), 1,
      anon_sym_DQUOTE,
    ACTIONS(280), 1,
      sym_escape_sequence,
    STATE(50), 1,
      aux_sym_string_repeat1,
    ACTIONS(278), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1678] = 4,
    ACTIONS(282), 1,
      anon_sym_DQUOTE,
    ACTIONS(287), 1,
      sym_escape_sequence,
    STATE(46), 1,
      aux_sym_string_repeat1,
    ACTIONS(284), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1699] = 4,
    ACTIONS(290), 1,
      anon_sym_DQUOTE,
    ACTIONS(294), 1,
      sym_escape_sequence,
    STATE(46), 1,
      aux_sym_string_repeat1,
    ACTIONS(292), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1720] = 4,
    ACTIONS(296), 1,
      anon_sym_DQUOTE,
    ACTIONS(300), 1,
      sym_escape_sequence,
    STATE(47), 1,
      aux_sym_string_repeat1,
    ACTIONS(298), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1741] = 4,
    ACTIONS(294), 1,
      sym_escape_sequence,
    ACTIONS(302), 1,
      anon_sym_DQUOTE,
    STATE(46), 1,
      aux_sym_string_repeat1,
    ACTIONS(292), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1762] = 4,
    ACTIONS(294), 1,
      sym_escape_sequence,
    ACTIONS(304), 1,
      anon_sym_DQUOTE,
    STATE(46), 1,
      aux_sym_string_repeat1,
    ACTIONS(292), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1783] = 4,
    ACTIONS(306), 1,
      anon_sym_DQUOTE,
    ACTIONS(310), 1,
      sym_escape_sequence,
    STATE(49), 1,
      aux_sym_string_repeat1,
    ACTIONS(308), 9,
      aux_sym_string_token1,
      aux_sym_string_token2,
      sym_system_variable,
      sym_room_object_var_ref,
      sym_room_var_ref,
      sym_object_var_ref,
      sym_global_variable_ref,
      sym_temp_variable_ref,
      sym_variable_ref,
  [1804] = 2,
    ACTIONS(157), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    ACTIONS(155), 7,
      anon_sym_RBRACK_RBRACK,
      sym_hex_color,
      anon_sym_DQUOTE,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1819] = 2,
    ACTIONS(161), 3,
      aux_sym__protocol_arg_token1,
      sym_integer,
      sym_variable_ref,
    ACTIONS(159), 7,
      anon_sym_RBRACK_RBRACK,
      sym_hex_color,
      anon_sym_DQUOTE,
      sym_float,
      sym_system_variable,
      sym_global_variable_ref,
      sym_temp_variable_ref,
  [1834] = 6,
    ACTIONS(314), 1,
      sym_comment,
    ACTIONS(316), 1,
      anon_sym_COMMA,
    ACTIONS(318), 1,
      anon_sym_LT,
    ACTIONS(320), 1,
      sym_identifier,
    STATE(55), 1,
      aux_sym_object_definition_repeat1,
    ACTIONS(312), 2,
      ts_builtin_sym_end,
      sym__newline,
  [1854] = 4,
    ACTIONS(324), 1,
      anon_sym_COMMA,
    ACTIONS(327), 1,
      sym_identifier,
    STATE(55), 1,
      aux_sym_object_definition_repeat1,
    ACTIONS(322), 4,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_LT,
  [1870] = 1,
    ACTIONS(330), 6,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_identifier,
  [1879] = 4,
    ACTIONS(334), 1,
      sym_command_placeholder,
    ACTIONS(337), 1,
      sym_identifier,
    STATE(57), 1,
      aux_sym_command_definition_repeat1,
    ACTIONS(332), 3,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
  [1894] = 5,
    ACTIONS(342), 1,
      sym_comment,
    ACTIONS(344), 1,
      sym_command_placeholder,
    ACTIONS(346), 1,
      sym_identifier,
    STATE(57), 1,
      aux_sym_command_definition_repeat1,
    ACTIONS(340), 2,
      ts_builtin_sym_end,
      sym__newline,
  [1911] = 5,
    ACTIONS(346), 1,
      sym_identifier,
    ACTIONS(350), 1,
      sym_comment,
    ACTIONS(352), 1,
      sym_command_placeholder,
    STATE(58), 1,
      aux_sym_command_definition_repeat1,
    ACTIONS(348), 2,
      ts_builtin_sym_end,
      sym__newline,
  [1928] = 4,
    ACTIONS(356), 1,
      sym_comment,
    ACTIONS(358), 1,
      anon_sym_COMMA,
    ACTIONS(360), 1,
      anon_sym_LT,
    ACTIONS(354), 2,
      ts_builtin_sym_end,
      sym__newline,
  [1942] = 1,
    ACTIONS(362), 5,
      ts_builtin_sym_end,
      sym__newline,
      sym_comment,
      sym_command_placeholder,
      sym_identifier,
  [1950] = 3,
    ACTIONS(364), 1,
      ts_builtin_sym_end,
    ACTIONS(366), 1,
      sym__newline,
    STATE(62), 1,
      aux_sym_source_file_repeat1,
  [1960] = 3,
    ACTIONS(5), 1,
      sym__newline,
    ACTIONS(369), 1,
      ts_builtin_sym_end,
    STATE(62), 1,
      aux_sym_source_file_repeat1,
  [1970] = 3,
    ACTIONS(5), 1,
      sym__newline,
    ACTIONS(371), 1,
      ts_builtin_sym_end,
    STATE(63), 1,
      aux_sym_source_file_repeat1,
  [1980] = 2,
    ACTIONS(375), 1,
      sym_comment,
    ACTIONS(373), 2,
      ts_builtin_sym_end,
      sym__newline,
  [1988] = 2,
    ACTIONS(379), 1,
      sym_comment,
    ACTIONS(377), 2,
      ts_builtin_sym_end,
      sym__newline,
  [1996] = 3,
    ACTIONS(5), 1,
      sym__newline,
    ACTIONS(371), 1,
      ts_builtin_sym_end,
    STATE(62), 1,
      aux_sym_source_file_repeat1,
  [2006] = 3,
    ACTIONS(320), 1,
      sym_identifier,
    ACTIONS(381), 1,
      anon_sym_COMMA,
    STATE(54), 1,
      aux_sym_object_definition_repeat1,
  [2016] = 2,
    ACTIONS(385), 1,
      sym_comment,
    ACTIONS(383), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2024] = 1,
    ACTIONS(387), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2029] = 1,
    ACTIONS(389), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2034] = 1,
    ACTIONS(93), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2039] = 1,
    ACTIONS(340), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2044] = 1,
    ACTIONS(181), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2049] = 1,
    ACTIONS(391), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2054] = 1,
    ACTIONS(393), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2059] = 1,
    ACTIONS(395), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2064] = 1,
    ACTIONS(397), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2069] = 1,
    ACTIONS(399), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2074] = 1,
    ACTIONS(401), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2079] = 1,
    ACTIONS(131), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2084] = 1,
    ACTIONS(403), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2089] = 1,
    ACTIONS(364), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2094] = 1,
    ACTIONS(405), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2099] = 1,
    ACTIONS(189), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2104] = 1,
    ACTIONS(407), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2109] = 1,
    ACTIONS(113), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2114] = 1,
    ACTIONS(135), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2119] = 1,
    ACTIONS(139), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2124] = 1,
    ACTIONS(409), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2129] = 1,
    ACTIONS(411), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2134] = 1,
    ACTIONS(97), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2139] = 1,
    ACTIONS(77), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2144] = 1,
    ACTIONS(413), 2,
      ts_builtin_sym_end,
      sym__newline,
  [2149] = 1,
    ACTIONS(415), 1,
      sym_identifier,
  [2153] = 1,
    ACTIONS(417), 1,
      sym_identifier,
  [2157] = 1,
    ACTIONS(419), 1,
      sym_identifier,
  [2161] = 1,
    ACTIONS(421), 1,
      sym_identifier,
  [2165] = 1,
    ACTIONS(423), 1,
      sym_identifier,
  [2169] = 1,
    ACTIONS(425), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(3)] = 0,
  [SMALL_STATE(4)] = 55,
  [SMALL_STATE(5)] = 107,
  [SMALL_STATE(6)] = 159,
  [SMALL_STATE(7)] = 211,
  [SMALL_STATE(8)] = 263,
  [SMALL_STATE(9)] = 315,
  [SMALL_STATE(10)] = 367,
  [SMALL_STATE(11)] = 419,
  [SMALL_STATE(12)] = 471,
  [SMALL_STATE(13)] = 523,
  [SMALL_STATE(14)] = 575,
  [SMALL_STATE(15)] = 625,
  [SMALL_STATE(16)] = 677,
  [SMALL_STATE(17)] = 729,
  [SMALL_STATE(18)] = 781,
  [SMALL_STATE(19)] = 819,
  [SMALL_STATE(20)] = 857,
  [SMALL_STATE(21)] = 895,
  [SMALL_STATE(22)] = 933,
  [SMALL_STATE(23)] = 971,
  [SMALL_STATE(24)] = 1018,
  [SMALL_STATE(25)] = 1065,
  [SMALL_STATE(26)] = 1112,
  [SMALL_STATE(27)] = 1159,
  [SMALL_STATE(28)] = 1204,
  [SMALL_STATE(29)] = 1237,
  [SMALL_STATE(30)] = 1270,
  [SMALL_STATE(31)] = 1303,
  [SMALL_STATE(32)] = 1336,
  [SMALL_STATE(33)] = 1369,
  [SMALL_STATE(34)] = 1396,
  [SMALL_STATE(35)] = 1423,
  [SMALL_STATE(36)] = 1447,
  [SMALL_STATE(37)] = 1471,
  [SMALL_STATE(38)] = 1495,
  [SMALL_STATE(39)] = 1517,
  [SMALL_STATE(40)] = 1539,
  [SMALL_STATE(41)] = 1561,
  [SMALL_STATE(42)] = 1585,
  [SMALL_STATE(43)] = 1609,
  [SMALL_STATE(44)] = 1633,
  [SMALL_STATE(45)] = 1657,
  [SMALL_STATE(46)] = 1678,
  [SMALL_STATE(47)] = 1699,
  [SMALL_STATE(48)] = 1720,
  [SMALL_STATE(49)] = 1741,
  [SMALL_STATE(50)] = 1762,
  [SMALL_STATE(51)] = 1783,
  [SMALL_STATE(52)] = 1804,
  [SMALL_STATE(53)] = 1819,
  [SMALL_STATE(54)] = 1834,
  [SMALL_STATE(55)] = 1854,
  [SMALL_STATE(56)] = 1870,
  [SMALL_STATE(57)] = 1879,
  [SMALL_STATE(58)] = 1894,
  [SMALL_STATE(59)] = 1911,
  [SMALL_STATE(60)] = 1928,
  [SMALL_STATE(61)] = 1942,
  [SMALL_STATE(62)] = 1950,
  [SMALL_STATE(63)] = 1960,
  [SMALL_STATE(64)] = 1970,
  [SMALL_STATE(65)] = 1980,
  [SMALL_STATE(66)] = 1988,
  [SMALL_STATE(67)] = 1996,
  [SMALL_STATE(68)] = 2006,
  [SMALL_STATE(69)] = 2016,
  [SMALL_STATE(70)] = 2024,
  [SMALL_STATE(71)] = 2029,
  [SMALL_STATE(72)] = 2034,
  [SMALL_STATE(73)] = 2039,
  [SMALL_STATE(74)] = 2044,
  [SMALL_STATE(75)] = 2049,
  [SMALL_STATE(76)] = 2054,
  [SMALL_STATE(77)] = 2059,
  [SMALL_STATE(78)] = 2064,
  [SMALL_STATE(79)] = 2069,
  [SMALL_STATE(80)] = 2074,
  [SMALL_STATE(81)] = 2079,
  [SMALL_STATE(82)] = 2084,
  [SMALL_STATE(83)] = 2089,
  [SMALL_STATE(84)] = 2094,
  [SMALL_STATE(85)] = 2099,
  [SMALL_STATE(86)] = 2104,
  [SMALL_STATE(87)] = 2109,
  [SMALL_STATE(88)] = 2114,
  [SMALL_STATE(89)] = 2119,
  [SMALL_STATE(90)] = 2124,
  [SMALL_STATE(91)] = 2129,
  [SMALL_STATE(92)] = 2134,
  [SMALL_STATE(93)] = 2139,
  [SMALL_STATE(94)] = 2144,
  [SMALL_STATE(95)] = 2149,
  [SMALL_STATE(96)] = 2153,
  [SMALL_STATE(97)] = 2157,
  [SMALL_STATE(98)] = 2161,
  [SMALL_STATE(99)] = 2165,
  [SMALL_STATE(100)] = 2169,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [37] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1, 0, 0),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [41] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_else_line, 1, 0, 1),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_line, 1, 0, 1),
  [55] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [57] = {.entry = {.count = 1, .reusable = false}}, SHIFT(7),
  [59] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [61] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_line, 1, 0, 1),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [65] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [69] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_loop_line, 1, 0, 1),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [73] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_line, 2, 0, 1),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [81] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_definition, 2, 0, 2),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [89] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_line, 2, 0, 1),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [97] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_else_line, 2, 0, 1),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [101] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [105] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_loop_line, 2, 0, 4),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [109] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [111] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [113] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_else_line, 3, 0, 1),
  [115] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [117] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_variable_definition_repeat1, 2, 0, 0),
  [119] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_variable_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(33),
  [122] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_variable_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [125] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_variable_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(51),
  [128] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_variable_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_definition, 3, 0, 2),
  [133] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [135] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_loop_line, 2, 0, 1),
  [137] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [139] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_loop_line, 3, 0, 4),
  [141] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [143] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_directive, 2, 0, 0),
  [145] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_directive, 2, 0, 0),
  [147] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_directive, 4, 0, 0),
  [149] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_directive, 4, 0, 0),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_directive, 3, 0, 0),
  [153] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_directive, 3, 0, 0),
  [155] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2, 0, 0),
  [157] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2, 0, 0),
  [159] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3, 0, 0),
  [161] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3, 0, 0),
  [163] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_text_line, 1, 0, 0),
  [165] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [167] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [169] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [171] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [173] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_choice_prompt_line, 1, 0, 1),
  [175] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [177] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [179] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [181] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_choice_prompt_line, 2, 0, 1),
  [183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [187] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [189] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_text_line, 2, 0, 0),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [193] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_choice_prompt_line_repeat1, 2, 0, 0),
  [195] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_choice_prompt_line_repeat1, 2, 0, 0), SHIFT_REPEAT(34),
  [198] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_choice_prompt_line_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [201] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_choice_prompt_line_repeat1, 2, 0, 0), SHIFT_REPEAT(48),
  [204] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_choice_prompt_line_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [207] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [209] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [211] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [213] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [215] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [217] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [219] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [221] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [223] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [225] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [227] = {.entry = {.count = 1, .reusable = false}}, SHIFT(41),
  [229] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [231] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [233] = {.entry = {.count = 1, .reusable = false}}, SHIFT(35),
  [235] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_raw_line, 2, 0, 0),
  [239] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [241] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [243] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_raw_line, 1, 0, 0),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [247] = {.entry = {.count = 1, .reusable = false}}, SHIFT(38),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_raw_line_repeat1, 2, 0, 0),
  [251] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_raw_line_repeat1, 2, 0, 0), SHIFT_REPEAT(40),
  [254] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_raw_line_repeat1, 2, 0, 0), SHIFT_REPEAT(40),
  [257] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_protocol_directive_repeat1, 2, 0, 0),
  [259] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_protocol_directive_repeat1, 2, 0, 0), SHIFT_REPEAT(41),
  [262] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_protocol_directive_repeat1, 2, 0, 0), SHIFT_REPEAT(41),
  [265] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_protocol_directive_repeat1, 2, 0, 0), SHIFT_REPEAT(45),
  [268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [270] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [272] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [274] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [276] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [278] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [280] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [282] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_string_repeat1, 2, 0, 0),
  [284] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_string_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [287] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [290] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [292] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [294] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [296] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [298] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [302] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [304] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [306] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [308] = {.entry = {.count = 1, .reusable = false}}, SHIFT(49),
  [310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [312] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 4, 0, 2),
  [314] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [318] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [322] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_object_definition_repeat1, 2, 0, 0),
  [324] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_object_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(55),
  [327] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_object_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(56),
  [330] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_object_definition_repeat1, 1, 0, 5),
  [332] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_definition_repeat1, 2, 0, 0),
  [334] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(57),
  [337] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command_definition, 2, 0, 1),
  [342] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [344] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [346] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [348] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command_definition, 1, 0, 1),
  [350] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [352] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [354] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 2, 0, 2),
  [356] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [358] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [360] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [362] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_definition_repeat1, 1, 0, 3),
  [364] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [366] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [369] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2, 0, 0),
  [371] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [373] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 4, 0, 6),
  [375] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [377] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 6, 0, 7),
  [379] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [381] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [383] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_line, 1, 0, 0),
  [385] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [387] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_text_line, 3, 0, 0),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 5, 0, 6),
  [391] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_line, 2, 0, 0),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command_definition, 3, 0, 1),
  [395] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_definition, 4, 0, 2),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_else_line, 4, 0, 1),
  [399] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_loop_line, 4, 0, 4),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 5, 0, 2),
  [403] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 7, 0, 7),
  [405] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_line, 3, 0, 1),
  [407] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_line, 3, 0, 1),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_loop_line, 3, 0, 1),
  [411] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_choice_prompt_line, 3, 0, 1),
  [413] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_definition, 3, 0, 2),
  [415] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [417] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [419] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [421] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [423] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [425] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_if(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
