// answer.cpp — 検索・判定（完成版）
// 学習ポイント: contains(), startsWith(), endsWith(), indexOf(), replace()

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QString path = "/home/user/documents/report.txt";

    qDebug() << "contains(\".txt\")     :" << path.contains(".txt");      // true
    qDebug() << "startsWith(\"/home\")  :" << path.startsWith("/home");   // true
    qDebug() << "endsWith(\".txt\")     :" << path.endsWith(".txt");      // true
    qDebug() << "indexOf(\"documents\") :" << path.indexOf("documents");  // 11

    // 大文字・小文字を無視した検索
    qDebug() << "contains(\"REPORT\", 無視):" << path.contains("REPORT", Qt::CaseInsensitive);

    // replace
    QString s = "foo bar foo";
    qDebug() << "replace(\"foo\",\"baz\"):" << s.replace("foo", "baz"); // "baz bar baz"

    return 0;
}
