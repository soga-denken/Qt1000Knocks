# 05-02 — QTimer 繰り返し

## 学習ポイント

- `new QTimer(parent)` — タイマーオブジェクトの作成
- `connect(timer, &QTimer::timeout, callback)` — timeout シグナルにラムダを接続
- `timer->start(msec)` — `msec` ミリ秒間隔で繰り返し発火
- `timer->stop()` — タイマーを停止する
- `QCoreApplication::quit()` でイベントループを終了

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
tick: 5
tick: 4
tick: 3
tick: 2
tick: 1
tick: 0
タイマー停止 → 終了
```
