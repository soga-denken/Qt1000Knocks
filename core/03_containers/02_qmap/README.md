# 03-02 — QMap

## 学習ポイント

- `operator[]` / `insert()` — キーと値のペアを追加
- `contains(key)` — キーが存在するか確認
- `keys()` / `values()` — キー・値一覧を `QList` で取得
- `cbegin()` / `cend()` のイテレータで全要素を走査
- `remove(key)` — 要素を削除

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
マップ: QMap(("Alice", 90)("Bob", 75)("Carol", 88))
Alice のスコア : 90
contains("Dave"): false
キー一覧: ("Alice", "Bob", "Carol")
値一覧: (90, 75, 88)
イテレート:
  "Alice" : 90
  "Bob"   : 75
  "Carol" : 88
Bob 削除後: QMap(("Alice", 90)("Carol", 88))
```
