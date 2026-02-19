// answer.cpp — ネストしたレイアウト（完成版）
// 学習ポイント: addStretch() でスペースを挿入、setContentsMargins() で余白設定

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

    // タイトルラベル
    mainLayout->addWidget(new QLabel("<b>テキストエディタ</b>"));

    // テキスト編集エリア
    mainLayout->addWidget(new QTextEdit);

    // ボタン行（右寄せにするためにストレッチを先に追加）
    QHBoxLayout *btnLayout = new QHBoxLayout;
    btnLayout->addStretch();  // 左側の空きスペース
    btnLayout->addWidget(new QPushButton("キャンセル"));
    btnLayout->addWidget(new QPushButton("OK"));
    mainLayout->addLayout(btnLayout);

    // 余白の設定
    mainLayout->setContentsMargins(10, 10, 10, 10);
    mainLayout->setSpacing(8);

    window.resize(400, 250);
    window.show();

    return app.exec();
}
