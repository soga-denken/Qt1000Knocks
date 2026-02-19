// work.cpp — QTimer::singleShot（作業用）
// 課題: singleShot() を使って遅延実行を実装してください。

#include <QCoreApplication>
#include <QTimer>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    qDebug() << "開始";

    // TODO: 200ms 後に "200ms 経過" と出力するラムダを singleShot で登録する

    // TODO: 500ms 後に "500ms 経過 → 終了" と出力し、
    //       QCoreApplication::quit() でアプリを終了するラムダを登録する

    return app.exec();  // イベントループ開始（タイマーはこれがないと動かない）
}
