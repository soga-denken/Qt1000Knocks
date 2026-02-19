# 03-02 — QInputDialog

## 学習ポイント

- `QInputDialog::getText(parent, title, label, mode, default, &ok)` — テキスト入力
- `QInputDialog::getInt(parent, title, label, value, min, max, step, &ok)` — 整数入力
- `QInputDialog::getItem(parent, title, label, items, current, editable, &ok)` — リスト選択
- `ok` フラグで OK/キャンセルを判定する

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- 「テキスト入力」ボタン → 名前入力ダイアログが開き、入力内容がラベルに表示
- 「整数入力」ボタン → 数値入力ダイアログが開き、値がラベルに表示
- 「リスト選択」ボタン → 果物リストから選択でき、選択内容がラベルに表示
