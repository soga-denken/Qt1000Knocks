// answer.cpp — 最初のウィジェット（完成版）
// 学習ポイント: QApplication, QLabel, show(), exec()

#include <QApplication>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QLabel label("Hello, Qt Widgets!");
    label.setWindowTitle("Hello Widget");
    label.resize(300, 100);
    label.show();

    return app.exec();
}
