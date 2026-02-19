// answer.cpp — マウスイベント（完成版）
// 学習ポイント: mousePressEvent, mouseMoveEvent, mouseReleaseEvent の処理

#include <QApplication>
#include <QWidget>
#include <QPainter>
#include <QMouseEvent>
#include <QPoint>
#include <QStatusBar>
#include <QVBoxLayout>
#include <QLabel>

class MouseWidget : public QWidget
{
public:
    explicit MouseWidget(QWidget *parent = nullptr) : QWidget(parent)
    {
        setMouseTracking(true);  // マウスボタンを押さなくても mouseMoveEvent を受け取る
        setMinimumSize(300, 200);
    }

    QLabel *statusLabel = nullptr;

protected:
    void mousePressEvent(QMouseEvent *event) override
    {
        m_pos = event->pos();
        m_pressed = true;
        update();  // repaint を要求
        if (statusLabel)
            statusLabel->setText(QString("押した: (%1, %2)").arg(m_pos.x()).arg(m_pos.y()));
    }

    void mouseMoveEvent(QMouseEvent *event) override
    {
        if (statusLabel)
            statusLabel->setText(QString("移動: (%1, %2)").arg(event->pos().x()).arg(event->pos().y()));
    }

    void mouseReleaseEvent(QMouseEvent *) override
    {
        m_pressed = false;
        update();
        if (statusLabel)
            statusLabel->setText("離した");
    }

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
