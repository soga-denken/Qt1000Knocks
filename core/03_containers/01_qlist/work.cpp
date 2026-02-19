// work.cpp — QList（作業用）
// 課題: QList の append, prepend, removeAt, contains, first, last を使ってみましょう。

#include <QCoreApplication>
#include <QList>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QList<int> nums = {10, 20, 30, 40, 50};

    // TODO: 末尾に 60 を追加する（append）
    // TODO: 先頭に 0 を追加する（prepend）
    // TODO: インデックス2の要素を削除する（removeAt）

    qDebug() << "リスト   :" << nums;
    qDebug() << "サイズ   :" << nums.size();
    // TODO: 先頭と末尾の要素を出力する（first(), last()）
    // TODO: 30 が含まれているか確認する（contains）

    // TODO: range-based for で全要素を出力する

    return 0;
}
