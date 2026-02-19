# 04-02 — ファイル読み込み

## 事前準備

`01_write` を先にビルド・実行してテスト用ファイルを作成してください。

## 学習ポイント

- `open(QIODevice::ReadOnly | QIODevice::Text)` で読み込みモードで開く
- `QTextStream in(&file)` でテキストストリームを作成
- `in.atEnd()` — ファイル末尾に達したか判定
- `in.readLine()` — 1行読み込む
- `file.close()` でファイルを閉じる

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
1 : "1行目: Hello, Qt!"
2 : "2行目: ファイル書き込みのサンプル"
3 : "3行目: QTextStream を使うと便利です"
```
