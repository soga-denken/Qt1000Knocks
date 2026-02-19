# 04-03 — QDir / QFileInfo

## 学習ポイント

- `QDir::currentPath()` / `homePath()` / `tempPath()` / `rootPath()` — 各種パス
- `QDir dir(path)` — ディレクトリオブジェクトの作成
- `dir.entryList(filters)` — ディレクトリ内のエントリ一覧
- `dir.filePath(name)` — サブパスの生成
- `QFileInfo` — ファイル・ディレクトリのメタ情報（`isDir()`, `exists()`, `absolutePath()`）

## 課題

`work.cpp` の `// TODO:` を実装してください。

## 期待される出力

```
カレント  : "/path/to/current"
ホーム    : "/home/user"
一時      : "/tmp"

一時ディレクトリ内のエントリ（最初の5件）:
  "somefile.tmp"
  ...

filePath("qt_learning"): "/tmp/qt_learning"

[QFileInfo for tempPath]
absolutePath: "/tmp"
isDir       : true
exists      : true
```
