// answer.cpp — QTableView + QStandardItemModel（完成版）
// 学習ポイント: 行・列を持つテーブルデータの表示

#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QTableView>
#include <QStandardItemModel>
#include <QHeaderView>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("QTableView + QStandardItemModel");

    // モデル: 4行3列
    QStandardItemModel *model = new QStandardItemModel(4, 3, &window);

    // ヘッダーの設定
    model->setHorizontalHeaderLabels({"名前", "年齢", "都市"});

    // データの設定
    struct Row { const char *name; int age; const char *city; };
    Row data[] = {
        {"Alice", 30, "Tokyo"},
        {"Bob",   25, "Osaka"},
        {"Carol", 28, "Kyoto"},
        {"Dave",  35, "Nagoya"},
    };
    for (int r = 0; r < 4; ++r) {
        model->setItem(r, 0, new QStandardItem(data[r].name));
        model->setItem(r, 1, new QStandardItem(QString::number(data[r].age)));
        model->setItem(r, 2, new QStandardItem(data[r].city));
    }

    // ビューの作成
    QTableView *view = new QTableView;
    view->setModel(model);
    view->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    view->setSelectionBehavior(QAbstractItemView::SelectRows);  // 行単位で選択

    QVBoxLayout *layout = new QVBoxLayout(&window);
    layout->addWidget(new QLabel("QTableView サンプル"));
    layout->addWidget(view);

    window.resize(450, 220);
    window.show();

    return app.exec();
}
