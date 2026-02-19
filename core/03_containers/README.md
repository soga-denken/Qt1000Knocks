# 03 — コンテナ（QList, QMap, QSet）

## 学習ポイント

- `QList<T>`: 動的配列。`append()`, `prepend()`, `removeAt()`, `contains()`, `first()`, `last()`
- `QMap<K,V>`: 順序付き連想配列。`insert()`, `contains()`, `keys()`, `values()`、イテレータ
- `QSet<T>`: 集合。重複を持たない。積集合（`&`）・和集合（`|`）演算
- range-based for との組み合わせ

## 課題

`work.cpp` を開き、`// TODO:` のコメントを順番に実装してください。

## 期待される出力

```
=== QList ===
リスト: (0, 10, 30, 40, 50, 60)
サイズ: 6
先頭: 0 末尾: 60
contains(30): true
range-based for:
  0
  10
  ...

=== QMap ===
マップ: QMap(("Alice", 90)("Bob", 75)("Carol", 88)("Dave", 95))
Alice のスコア: 90
contains("Eve"): false
キー一覧: ("Alice", "Bob", "Carol", "Dave")
...

=== QSet ===
セット（重複なし）: QSet("C++", "GUI", "Qt", "Widgets")
contains("C++"): true
サイズ: 4
```

## 参考

- [Qt ドキュメント: QList](https://doc.qt.io/qt-6/qlist.html)
- [Qt ドキュメント: QMap](https://doc.qt.io/qt-6/qmap.html)
- [Qt ドキュメント: QSet](https://doc.qt.io/qt-6/qset.html)
