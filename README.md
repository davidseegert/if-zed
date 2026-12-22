# Interactive Fiction (`.if`, `.iftest`) Zed Extension

Syntax highlighting, bracket matching, outline symbols, and indentation rules for Interactive Fiction (`.if`) projects and story tests (`.iftest`) in Zed.

## Features

- **Tree-sitter Grammar (`tree-sitter-if`)**: Line-oriented parser covering `'` comments, `@` objects and `< parent` inheritance, `!` commands with `<number$x>`/`<word$x>` placeholders, `:`/`:;` stack scripts, `?`/`~` conditionals, `%` loops, `>` choices, `$`/`$$`/`&` variables, compound refs (`#room@obj$var`), `..` continuations, and `<# ... #>` multimedia tags.
- **Story Tests (`.iftest`)**: Recognizes `TEST`, `INPUT`, `OUTPUT`, and `EXPECT` directives alongside the regular `.if` script syntax used by test arrange blocks.
- **Unicode Identifiers**: Supports non-ASCII room, object, and command names (such as German umlauts).
- **Document Outline & Brackets**: Lists objects, commands, and variable declarations in Zed's symbol outline (`Cmd-Shift-O`) and highlights matching quotes and `<# ... #>` tags.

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

## Ecosystem

| Repository | Description |
| :--- | :--- |
| [**if-lang**](https://github.com/davidseegert/if-lang) | Core Interactive Fiction (`.if`) engine, compilers (C, JS, Z-code, Glulx, WASM), CLI/Web/MUD servers, linter, and LSP |
| [**if-demos**](https://github.com/davidseegert/if-demos) | Playable demo games built with IF (Kontor, Duskhollow, Batavia, Neon Rain, Rabenstein, Visual Novel, Shadow of Eldermere) |
| [**if-ai**](https://github.com/davidseegert/if-ai) | Optional zero-dependency AI intent-resolution sidecar for native `if-lang` hosts |
| [**if-vscode**](https://github.com/davidseegert/if-vscode) | VS Code extension with syntax highlighting and `if-lsp` language server support |
| [**if-zed**](https://github.com/davidseegert/if-zed) | Zed editor extension with tree-sitter grammar and syntax highlighting |
| [**if-skills**](https://github.com/davidseegert/if-skills) | Agent / LLM skills for authoring `.if` games and contributing to the engine |
| [**if-website**](https://github.com/davidseegert/if-website) | Documentation website ([if-lang.org](https://if-lang.org/)) |
