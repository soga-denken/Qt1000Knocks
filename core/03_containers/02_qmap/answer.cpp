// answer.cpp — QMap（完成版）
// 学習ポイント: insert(), [], contains(), keys(), values(), イテレータ

#include <QCoreApplication>
#include <QMap>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QMap<QString, int> scores;
    scores["Alice"] = 90;
    scores["Bob"]   = 75;
    scores.insert("Carol", 88);

    qDebug() << "マップ         :" << scores;
    qDebug() << "Alice のスコア :" << scores["Alice"];          // 90
    qDebug() << "contains(\"Dave\"):" << scores.contains("Dave"); // false
    qDebug() << "キー一覧       :" << scores.keys();
    qDebug() << "値一覧         :" << scores.values();

    // イテレータで全要素を表示
    qDebug() << "イテレート:";
    for (auto it = scores.cbegin(); it != scores.cend(); ++it) {
        qDebug() << " " << it.key() << ":" << it.value();
    }

    // 削除
    scores.remove("Bob");
    qDebug() << "Bob 削除後:" << scores;

    return 0;
}
