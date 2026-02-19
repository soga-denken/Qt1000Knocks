// work.cpp — QListView + QStringListModel（作業用）
// 課題: QStringListModel と QListView を接続し、項目の追加・削除を実装してください。

#include <QApplication>
#include <QWidget>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QListView>
#include <QStringListModel>
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("QListView + QStringListModel");

    // TODO: QStringListModel *model を作成し、{"Apple", "Banana", "Cherry"} を設定する

    // TODO: QListView *view を作成し、view->setModel(model) でモデルを設定する

    QLineEdit *input = new QLineEdit;
    input->setPlaceholderText("新しい項目を入力");
    QPushButton *addBtn = new QPushButton("追加");
    // TODO: addBtn クリック時に input のテキストを model の stringList に追加する
    //       model->setStringList() で更新し、input->clear() でクリアする

    QPushButton *delBtn = new QPushButton("選択を削除");
    // TODO: delBtn クリック時に view->currentIndex() で選択行を取得し
    //       model->removeRow(idx.row()) で削除する

    QVBoxLayout *main = new QVBoxLayout(&window);
    main->addWidget(new QLabel("モデル・ビューサンプル (QListView)"));
    // TODO: view を main レイアウトに追加する
    QHBoxLayout *inputRow = new QHBoxLayout;
    inputRow->addWidget(input);
    inputRow->addWidget(addBtn);
    main->addLayout(inputRow);
    main->addWidget(delBtn);

    window.resize(300, 300);
    window.show();

    return app.exec();
}
