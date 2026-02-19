// work.cpp — QFileDialog（作業用）
// 課題: ファイル選択・保存・ディレクトリ選択ダイアログを実装してください。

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

    // TODO: "ファイルを開く" ボタンを作成し、クリック時に QFileDialog::getOpenFileName を表示する
    //       フィルタ: "テキストファイル (*.txt);;すべて (*)"
    //       パスを result に表示（キャンセルの場合は "キャンセル" と表示）

    // TODO: "ファイルを保存" ボタンを作成し、クリック時に QFileDialog::getSaveFileName を表示する
    //       保存先パスを result に表示

    // TODO: "フォルダを選択" ボタンを作成し、クリック時に QFileDialog::getExistingDirectory を表示する
    //       選択したフォルダパスを result に表示

    window.resize(350, 180);
    window.show();

    return app.exec();
}
