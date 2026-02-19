// answer.cpp — QGridLayout（完成版）
// 学習ポイント: グリッド（行・列）でウィジェットを配置する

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

    QGridLayout *grid = new QGridLayout(&window);

    // addWidget(widget, row, col)
    grid->addWidget(new QLabel("名前:"),    0, 0);
    grid->addWidget(new QLineEdit,          0, 1);
    grid->addWidget(new QLabel("メール:"),  1, 0);
    grid->addWidget(new QLineEdit,          1, 1);

    // addWidget(widget, row, col, rowSpan, colSpan) — 列をまたぐボタン
    grid->addWidget(new QPushButton("送信"), 2, 0, 1, 2);

    window.resize(300, 120);
    window.show();

    return app.exec();
}
