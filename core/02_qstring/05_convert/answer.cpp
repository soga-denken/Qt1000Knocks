// answer.cpp — 型変換（完成版）
// 学習ポイント: toInt(), toDouble(), QString::number(), std::string との相互変換

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // QString → 数値
    bool ok;
    int    i = QString("42").toInt(&ok);
    qDebug() << "toInt():" << i << "成功:" << ok;

    double d = QString("3.14").toDouble(&ok);
    qDebug() << "toDouble():" << d << "成功:" << ok;

    // 数値 → QString
    qDebug() << "number(255, 16):" << QString::number(255, 16); // "ff" (16進)
    qDebug() << "number(3.14, 'f', 4):" << QString::number(3.14159, 'f', 4); // "3.1416"

    // QString ↔ std::string
    QString   qs = "Hello";
    std::string ss = qs.toStdString();
    QString   qs2 = QString::fromStdString(ss);
    qDebug() << "toStdString() length:" << (int)ss.size();
    qDebug() << "fromStdString():" << qs2;

    return 0;
}
