// answer.cpp — QList（完成版）
// 学習ポイント: append(), prepend(), removeAt(), contains(), first(), last(), range-based for

#include <QCoreApplication>
#include <QList>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QList<int> nums = {10, 20, 30, 40, 50};

    nums.append(60);     // 末尾に追加
    nums.prepend(0);     // 先頭に追加
    nums.removeAt(2);    // インデックス2 (20) を削除

    qDebug() << "リスト   :" << nums;         // (0, 10, 30, 40, 50, 60)
    qDebug() << "サイズ   :" << nums.size();   // 6
    qDebug() << "先頭     :" << nums.first();  // 0
    qDebug() << "末尾     :" << nums.last();   // 60
    qDebug() << "contains(30):" << nums.contains(30); // true

    qDebug() << "全要素:";
    for (int n : nums) {
        qDebug() << " " << n;
    }

    return 0;
}
