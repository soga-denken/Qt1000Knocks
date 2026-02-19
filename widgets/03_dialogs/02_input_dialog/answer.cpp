// answer.cpp — QInputDialog（完成版）
// 学習ポイント: ユーザーからテキスト・整数・選択肢を入力してもらう

#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QInputDialog>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("QInputDialog サンプル");
    QVBoxLayout *layout = new QVBoxLayout(&window);
    QLabel *result = new QLabel("入力結果がここに表示されます");
    layout->addWidget(result);

    // テキスト入力
    QPushButton *textBtn = new QPushButton("テキスト入力");
    QObject::connect(textBtn, &QPushButton::clicked, [&]() {
        bool ok;
        QString text = QInputDialog::getText(&window, "入力", "名前:", QLineEdit::Normal, "", &ok);
        if (ok && !text.isEmpty())
            result->setText("入力: " + text);
    });
    layout->addWidget(textBtn);

    // 整数入力
    QPushButton *intBtn = new QPushButton("整数入力");
    QObject::connect(intBtn, &QPushButton::clicked, [&]() {
        bool ok;
        int val = QInputDialog::getInt(&window, "入力", "値:", 0, -100, 100, 1, &ok);
        if (ok)
            result->setText(QString("整数: %1").arg(val));
    });
    layout->addWidget(intBtn);

    // リストから選択
    QPushButton *itemBtn = new QPushButton("リスト選択");
    QObject::connect(itemBtn, &QPushButton::clicked, [&]() {
        bool ok;
        QStringList items = {"Apple", "Banana", "Cherry"};
        QString item = QInputDialog::getItem(&window, "選択", "果物:", items, 0, false, &ok);
        if (ok)
            result->setText("選択: " + item);
    });
    layout->addWidget(itemBtn);

    window.resize(300, 160);
    window.show();

    return app.exec();
}

#include <QLineEdit>  // QLineEdit::Normal のために必要
