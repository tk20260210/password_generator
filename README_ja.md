# パスワードジェネレーター

C言語で書いたシンプルで安全なランダムパスワード生成ツールです。

## 特徴

- 20文字のランダムなパスワードを生成
- `arc4random_uniform()` を使用した暗号学的に安全な乱数
- 使用文字：英小文字・英大文字・数字

## 動作環境

- macOS または Linux
- GCC または Clang

## ビルド & 実行

```bash
gcc minimalpw.c -o minimalpw
./minimalpw
```

## 出力例

```
Your pw is: qoiXUumPQinCtxwP3sDk
```

## 仕様

| 項目 | 内容 |
|------|------|
| パスワード長 | 20文字 |
| 使用文字 | `a-z`, `A-Z`, `1-9` |
| 乱数ソース | `arc4random_uniform()` |

## 補足

- `arc4random_uniform()` はシード設定不要で剰余バイアスも回避できます
- `rand()` / `srand()` は暗号学的に安全ではないため**使用していません**
- `0`（ゼロ）は `O`（英字）と見間違えやすいため文字セットから除外しています

## ライセンス

MIT
