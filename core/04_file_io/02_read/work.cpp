// work.cpp — ファイル読み込み（作業用）
// 事前に 01_write のサンプルを実行してファイルを作成しておいてください。
// 課題: QFile を ReadOnly で開き、行番号付きで全行を出力してください。

#include <QCoreApplication>
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    const QString path = QDir::tempPath() + "/qt_write_sample.txt";

    if (!QFile::exists(path)) {
        qWarning() << "ファイルが存在しません。先に 01_write を実行してください:" << path;
        return 1;
    }

    QFile file(path);
    // TODO: file を ReadOnly | Text モードで開く
    //       開けない場合は qWarning() でエラーを出力して return 1

    QTextStream in(&file);
    int lineNum = 1;
    // TODO: in.atEnd() になるまでループする
    //       in.readLine() で1行読み込み、行番号と一緒に出力する

    // TODO: file.close() を呼ぶ

    return 0;
}
