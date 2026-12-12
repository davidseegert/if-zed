# Interactive Fiction (`.if`) Zed Extension

Syntax highlighting, bracket matching, outline symbols, and indentation rules for Interactive Fiction (`.if`) projects in Zed.

## Features

- **Tree-sitter Grammar (`tree-sitter-if`)**: Line-oriented parser covering `'` comments, `@` objects and `< parent` inheritance, `!` commands with `<number$x>`/`<word$x>` placeholders, `:`/`:;` stack scripts, `?`/`~` conditionals, `%` loops, `>` choices, `$`/`$$`/`&` variables, compound refs (`#room@obj$var`), `..` continuations, and `[[...]]` multimedia tags.
- **Unicode Identifiers**: Supports non-ASCII room, object, and command names (such as German umlauts).
- **Document Outline & Brackets**: Lists objects, commands, and variable declarations in Zed's symbol outline (`Cmd-Shift-O`) and highlights matching quotes and `[[...]]` tags.

## Install Locally in Zed

1. Open Zed and run `zed: install dev extension` from the Command Palette (`Cmd-Shift-P` or `Ctrl-Shift-P`).
2. Select the `if-zed` directory.
3. Open any `.if` file.

## Developing the Grammar

Regenerate the C parser (ABI 14) and run the Tree-sitter test suite after editing `tree-sitter-if/grammar.js`:

```bash
cd tree-sitter-if
npx tree-sitter-cli generate --abi=14
npx tree-sitter-cli test
```

When you update `tree-sitter-if`, commit the generated `tree-sitter-if/src/` files first and update the `rev` SHA in `extension.toml`.

## Related Repositories

- **Engine & Compiler (`if-lang`)**: <https://github.com/davidseegert/if-lang>
- **VS Code Extension (`if-vscode`)**: <https://github.com/davidseegert/if-vscode>
- **Website & Docs (`if-website`)**: <https://github.com/davidseegert/if-website>
- **Agent Skills (`if-skill`)**: <https://github.com/davidseegert/if-skills>
