// work.cpp — QSet（作業用）
// 課題: QSet の挿入・検索・集合演算を使ってみましょう。

#include <QCoreApplication>
#include <QSet>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QSet<QString> a = {"Qt", "C++", "GUI"};
    // TODO: "Widgets" を a に追加する（insert）
    // TODO: "Qt" をもう一度追加してみる（重複は無視される）

    qDebug() << "セット a:" << a;
    qDebug() << "サイズ  :" << a.size();
    // TODO: "C++" が含まれているか出力する（contains）

    QSet<QString> b = {"C++", "Linux", "Python"};

    // TODO: a と b の積集合（& 演算子）を出力する
    // TODO: a と b の和集合（| 演算子）を出力する
    // TODO: a と b の差集合（- 演算子）を出力する

    // TODO: "GUI" を a から削除して（remove）出力する

    return 0;
}
