// work.cpp — ファイル書き込み（作業用）
// 課題: QFile を開いて QTextStream でテキストを書き込んでください。

#include <QCoreApplication>
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    const QString path = QDir::tempPath() + "/qt_write_sample.txt";

    QFile file(path);
    // TODO: file を WriteOnly | Text モードで開く
    //       開けない場合は qWarning() でエラーを出力して return 1

    QTextStream out(&file);
    // TODO: "1行目: Hello, Qt!\n" を書き込む
    // TODO: "2行目: ファイル書き込みのサンプル\n" を書き込む
    // TODO: "3行目: QTextStream を使うと便利です\n" を書き込む

    // TODO: file.close() を呼ぶ
    qDebug() << "書き込み完了:" << path;
    // TODO: QFile(path).size() でファイルサイズを出力する

    return 0;
}
