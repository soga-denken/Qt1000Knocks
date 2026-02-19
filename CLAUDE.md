# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

Qt6 学習用サンプル集（C++20 + CMake + Qt6）。`core/`（非GUI）と `widgets/`（GUI）の2カテゴリで構成される。
問題は随時追加予定。現在の問題数は `INDEX.md` を参照すること。

## Build

```bash
# Windowsの例（Qt6インストールパスを指定）
cmake -B build -G "Ninja" -DCMAKE_PREFIX_PATH="C:/Qt/6.x.x/msvc2022_64"
cmake --build build

# 特定のターゲットだけビルドする例
cmake --build build --target core_signals_slots_work
```

Qt6 のインストールパスが通っていない環境では `-DCMAKE_PREFIX_PATH` の指定が必須。

## Architecture

各問題は独立したディレクトリを持ち、以下の構造で統一されている：

```
<category>/<NN_topic>/
├── answer.cpp        # 完成コード（参照用）
├── work.cpp          # TODO: を埋める作業ファイル
├── README.md         # 課題説明と期待出力
└── CMakeLists.txt    # qt_add_executable で _answer / _work の2ターゲットを定義
```

### CMake ターゲット命名規則

`qt_add_executable` のターゲット名は `<category>_<topic>_answer` / `<category>_<topic>_work` の形式（例: `core_signals_slots_work`）。

### MOC

`work.cpp` / `answer.cpp` の末尾に `#include "<filename>.moc"` が必要（`CMAKE_AUTOMOC ON` 設定のため、インクルードしないと MOC が走らない）。

### 問題一覧

全問題は `INDEX.md` に記載。問題追加のたびに `INDEX.md` も更新する。

## Workflow

### 学習時

1. 対象問題の `README.md` で課題と期待出力を確認する
2. `work.cpp` の `// TODO:` 箇所を実装する
3. ビルドして実行結果を期待出力と照合する
4. 詰まったら `answer.cpp` を参照する

### 問題追加時

新しい問題を追加する際は以下の手順に従う：

1. **番号・トピック決定**: 既存問題との重複がないよう `INDEX.md` を確認し、連番と `snake_case` のトピック名を決める
2. **ディレクトリ作成**: `<category>/<NN_topic>/` を作成し、4ファイルを配置する
   - `README.md` — 課題説明・学習ポイント・期待出力を記載
   - `answer.cpp` — 動作する完成コード（末尾に `#include "answer.moc"`）
   - `work.cpp` — `// TODO:` コメントのみ残したスケルトン（末尾に `#include "work.moc"`）
   - `CMakeLists.txt` — `_answer` / `_work` の2ターゲットを定義
3. **親 CMakeLists.txt に追加**: `<category>/CMakeLists.txt` に `add_subdirectory(<NN_topic>)` を追記
4. **INDEX.md 更新**: 問題一覧に新しいエントリを追記する

### CMakeLists.txt テンプレート（問題追加時の参考）

```cmake
cmake_minimum_required(VERSION 3.16)
project(<NN_topic>)

find_package(Qt6 REQUIRED COMPONENTS Core)  # 必要なコンポーネントを追加
qt_standard_project_setup()

qt_add_executable(<category>_<topic>_answer answer.cpp)
target_link_libraries(<category>_<topic>_answer PRIVATE Qt6::Core)

qt_add_executable(<category>_<topic>_work work.cpp)
target_link_libraries(<category>_<topic>_work PRIVATE Qt6::Core)
```

## カテゴリ方針

| カテゴリ | 内容 |
|----------|------|
| `core/`    | 非GUI。Signals/Slots、スレッド、ネットワーク、モデル等 |
| `widgets/` | GUI。QWidget、レイアウト、カスタムウィジェット等 |

新カテゴリを追加する場合はルート `CMakeLists.txt` に `add_subdirectory` を追記し、本ファイルのテーブルも更新する。
