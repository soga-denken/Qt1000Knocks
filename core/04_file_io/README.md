# 04 — ファイルIO（QFile, QTextStream, QDir）

## 学習ポイント

- `QFile` でファイルを開く（`QIODevice::WriteOnly`, `ReadOnly`, `Text` フラグ）
- `QTextStream` でテキストの書き込み・読み込み（`<<`, `readLine()`, `atEnd()`）
- `QFile::exists()` / `QFile::remove()` による静的メソッド
- `QDir::current()`, `QDir::tempPath()`, `QDir::homePath()` でパスを取得

## 課題

`work.cpp` を開き、`// TODO:` のコメントを順番に実装してください。

1. `QFile` を `WriteOnly | Text` で開き、`QTextStream` で3行書き込む
2. `QFile` を `ReadOnly | Text` で開き、行番号付きで全行を出力する
3. `QFile::exists()` と `QFile::remove()` でファイルを確認・削除する
4. `QDir` で各種パスを出力する

## 期待される出力

```
=== ファイル書き込み ===
書き込み先: "/tmp/qt_learning_sample.txt"

=== ファイル読み込み ===
1 : "Qt Learning Sample"
2 : "Line 2: Hello, File IO!"
3 : "Line 3: QTextStream is convenient."

=== ファイル操作 ===
存在確認: true
削除後: false

=== QDir ===
カレントディレクトリ: "/path/to/your/directory"
一時ディレクトリ: "/tmp"
ホームディレクトリ: "/home/user"
```

## 参考

- [Qt ドキュメント: QFile](https://doc.qt.io/qt-6/qfile.html)
- [Qt ドキュメント: QTextStream](https://doc.qt.io/qt-6/qtextstream.html)
- [Qt ドキュメント: QDir](https://doc.qt.io/qt-6/qdir.html)
