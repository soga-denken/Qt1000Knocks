// answer.cpp — QTimer 繰り返し（完成版）
// 学習ポイント: start() で定期実行、stop() で停止、timeout シグナル

#include <QCoreApplication>
#include <QTimer>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QTimer *timer = new QTimer(&app);
    int count = 5;

    QObject::connect(timer, &QTimer::timeout, [&]() {
        qDebug() << "tick:" << count;
        --count;
        if (count < 0) {
            timer->stop();
            qDebug() << "タイマー停止 → 終了";
            QCoreApplication::quit();
        }
    });

    timer->start(300);  // 300ms 間隔で繰り返す

    return app.exec();
}
