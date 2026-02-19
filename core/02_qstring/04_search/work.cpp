// work.cpp — 検索・判定（作業用）
// 課題: contains(), startsWith(), endsWith(), indexOf(), replace() を使ってみましょう。

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QString path = "/home/user/documents/report.txt";

    // TODO: path が ".txt" を含むか（contains）
    // TODO: path が "/home" で始まるか（startsWith）
    // TODO: path が ".txt" で終わるか（endsWith）
    // TODO: path の中で "documents" が始まるインデックス（indexOf）

    // TODO: "REPORT" を大文字・小文字無視で検索する（Qt::CaseInsensitive）

    QString s = "foo bar foo";
    // TODO: s の "foo" を "baz" に全置換して出力する（replace）

    return 0;
}
