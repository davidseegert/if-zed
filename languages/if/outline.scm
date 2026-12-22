(object_definition
  sigil: (object_sigil) @context
  name: (identifier) @name) @item

(command_definition
  sigil: (command_sigil) @context
  [
    (command_word)
    (command_placeholder)
  ]+ @name) @item

(word_definition
  sigil: (word_sigil) @context
  name: (identifier) @name) @item

(variable_definition
  sigil: (var_def_sigil) @context
  name: (identifier) @name) @item

(test_definition
  keyword: (test_keyword) @context
  name: (test_name) @name) @item
