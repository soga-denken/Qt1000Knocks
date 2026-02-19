// work.cpp — split() / join()（作業用）
// 課題: QString の split と QStringList の join を使ってみましょう。

#include <QCoreApplication>
#include <QString>
#include <QStringList>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QString csv = "apple,banana,cherry,date";
    // TODO: csv を "," で split して fruits に代入する
    // TODO: fruits を " / " で join して出力する

    QString sentence = "Qt is a cross-platform framework";
    // TODO: sentence を " " で split して words に代入する
    // TODO: words.size() を出力する

    // TODO: fruits に "elderberry" を追加して sort() し、出力する
    // TODO: fruits から "a" を含む要素だけ filter() して出力する

    return 0;
}
