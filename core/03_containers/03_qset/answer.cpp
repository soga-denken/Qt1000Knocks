// answer.cpp — QSet（完成版）
// 学習ポイント: insert(), contains(), 積集合(&), 和集合(|), 差集合(-)

#include <QCoreApplication>
#include <QSet>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QSet<QString> a = {"Qt", "C++", "GUI"};
    a.insert("Widgets");
    a.insert("Qt");  // 重複は無視される

    qDebug() << "セット a:" << a;
    qDebug() << "サイズ  :" << a.size();           // 4
    qDebug() << "contains(\"C++\"):" << a.contains("C++"); // true

    QSet<QString> b = {"C++", "Linux", "Python"};

    qDebug() << "\n積集合 (a & b):" << (a & b);   // {"C++"}
    qDebug() << "和集合 (a | b):" << (a | b);     // 全要素の和
    qDebug() << "差集合 (a - b):" << (a - b);     // a にあって b にないもの

    // 削除
    a.remove("GUI");
    qDebug() << "\nGUI 削除後:" << a;

    return 0;
}
