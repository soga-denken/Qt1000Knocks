// answer.cpp — QString::arg() フォーマット（完成版）
// 学習ポイント: arg() で文字列にプレースホルダーを埋め込む

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // %1, %2 … がプレースホルダー
    QString msg1 = QString("Hello, %1!").arg("Qt");
    qDebug() << msg1;  // "Hello, Qt!"

    // 複数のプレースホルダー
    QString msg2 = QString("%1 + %2 = %3").arg(3).arg(4).arg(3 + 4);
    qDebug() << msg2;  // "3 + 4 = 7"

    // 幅と埋め文字の指定
    QString msg3 = QString("[%1]").arg(42, 6);       // 幅6、右寄せ
    QString msg4 = QString("[%1]").arg(42, -6);      // 幅6、左寄せ
    QString msg5 = QString("[%1]").arg(42, 6, 10, QChar('0')); // 幅6、0埋め
    qDebug() << msg3;  // "[    42]"
    qDebug() << msg4;  // "[42    ]"
    qDebug() << msg5;  // "[000042]"

    return 0;
}
