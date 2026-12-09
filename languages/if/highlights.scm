; Comments
(comment) @comment

; Strings and escapes
(string) @string
(escape_sequence) @string.escape

; Multimedia protocol tags [[SHOW_CANVAS ...]]
(protocol_open) @punctuation.bracket
(protocol_close) @punctuation.bracket
(protocol_tag) @attribute @tag
(protocol_arg) @string.special
(hex_color) @constant

; Script, control flow, and loop sigils
(script_sigil) @keyword
(if_sigil) @keyword.control
(else_sigil) @keyword.control
(loop_sigil) @keyword.repeat
(choice_sigil) @keyword.control
(continuation) @keyword.operator
(line_break) @string.escape
(ellipsis) @punctuation.delimiter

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
(command_placeholder) @variable.parameter

; Variable definitions ($ name val, & name val)
(var_def_sigil) @keyword
(variable_definition
  name: (identifier) @variable)

; Loop variable (%var)
(loop_variable) @variable

; Variables & entity references
(system_variable) @variable @variable.special
(global_variable_ref) @variable
(temp_variable_ref) @variable
(parent_variable_ref) @variable
(variable_ref) @variable
(room_ref) @label @constant
(object_ref) @type
(command_ref) @function
(room_object_var_ref) @variable.member @variable
(room_object_ref) @type
(room_var_ref) @variable.member @variable
(object_var_ref) @variable.member @variable
(object_cmd_ref) @function
(var_object_ref) @variable

; Operators & constants
(operator) @operator
(numeric_range) @number
(float) @number @number.float
(integer) @number
(boolean) @boolean
(special_constant) @constant
