// work.cpp — ネストしたレイアウト（作業用）
// 課題: addStretch() と setContentsMargins() を使ってレイアウトを整えてください。

#include <QApplication>
#include <QWidget>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QPushButton>
#include <QLabel>
#include <QTextEdit>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Nested Layout");

    QVBoxLayout *mainLayout = new QVBoxLayout(&window);

    // TODO: mainLayout に QLabel("<b>テキストエディタ</b>") を追加する
    // TODO: mainLayout に QTextEdit を追加する

    // TODO: QHBoxLayout *btnLayout を作成する
    // TODO: btnLayout に addStretch() でスペースを追加してから
    //       "キャンセル" と "OK" ボタンを右側に並べる
    // TODO: mainLayout に btnLayout を追加する

    // TODO: mainLayout->setContentsMargins(10, 10, 10, 10) で余白を設定する
    // TODO: mainLayout->setSpacing(8) でウィジェット間の間隔を設定する

    window.resize(400, 250);
    window.show();

    return app.exec();
}
