// answer.cpp — QHBoxLayout / QVBoxLayout（完成版）
// 学習ポイント: ウィジェットを水平・垂直に並べるレイアウト

#include <QApplication>
#include <QWidget>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QPushButton>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("HBox / VBox Layout");

    // 垂直レイアウト（全体）
    QVBoxLayout *vbox = new QVBoxLayout(&window);

    // 上部: ラベル
    vbox->addWidget(new QLabel("上のラベル"));

    // 中部: 水平レイアウトにボタンを3つ並べる
    QHBoxLayout *hbox = new QHBoxLayout;
    hbox->addWidget(new QPushButton("Left"));
    hbox->addWidget(new QPushButton("Center"));
    hbox->addWidget(new QPushButton("Right"));
    vbox->addLayout(hbox);

    // 下部: ラベル
    vbox->addWidget(new QLabel("下のラベル"));

    window.resize(400, 150);
    window.show();

    return app.exec();
}
