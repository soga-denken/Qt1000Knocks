# 02-05 — 型変換

## 学習ポイント

- `toInt(&ok)` / `toDouble(&ok)` — 数値への変換（変換成否を `bool` で受け取れる）
- `QString::number(value, base)` — 整数を任意の基数の文字列に変換
- `QString::number(value, 'f', precision)` — 浮動小数点のフォーマット
- `toStdString()` / `QString::fromStdString()` — `std::string` との相互変換

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
toInt(): 42 成功: true
toDouble(): 3.14 成功: true
number(255, 16): "ff"
number(3.14, 'f', 4): "3.1416"
toStdString() length: 5
fromStdString(): "Hello"
```
