# 04-01 — QListView + QStringListModel

## 学習ポイント

- **モデル・ビューアーキテクチャ**: データ（モデル）と表示（ビュー）を分離する設計
- `QStringListModel` — 文字列リストを保持するモデル
- `setStringList()` / `stringList()` — データの設定・取得
- `view->setModel(model)` — ビューにモデルを接続する
- `view->currentIndex()` — 現在選択中の `QModelIndex`
- `model->removeRow(row)` — 指定行を削除

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- リストに "Apple", "Banana", "Cherry" が表示される
- テキスト入力して「追加」ボタンを押すとリストに追加される
- 行を選択して「選択を削除」ボタンを押すと削除される
