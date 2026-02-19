// work.cpp — マウスイベント（作業用）
// 課題: mousePressEvent, mouseMoveEvent, mouseReleaseEvent を実装してください。

#include <QApplication>
#include <QWidget>
#include <QPainter>
#include <QMouseEvent>
#include <QPoint>
#include <QVBoxLayout>
#include <QLabel>

class MouseWidget : public QWidget
{
public:
    explicit MouseWidget(QWidget *parent = nullptr) : QWidget(parent)
    {
        setMouseTracking(true);  // ボタンを押さなくても mouseMoveEvent を受け取る
        setMinimumSize(300, 200);
    }

    QLabel *statusLabel = nullptr;

protected:
    // TODO: mousePressEvent をオーバーライドする
    //       m_pos = event->pos() でクリック位置を保存する
    //       m_pressed = true にして update() を呼ぶ
    //       statusLabel に "押した: (x, y)" を表示する

    // TODO: mouseMoveEvent をオーバーライドする
    //       statusLabel に "移動: (x, y)" を表示する

    // TODO: mouseReleaseEvent をオーバーライドする
    //       m_pressed = false にして update() を呼ぶ
    //       statusLabel に "離した" を表示する

    void paintEvent(QPaintEvent *) override
    {
        QPainter painter(this);
        painter.fillRect(rect(), Qt::lightGray);
        if (m_pressed) {
            painter.setPen(Qt::NoPen);
            painter.setBrush(Qt::red);
            painter.drawEllipse(m_pos, 10, 10);  // クリック位置に円を描画
        }
        painter.setPen(Qt::black);
        painter.drawText(10, 20, "ウィジェット内をクリックしてください");
    }

private:
    QPoint m_pos;
    bool   m_pressed = false;
};

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("マウスイベント");

    QVBoxLayout *layout = new QVBoxLayout(&window);
    MouseWidget *mw = new MouseWidget;
    QLabel *label = new QLabel("ここにマウス操作の情報が表示されます");
    mw->statusLabel = label;

    layout->addWidget(mw);
    layout->addWidget(label);
    window.resize(350, 260);
    window.show();

    return app.exec();
}
