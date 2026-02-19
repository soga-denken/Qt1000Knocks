# 05-01 — QTimer::singleShot

## 学習ポイント

- `QTimer::singleShot(msec, callback)` — `msec` ミリ秒後に `callback` を一度だけ実行
- イベントループ（`app.exec()`）が動いていないとタイマーは発火しない
- `QCoreApplication::quit()` でイベントループを終了できる

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
開始
200ms 経過
500ms 経過 → 終了
```
