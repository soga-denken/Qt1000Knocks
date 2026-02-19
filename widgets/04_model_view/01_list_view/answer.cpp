// answer.cpp — QListView + QStringListModel（完成版）
// 学習ポイント: モデル・ビューアーキテクチャの基礎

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

    // モデルの作成
    QStringListModel *model = new QStringListModel(&window);
    model->setStringList({"Apple", "Banana", "Cherry"});

    // ビューの作成（モデルをセット）
    QListView *view = new QListView;
    view->setModel(model);

    // 追加ボタンと入力フィールド
    QLineEdit *input = new QLineEdit;
    input->setPlaceholderText("新しい項目を入力");
    QPushButton *addBtn = new QPushButton("追加");
    QObject::connect(addBtn, &QPushButton::clicked, [&]() {
        if (input->text().isEmpty()) return;
        QStringList list = model->stringList();
        list.append(input->text());
        model->setStringList(list);
        input->clear();
    });

    // 削除ボタン
    QPushButton *delBtn = new QPushButton("選択を削除");
    QObject::connect(delBtn, &QPushButton::clicked, [&]() {
        QModelIndex idx = view->currentIndex();
        if (idx.isValid())
            model->removeRow(idx.row());
    });

    QVBoxLayout *main = new QVBoxLayout(&window);
    main->addWidget(new QLabel("モデル・ビューサンプル (QListView)"));
    main->addWidget(view);
    QHBoxLayout *inputRow = new QHBoxLayout;
    inputRow->addWidget(input);
    inputRow->addWidget(addBtn);
    main->addLayout(inputRow);
    main->addWidget(delBtn);

    window.resize(300, 300);
    window.show();

    return app.exec();
}
