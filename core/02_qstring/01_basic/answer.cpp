// answer.cpp — QString 基本操作（完成版）
// 学習ポイント: length(), toUpper(), toLower(), left(), right(), mid()

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QString s = "Hello, Qt!";

    qDebug() << "文字列  :" << s;
    qDebug() << "文字数  :" << s.length();
    qDebug() << "大文字  :" << s.toUpper();
    qDebug() << "小文字  :" << s.toLower();
    qDebug() << "left(5) :" << s.left(5);   // "Hello"
    qDebug() << "right(3):" << s.right(3);  // "Qt!"
    qDebug() << "mid(7,2):" << s.mid(7, 2); // "Qt"

    return 0;
}
