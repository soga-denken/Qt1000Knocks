// answer.cpp — QTimer::singleShot（完成版）
// 学習ポイント: 指定時間後に一度だけ関数を実行する

#include <QCoreApplication>
#include <QTimer>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    qDebug() << "開始";

    // 200ms 後に一度だけ実行
    QTimer::singleShot(200, []() {
        qDebug() << "200ms 経過";
    });

    // 500ms 後にアプリを終了
    QTimer::singleShot(500, []() {
        qDebug() << "500ms 経過 → 終了";
        QCoreApplication::quit();
    });

    return app.exec();
}
