# 03-01 — QMessageBox

## 学習ポイント

- `QMessageBox::information(parent, title, text)` — 情報ダイアログ
- `QMessageBox::warning(parent, title, text)` — 警告ダイアログ
- `QMessageBox::question(parent, title, text, buttons)` — Yes/No 確認ダイアログ
- 戻り値で押されたボタンを判定できる（`QMessageBox::Yes`, `QMessageBox::No`）

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- 「情報」ボタン → 情報ダイアログが開く
- 「警告」ボタン → 警告ダイアログが開く
- 「確認」ボタン → Yes/No ダイアログが開き、選択結果がラベルに表示される
