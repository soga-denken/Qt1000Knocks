// work.cpp — QDir（作業用）
// 課題: QDir と QFileInfo でパス情報を取得してみましょう。

#include <QCoreApplication>
#include <QDir>
#include <QFileInfo>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // TODO: QDir::currentPath() でカレントディレクトリを出力する
    // TODO: QDir::homePath() でホームディレクトリを出力する
    // TODO: QDir::tempPath() で一時ディレクトリを出力する

    // TODO: QDir dir を一時ディレクトリで初期化する
    //       dir.entryList(QDir::NoDotAndDotDot | QDir::AllEntries) でエントリ一覧を取得する
    //       最初の5件を出力する

    // TODO: dir.filePath("qt_learning") でサブパスを生成して出力する

    // TODO: QFileInfo で一時ディレクトリの情報を取得する
    //       absolutePath(), isDir(), exists() を出力する

    return 0;
}
