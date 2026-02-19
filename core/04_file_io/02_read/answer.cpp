// answer.cpp — ファイル読み込み（完成版）
// 事前に 01_write のサンプルを実行してファイルを作成しておいてください。
// 学習ポイント: QFile を ReadOnly で開き QTextStream で行単位に読み込む

#include <QCoreApplication>
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    const QString path = QDir::tempPath() + "/qt_write_sample.txt";

    if (!QFile::exists(path)) {
        qWarning() << "ファイルが存在しません。先に 01_write を実行してください:" << path;
        return 1;
    }

    QFile file(path);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qWarning() << "オープン失敗:" << file.errorString();
        return 1;
    }

    QTextStream in(&file);
    int lineNum = 1;
    while (!in.atEnd()) {
        QString line = in.readLine();
        qDebug() << lineNum++ << ":" << line;
    }
    file.close();

    return 0;
}
