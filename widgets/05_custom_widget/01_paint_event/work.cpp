// work.cpp — paintEvent カスタム描画（作業用）
// 課題: QWidget の paintEvent をオーバーライドして図形とテキストを描画してください。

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

        // TODO: 背景を白で塗りつぶす（fillRect(rect(), Qt::white)）

        // TODO: 赤いペン（幅2）と半透明の赤いブラシを設定して
        //       (30, 30) から幅100×高100の楕円を描く（drawEllipse）

        // TODO: 青いペン（幅2）と半透明の青いブラシを設定して
        //       (160, 30) から幅120×高100の矩形を描く（drawRect）

        // TODO: 黒いペン・Arial 14pt Bold フォントで
        //       (30, 170) に "カスタム描画サンプル" と描く（drawText）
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
