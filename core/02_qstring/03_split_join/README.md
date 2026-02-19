# 02-03 — split / join

## 学習ポイント

- `split(sep)` — 区切り文字で `QStringList` に分割
- `QStringList::join(sep)` — リストを区切り文字で結合
- `QStringList::append()` / `sort()` / `filter()` の基本操作

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
split: ("apple", "banana", "cherry", "date")
join: "apple / banana / cherry / date"
単語数: 5
sort(): ("apple", "banana", "cherry", "date", "elderberry")
filter("a" を含む): ("apple", "banana", "date", "elderberry")
```
