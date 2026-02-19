// work.cpp — QString 基本操作（作業用）
// 課題: length(), toUpper(), toLower(), left(), right(), mid() を使ってみましょう。

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QString s = "Hello, Qt!";

    qDebug() << "文字列  :" << s;
    // TODO: s の文字数を出力する（length()）
    // TODO: s を大文字に変換して出力する（toUpper()）
    // TODO: s を小文字に変換して出力する（toLower()）
    // TODO: 先頭5文字を取り出して出力する（left(5)）
    // TODO: 末尾3文字を取り出して出力する（right(3)）
    // TODO: インデックス7から2文字取り出して出力する（mid(7, 2)）

    return 0;
}
