# Qt 学習サンプル集

C++20 + CMake + Qt6 を使ったQt学習用サンプルコード集です。

## 構成

各サンプルディレクトリには以下のファイルが含まれます：

| ファイル | 説明 |
|---|---|
| `answer.cpp` | 完成した回答コード（参考用） |
| `work.cpp` | `// TODO:` で穴埋め箇所が示された作業用テンプレート |
| `README.md` | サンプルの説明と課題 |
| `CMakeLists.txt` | ビルド設定 |

## サンプル一覧

### Qt Core（非GUIの基本機能）

| ディレクトリ | テーマ |
|---|---|
| `core/01_signals_slots` | シグナル＆スロット基礎 |
| `core/02_qstring` | QString 文字列操作 |
| `core/03_containers` | QList, QMap, QSet |
| `core/04_file_io` | ファイル読み書き |
| `core/05_timer` | QTimer |

### Qt Widgets（GUI）

| ディレクトリ | テーマ |
|---|---|
| `widgets/01_hello_widget` | 最初のウィジェット |
| `widgets/02_layouts` | レイアウト管理 |
| `widgets/03_dialogs` | ダイアログ各種 |
| `widgets/04_model_view` | モデル・ビューアーキテクチャ |
| `widgets/05_custom_widget` | カスタムウィジェット |

## ビルド方法

```bash
cmake -B build -G "Ninja" -DCMAKE_PREFIX_PATH="<Qt6のインストールパス>"
cmake --build build
```

### Qt6 インストールパスの例

| OS | パス例 |
|---|---|
| Windows | `C:/Qt/6.x.x/msvc2022_64` |
| macOS | `~/Qt/6.x.x/macos` |
| Linux | `~/Qt/6.x.x/gcc_64` |

## 学習の進め方

1. 各サンプルの `README.md` を読んで課題を確認する
2. `work.cpp` を開き、`// TODO:` の箇所を実装する
3. ビルドして動作確認する
4. うまくいかない場合は `answer.cpp` を参照する

## このリポジトリについて

このサンプル集は **[Claude Code](https://claude.ai/code)（Anthropic 製 AI コーディングアシスタント）** を活用して生成・整備されています。

問題の設計・コードの生成・ドキュメントの作成など、多くの工程を LLM にどこまで任せられるかを検証する実験的な試みでもあります。LLM を活用したコンテンツ制作・学習教材生成の可能性を探ることを目的としています。
