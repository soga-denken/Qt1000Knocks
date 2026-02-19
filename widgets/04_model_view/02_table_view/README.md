# 04-02 — QTableView + QStandardItemModel

## 学習ポイント

- `QStandardItemModel(rows, cols, parent)` — 行列数を指定してモデルを作成
- `setHorizontalHeaderLabels(labels)` — 列ヘッダーを設定
- `model->setItem(row, col, new QStandardItem(text))` — セルにデータをセット
- `view->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch)` — 列幅を均等に伸縮
- `view->setSelectionBehavior(QAbstractItemView::SelectRows)` — 行単位で選択

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

```
┌──────────┬──────┬────────┐
│ 名前      │ 年齢 │ 都市   │
├──────────┼──────┼────────┤
│ Alice     │ 30   │ Tokyo  │
│ Bob       │ 25   │ Osaka  │
│ Carol     │ 28   │ Kyoto  │
│ Dave      │ 35   │ Nagoya │
└──────────┴──────┴────────┘
```
