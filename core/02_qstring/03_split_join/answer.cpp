// answer.cpp — split() / join()（完成版）
// 学習ポイント: QString を QStringList に分割、QStringList を結合する

#include <QCoreApplication>
#include <QString>
#include <QStringList>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // split: 区切り文字で分割
    QString csv = "apple,banana,cherry,date";
    QStringList fruits = csv.split(",");
    qDebug() << "split:",  fruits;  // ("apple", "banana", "cherry", "date")

    // join: リストを区切り文字で結合
    QString joined = fruits.join(" / ");
    qDebug() << "join:", joined;    // "apple / banana / cherry / date"

    // 空白で split
    QString sentence = "Qt is a cross-platform framework";
    QStringList words = sentence.split(" ");
    qDebug() << "単語数:", words.size();  // 5

    // QStringList の操作
    fruits.append("elderberry");
    fruits.sort();
    qDebug() << "sort():", fruits;

    qDebug() << "filter(\"a\" を含む):", fruits.filter("a");

    return 0;
}
