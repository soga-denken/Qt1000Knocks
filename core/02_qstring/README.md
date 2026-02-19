# 02 — QString 文字列操作

## 学習ポイント

- `QString` の生成と基本プロパティ（`length()`, `toUpper()`, `toLower()`）
- `arg()` による文字列フォーマット
- `split()` / `join()` で `QStringList` と相互変換
- `contains()`, `startsWith()`, `endsWith()`, `indexOf()` による検索
- `toInt()`, `toDouble()`, `QString::number()` による型変換
- `mid()`, `left()`, `right()` による部分文字列取得

## 課題

`work.cpp` を開き、`// TODO:` のコメントを順番に実装してください。

## 期待される出力

```
文字列: "Hello, Qt!"
文字数: 10
大文字: "HELLO, QT!"
小文字: "hello, qt!"

フォーマット: "Hello, World! Qt6 へようこそ。"

split() の結果: ("apple", "banana", "cherry", "date")
join() の結果:  "apple | banana | cherry | date"

contains(".txt"): true
startsWith("/home"): true
endsWith(".txt"): true

toInt(): 42
toDouble(): 3.14159
number -> QString: "84"

mid(3, 2): "is"
left(2): "Qt"
right(8): "awesome!"
```

## 参考

- [Qt ドキュメント: QString](https://doc.qt.io/qt-6/qstring.html)
