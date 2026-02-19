// work.cpp — QMessageBox（作業用）
// 課題: ボタンを押すと各種 QMessageBox が表示されるように実装してください。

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

    // TODO: "情報" ボタンを作成し、クリック時に QMessageBox::information を表示する
    //       閉じたら result のテキストを "情報ダイアログを閉じました" に更新する

    // TODO: "警告" ボタンを作成し、クリック時に QMessageBox::warning を表示する
    //       閉じたら result のテキストを "警告ダイアログを閉じました" に更新する

    // TODO: "確認（Yes/No）" ボタンを作成し、クリック時に QMessageBox::question を表示する
    //       Yes/No の選択結果を result のテキストに表示する
    //       （QMessageBox::Yes | QMessageBox::No を渡す）

    window.resize(250, 150);
    window.show();

    return app.exec();
}
