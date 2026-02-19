# 01 — シグナル＆スロット基礎

## 学習ポイント

- `QObject` を継承したクラスの定義
- `Q_OBJECT` マクロの役割
- `signals` / `slots` キーワード
- `QObject::connect()` で接続する
- `emit` でシグナルを発行する
- ラムダをスロットとして接続する

## 課題

`work.cpp` を開き、`// TODO:` のコメントを実装してください。

1. `Counter` クラスに `Q_OBJECT` マクロを追加する
2. `valueChanged(int)` シグナルを宣言する
3. `setValue()` 内で値が変わったとき `valueChanged` を `emit` する
4. `counter.valueChanged` → `logger.onValueChanged` を `connect()` で接続する
5. `counter.valueChanged` にラムダを接続して値を出力する

## 期待される出力

```
--- setValue(10) ---
[Logger] 値が変わりました: 10
[Lambda] valueChanged シグナル受信, 値 = 10
--- setValue(10) (同じ値なのでシグナルは発行されない) ---
--- setValue(42) ---
[Logger] 値が変わりました: 42
[Lambda] valueChanged シグナル受信, 値 = 42
```

## 参考

- [Qt ドキュメント: Signals and Slots](https://doc.qt.io/qt-6/signalsandslots.html)
