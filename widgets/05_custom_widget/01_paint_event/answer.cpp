// answer.cpp — paintEvent カスタム描画（完成版）
// 学習ポイント: QWidget を継承して paintEvent をオーバーライドし自分で描画する

#include <QApplication>
#include <QWidget>
#include <QPainter>
#include <QPen>
#include <QBrush>

class DrawWidget : public QWidget
{
public:
    explicit DrawWidget(QWidget *parent = nullptr) : QWidget(parent) {}

protected:
    void paintEvent(QPaintEvent *) override
    {
        QPainter painter(this);
        painter.setRenderHint(QPainter::Antialiasing);

        // 背景
        painter.fillRect(rect(), Qt::white);

        // 赤い円
        painter.setPen(QPen(Qt::red, 2));
        painter.setBrush(QBrush(QColor(255, 100, 100, 180)));
        painter.drawEllipse(30, 30, 100, 100);

        // 青い矩形
        painter.setPen(QPen(Qt::blue, 2));
        painter.setBrush(QBrush(QColor(100, 100, 255, 180)));
        painter.drawRect(160, 30, 120, 100);

        // テキスト
        painter.setPen(Qt::black);
        painter.setFont(QFont("Arial", 14, QFont::Bold));
        painter.drawText(30, 170, "カスタム描画サンプル");
    }
};

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    DrawWidget w;
    w.setWindowTitle("paintEvent");
    w.resize(350, 200);
    w.show();

    return app.exec();
}
