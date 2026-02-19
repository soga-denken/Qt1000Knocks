# 02-04 — 検索・判定

## 学習ポイント

- `contains(str)` — 部分文字列を含むか
- `startsWith(str)` / `endsWith(str)` — 前方・後方一致
- `indexOf(str)` — 最初に見つかったインデックス（見つからない場合 -1）
- `Qt::CaseInsensitive` — 大文字・小文字を無視するオプション
- `replace(old, new)` — 全置換

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
contains(".txt")     : true
startsWith("/home")  : true
endsWith(".txt")     : true
indexOf("documents") : 11
contains("REPORT", 無視): true
replace("foo","baz"): "baz bar baz"
```
