// work.cpp — QGridLayout（作業用）
// 課題: QGridLayout で入力フォームを配置してください。

#include <QApplication>
#include <QWidget>
#include <QGridLayout>
#include <QPushButton>
#include <QLabel>
#include <QLineEdit>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Grid Layout");

    // TODO: QGridLayout *grid を window に設定する

    // TODO: 行0: QLabel("名前:") を (0,0)、QLineEdit を (0,1) に配置する
    // TODO: 行1: QLabel("メール:") を (1,0)、QLineEdit を (1,1) に配置する
    // TODO: 行2: QPushButton("送信") を (2,0) に配置し、rowSpan=1, colSpan=2 で2列分使う

    window.resize(300, 120);
    window.show();

    return app.exec();
}
