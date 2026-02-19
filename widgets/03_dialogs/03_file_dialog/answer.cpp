// answer.cpp — QFileDialog（完成版）
// 学習ポイント: ファイル選択・保存・ディレクトリ選択ダイアログ

#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QFileDialog>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("QFileDialog サンプル");
    QVBoxLayout *layout = new QVBoxLayout(&window);
    QLabel *result = new QLabel("選択結果がここに表示されます");
    result->setWordWrap(true);
    layout->addWidget(result);

    // ファイルを開く
    QPushButton *openBtn = new QPushButton("ファイルを開く");
    QObject::connect(openBtn, &QPushButton::clicked, [&]() {
        QString path = QFileDialog::getOpenFileName(&window, "ファイルを開く", "",
                                                     "テキストファイル (*.txt);;すべて (*)");
        result->setText(path.isEmpty() ? "キャンセル" : "開く: " + path);
    });
    layout->addWidget(openBtn);

    // ファイルを保存
    QPushButton *saveBtn = new QPushButton("ファイルを保存");
    QObject::connect(saveBtn, &QPushButton::clicked, [&]() {
        QString path = QFileDialog::getSaveFileName(&window, "ファイルを保存", "",
                                                     "テキストファイル (*.txt)");
        result->setText(path.isEmpty() ? "キャンセル" : "保存先: " + path);
    });
    layout->addWidget(saveBtn);

    // ディレクトリを選択
    QPushButton *dirBtn = new QPushButton("フォルダを選択");
    QObject::connect(dirBtn, &QPushButton::clicked, [&]() {
        QString dir = QFileDialog::getExistingDirectory(&window, "フォルダを選択");
        result->setText(dir.isEmpty() ? "キャンセル" : "フォルダ: " + dir);
    });
    layout->addWidget(dirBtn);

    window.resize(350, 180);
    window.show();

    return app.exec();
}
