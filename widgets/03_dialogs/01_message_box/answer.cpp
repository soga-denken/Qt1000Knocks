// answer.cpp — QMessageBox（完成版）
// 学習ポイント: 情報・警告・確認ダイアログを表示する

#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QMessageBox>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("QMessageBox サンプル");
    QVBoxLayout *layout = new QVBoxLayout(&window);
    QLabel *result = new QLabel("ボタンを押してください");
    layout->addWidget(result);

    // 情報ダイアログ
    QPushButton *infoBtn = new QPushButton("情報");
    QObject::connect(infoBtn, &QPushButton::clicked, [&]() {
        QMessageBox::information(&window, "情報", "これは情報メッセージです。");
        result->setText("情報ダイアログを閉じました");
    });
    layout->addWidget(infoBtn);

    // 警告ダイアログ
    QPushButton *warnBtn = new QPushButton("警告");
    QObject::connect(warnBtn, &QPushButton::clicked, [&]() {
        QMessageBox::warning(&window, "警告", "これは警告メッセージです！");
        result->setText("警告ダイアログを閉じました");
    });
    layout->addWidget(warnBtn);

    // 確認ダイアログ（Yes/No）
    QPushButton *askBtn = new QPushButton("確認（Yes/No）");
    QObject::connect(askBtn, &QPushButton::clicked, [&]() {
        auto btn = QMessageBox::question(&window, "確認", "続行しますか？",
                                         QMessageBox::Yes | QMessageBox::No);
        result->setText(btn == QMessageBox::Yes ? "Yes を選択" : "No を選択");
    });
    layout->addWidget(askBtn);

    window.resize(250, 150);
    window.show();

    return app.exec();
}
