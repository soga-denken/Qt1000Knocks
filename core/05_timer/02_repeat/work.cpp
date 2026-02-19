// work.cpp — QTimer 繰り返し（作業用）
// 課題: QTimer を繰り返し発火させてカウントダウンを実装してください。

#include <QCoreApplication>
#include <QTimer>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QTimer *timer = new QTimer(&app);
    int count = 5;

    // TODO: timer の timeout シグナルにラムダを connect する
    //       ラムダの中で:
    //         1. "tick: <count>" を出力する
    //         2. count をデクリメントする
    //         3. count が 0 未満になったら timer->stop() を呼び、
    //            "タイマー停止 → 終了" を出力して QCoreApplication::quit() を呼ぶ

    // TODO: timer を 300ms 間隔で start する

    return app.exec();
}
