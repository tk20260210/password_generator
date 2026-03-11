# Password Generator

A simple and secure random password generator written in C.

## Features

- Generates a 20-character random password
- Uses `arc4random_uniform()` for cryptographically secure randomness
- Characters include: lowercase, uppercase letters, and digits

## Requirements

- macOS or Linux
- GCC or Clang

## Build & Run

```bash
gcc minimalpw.c -o minimalpw
./minimalpw
```

## Example Output

```
Your pw is: qoiXUumPQinCtxwP3sDk
```

## Code Overview

| Item | Detail |
|------|--------|
| Password length | 20 characters |
| Character set | `a-z`, `A-Z`, `1-9` |
| Random source | `arc4random_uniform()` |

## Notes

- `arc4random_uniform()` does not require seeding and avoids modulo bias
- `rand()` / `srand()` are **not used** as they are not cryptographically secure
- `0` (zero) is excluded from the character set to avoid visual confusion with `O`

## License

MIT

[日本語版はこちら](README_ja.md)
