# Qt 学習サンプル — 問題インデックス

各問題の `README.md` を読んで課題を確認し、`work.cpp` を実装してください。
うまくいかない場合は `answer.cpp` を参照してください。

---

## Qt Core（非GUIの基本機能）

### 01 — シグナル＆スロット

| # | テーマ | リンク |
|---|--------|--------|
| 01 | シグナル＆スロット基礎 | [README](core/01_signals_slots/README.md) |

---

### 02 — QString 文字列操作

| # | テーマ | リンク |
|---|--------|--------|
| 02-01 | 基本操作（length, upper, lower, left, right, mid） | [README](core/02_qstring/01_basic/README.md) |
| 02-02 | フォーマット（arg） | [README](core/02_qstring/02_format/README.md) |
| 02-03 | split / join | [README](core/02_qstring/03_split_join/README.md) |
| 02-04 | 検索・判定（contains, startsWith, replace） | [README](core/02_qstring/04_search/README.md) |
| 02-05 | 型変換（toInt, toDouble, number） | [README](core/02_qstring/05_convert/README.md) |

---

### 03 — コンテナ

| # | テーマ | リンク |
|---|--------|--------|
| 03-01 | QList | [README](core/03_containers/01_qlist/README.md) |
| 03-02 | QMap | [README](core/03_containers/02_qmap/README.md) |
| 03-03 | QSet | [README](core/03_containers/03_qset/README.md) |

---

### 04 — ファイルIO

| # | テーマ | リンク |
|---|--------|--------|
| 04-01 | ファイル書き込み（QFile + QTextStream） | [README](core/04_file_io/01_write/README.md) |
| 04-02 | ファイル読み込み（QFile + QTextStream） | [README](core/04_file_io/02_read/README.md) |
| 04-03 | ディレクトリ操作（QDir + QFileInfo） | [README](core/04_file_io/03_qdir/README.md) |

---

### 05 — タイマー

| # | テーマ | リンク |
|---|--------|--------|
| 05-01 | singleShot（ワンショットタイマー） | [README](core/05_timer/01_single_shot/README.md) |
| 05-02 | 繰り返しタイマー（start / stop） | [README](core/05_timer/02_repeat/README.md) |

---

## Qt Widgets（GUI）

### 01 — Hello Widget

| # | テーマ | リンク |
|---|--------|--------|
| 01 | 最初のウィジェット（QApplication, QLabel） | [README](widgets/01_hello_widget/README.md) |

---

### 02 — レイアウト

| # | テーマ | リンク |
|---|--------|--------|
| 02-01 | QHBoxLayout / QVBoxLayout | [README](widgets/02_layouts/01_hbox_vbox/README.md) |
| 02-02 | QGridLayout | [README](widgets/02_layouts/02_grid/README.md) |
| 02-03 | ネストしたレイアウト（addStretch, margins） | [README](widgets/02_layouts/03_nested/README.md) |

---

### 03 — ダイアログ

| # | テーマ | リンク |
|---|--------|--------|
| 03-01 | QMessageBox（情報・警告・確認） | [README](widgets/03_dialogs/01_message_box/README.md) |
| 03-02 | QInputDialog（テキスト・整数・リスト） | [README](widgets/03_dialogs/02_input_dialog/README.md) |
| 03-03 | QFileDialog（開く・保存・フォルダ） | [README](widgets/03_dialogs/03_file_dialog/README.md) |

---

### 04 — モデル・ビュー

| # | テーマ | リンク |
|---|--------|--------|
| 04-01 | QListView + QStringListModel | [README](widgets/04_model_view/01_list_view/README.md) |
| 04-02 | QTableView + QStandardItemModel | [README](widgets/04_model_view/02_table_view/README.md) |

---

### 05 — カスタムウィジェット

| # | テーマ | リンク |
|---|--------|--------|
| 05-01 | paintEvent（カスタム描画） | [README](widgets/05_custom_widget/01_paint_event/README.md) |
| 05-02 | マウスイベント（press / move / release） | [README](widgets/05_custom_widget/02_mouse_event/README.md) |

---

## 問題総数

| カテゴリ | 問題数 |
|----------|--------|
| Qt Core  | 14 問  |
| Widgets  | 11 問  |
| **合計** | **25 問** |
