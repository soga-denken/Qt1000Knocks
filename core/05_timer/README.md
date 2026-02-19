# 05 — タイマー（QTimer）

## 学習ポイント

- `QTimer::singleShot(msec, callback)`: 指定時間後に一度だけ実行
- `QTimer` インスタンス + `start(msec)`: 繰り返し発火
- `timeout` シグナルにラムダを接続する
- `stop()` でタイマーを停止する
- `QCoreApplication::quit()` でイベントループを終了する
- `app.exec()` でイベントループを開始する（タイマーはこれが必要）

## 課題

`work.cpp` を開き、`// TODO:` のコメントを実装してください。

1. `QTimer::singleShot()` で 500ms 後にメッセージを出力する
2. 繰り返しタイマーで 200ms ごとにカウントダウンし、0 になったらアプリを終了する

## 期待される出力

```
[repeat] カウント: 5
[repeat] カウント: 4
[repeat] カウント: 3
[singleShot] 500ms 経過しました
[repeat] カウント: 2
[repeat] カウント: 1
[repeat] カウント: 0
カウントダウン終了 → アプリを終了します
```

（singleShot と repeat の出力順はタイミングにより前後することがあります）

## 参考

- [Qt ドキュメント: QTimer](https://doc.qt.io/qt-6/qtimer.html)
