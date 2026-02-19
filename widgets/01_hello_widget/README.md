# 01 — Hello Widget

## 学習ポイント

- `QApplication app(argc, argv)` — GUI アプリには必ず必要
- `QLabel` — テキストを表示する最もシンプルなウィジェット
- `setWindowTitle()` — ウィンドウタイトルを設定
- `resize(w, h)` — ウィンドウサイズを設定
- `show()` — ウィジェットを表示する
- `app.exec()` — イベントループを開始する（ウィンドウが閉じられるまで待機）

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- 「Hello, Qt Widgets!」と書かれた 300×100 のウィンドウが表示される
- ウィンドウを閉じるとアプリが終了する
