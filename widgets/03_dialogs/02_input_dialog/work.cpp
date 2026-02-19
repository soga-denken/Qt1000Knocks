// work.cpp — QInputDialog（作業用）
// 課題: ボタンを押すと各種入力ダイアログが開くように実装してください。

#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QInputDialog>
#include <QLineEdit>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("QInputDialog サンプル");
    QVBoxLayout *layout = new QVBoxLayout(&window);
    QLabel *result = new QLabel("入力結果がここに表示されます");
    layout->addWidget(result);

    // TODO: "テキスト入力" ボタンを作成し、クリック時に QInputDialog::getText を表示する
    //       入力が OK かつ空でない場合、"入力: <テキスト>" を result に表示する
    //       ヒント: QInputDialog::getText(parent, title, label, mode, defaultText, &ok)

    // TODO: "整数入力" ボタンを作成し、クリック時に QInputDialog::getInt を表示する
    //       入力が OK の場合、"整数: <値>" を result に表示する
    //       ヒント: QInputDialog::getInt(parent, title, label, value, min, max, step, &ok)

    // TODO: "リスト選択" ボタンを作成し、クリック時に QInputDialog::getItem を表示する
    //       items = {"Apple", "Banana", "Cherry"} から選択させる
    //       入力が OK の場合、"選択: <アイテム>" を result に表示する

    window.resize(300, 160);
    window.show();

    return app.exec();
}
