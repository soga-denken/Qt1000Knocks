# 05-02 — マウスイベント

## 学習ポイント

- `setMouseTracking(true)` — ボタンを押さない状態でも `mouseMoveEvent` を受け取る
- `mousePressEvent(QMouseEvent*)` — マウスボタンが押された
- `mouseMoveEvent(QMouseEvent*)` — マウスが移動した
- `mouseReleaseEvent(QMouseEvent*)` — マウスボタンが離された
- `event->pos()` — イベント発生時のウィジェット内座標
- `update()` — 再描画をリクエストする（`paintEvent` が呼ばれる）

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- ウィジェット内でマウスを動かすと座標がラベルに表示される
- クリックした位置に赤い円が描かれる
- マウスボタンを離すと円が消える
