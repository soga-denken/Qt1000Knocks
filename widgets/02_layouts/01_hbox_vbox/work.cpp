// work.cpp — QHBoxLayout / QVBoxLayout（作業用）
// 課題: VBoxLayout の中に HBoxLayout をネストしてウィジェットを配置してください。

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

    // TODO: QVBoxLayout *vbox を window に設定する（new QVBoxLayout(&window)）
    // TODO: vbox に QLabel("上のラベル") を追加する（addWidget）

    // TODO: QHBoxLayout *hbox を作成する（new QHBoxLayout）
    // TODO: hbox に QPushButton を "Left", "Center", "Right" の3つ追加する
    // TODO: vbox に hbox を追加する（addLayout）

    // TODO: vbox に QLabel("下のラベル") を追加する

    window.resize(400, 150);
    window.show();

    return app.exec();
}
