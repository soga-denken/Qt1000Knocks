# 05-01 — paintEvent カスタム描画

## 学習ポイント

- `QWidget` を継承し `paintEvent(QPaintEvent*)` をオーバーライドする
- `QPainter painter(this)` — ウィジェットに描画するペインターを作成
- `setRenderHint(QPainter::Antialiasing)` — アンチエイリアスを有効にする
- `fillRect(rect, color)` — 塗りつぶし
- `setPen(QPen(color, width))` — 輪郭の色と太さ
- `setBrush(QBrush(color))` — 塗りつぶしの色
- `drawEllipse(x, y, w, h)` — 楕円（幅・高さが等しければ円）
- `drawRect(x, y, w, h)` — 矩形
- `drawText(x, y, text)` — テキスト

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される動作

- 半透明の赤い円と青い矩形が描画される
- "カスタム描画サンプル" というテキストが表示される
