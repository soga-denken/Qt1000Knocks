# 03-03 — QSet

## 学習ポイント

- `insert(v)` — 要素を追加（重複は自動的に無視）
- `contains(v)` — 要素が含まれるか確認
- `&` — 積集合（両方に含まれる要素）
- `|` — 和集合（どちらかに含まれる要素）
- `-` — 差集合（左側にあって右側にない要素）
- `remove(v)` — 要素を削除

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
セット a: QSet("C++", "GUI", "Qt", "Widgets")
サイズ  : 4
contains("C++"): true

積集合 (a & b): QSet("C++")
和集合 (a | b): QSet("C++", "GUI", "Linux", "Python", "Qt", "Widgets")
差集合 (a - b): QSet("GUI", "Qt", "Widgets")

GUI 削除後: QSet("C++", "Qt", "Widgets")
```
