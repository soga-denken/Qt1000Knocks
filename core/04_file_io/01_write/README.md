# 04-01 — ファイル書き込み

## 学習ポイント

- `QFile(path)` でファイルオブジェクトを作成
- `open(QIODevice::WriteOnly | QIODevice::Text)` で書き込みモードで開く
- `QTextStream out(&file)` でテキストストリームを作成
- `out << "text\n"` で1行書き込む
- `file.close()` でファイルを閉じる
- `QFile::size()` でファイルサイズを取得

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
書き込み完了: "/tmp/qt_write_sample.txt"
ファイルサイズ: 77 bytes
```
