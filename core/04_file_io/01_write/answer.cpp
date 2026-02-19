// answer.cpp — ファイル書き込み（完成版）
// 学習ポイント: QFile を WriteOnly で開き QTextStream で書き込む

#include <QCoreApplication>
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    const QString path = QDir::tempPath() + "/qt_write_sample.txt";

    QFile file(path);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qWarning() << "オープン失敗:" << file.errorString();
        return 1;
    }

    QTextStream out(&file);
    out << "1行目: Hello, Qt!\n";
    out << "2行目: ファイル書き込みのサンプル\n";
    out << "3行目: QTextStream を使うと便利です\n";

    file.close();
    qDebug() << "書き込み完了:" << path;
    qDebug() << "ファイルサイズ:" << QFile(path).size() << "bytes";

    return 0;
}
