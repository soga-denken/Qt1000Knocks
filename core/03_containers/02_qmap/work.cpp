// work.cpp — QMap（作業用）
// 課題: QMap の挿入・参照・イテレートを使ってみましょう。

#include <QCoreApplication>
#include <QMap>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QMap<QString, int> scores;
    // TODO: scores に {"Alice": 90, "Bob": 75} を [] で追加する
    // TODO: scores に "Carol": 88 を insert() で追加する

    qDebug() << "マップ:" << scores;
    // TODO: "Alice" のスコアを出力する
    // TODO: "Dave" が含まれているか確認する（contains）
    // TODO: keys() と values() を出力する

    // TODO: cbegin() / cend() でイテレートして全要素を出力する
    //       （it.key() と it.value() を使う）

    // TODO: "Bob" を削除して（remove）、削除後のマップを出力する

    return 0;
}
