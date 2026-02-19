# 02-01 — QHBoxLayout / QVBoxLayout

## 学習ポイント

- `QVBoxLayout` — 子ウィジェットを縦に積み重ねる
- `QHBoxLayout` — 子ウィジェットを横に並べる
- `addWidget(widget)` — ウィジェットをレイアウトに追加
- `addLayout(layout)` — レイアウトをネスト（別のレイアウトの中に追加）
- `new QVBoxLayout(&window)` — window を親に指定するとレイアウトが window に自動設定される

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

```
┌─────────────────────────┐
│ 上のラベル               │
│ [Left] [Center] [Right] │
│ 下のラベル               │
└─────────────────────────┘
```
