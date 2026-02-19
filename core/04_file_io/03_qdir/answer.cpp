// answer.cpp — QDir（完成版）
// 学習ポイント: QDir でパス情報の取得とディレクトリ操作

#include <QCoreApplication>
#include <QDir>
#include <QFileInfo>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // 各種パスの取得
    qDebug() << "カレント  :" << QDir::currentPath();
    qDebug() << "ホーム    :" << QDir::homePath();
    qDebug() << "一時      :" << QDir::tempPath();
    qDebug() << "ルート    :" << QDir::rootPath();

    // QDir オブジェクトでディレクトリ操作
    QDir dir(QDir::tempPath());
    qDebug() << "\n一時ディレクトリ内のエントリ（最初の5件）:";
    QStringList entries = dir.entryList(QDir::NoDotAndDotDot | QDir::AllEntries);
    for (int i = 0; i < qMin(5, entries.size()); ++i) {
        qDebug() << " " << entries[i];
    }

    // パスの結合
    QString subPath = dir.filePath("qt_learning");
    qDebug() << "\nfilePath(\"qt_learning\"):" << subPath;

    // QFileInfo でファイル情報を取得
    QFileInfo info(QDir::tempPath());
    qDebug() << "\n[QFileInfo for tempPath]";
    qDebug() << "absolutePath:" << info.absolutePath();
    qDebug() << "isDir       :" << info.isDir();
    qDebug() << "exists      :" << info.exists();

    return 0;
}
