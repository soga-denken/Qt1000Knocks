# 03-03 — QFileDialog

## 学習ポイント

- `QFileDialog::getOpenFileName(parent, title, dir, filter)` — ファイルを開くダイアログ
- `QFileDialog::getSaveFileName(parent, title, dir, filter)` — ファイルを保存ダイアログ
- `QFileDialog::getExistingDirectory(parent, title, dir)` — ディレクトリ選択ダイアログ
- フィルタ文字列の書式: `"表示名 (*.ext);;他のフィルタ (*)"`
- 戻り値が空文字列の場合はキャンセルされた

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- 「ファイルを開く」ボタン → ファイル選択ダイアログ → 選択パスをラベルに表示
- 「ファイルを保存」ボタン → 保存先ダイアログ → 選択パスをラベルに表示
- 「フォルダを選択」ボタン → フォルダ選択ダイアログ → 選択パスをラベルに表示
