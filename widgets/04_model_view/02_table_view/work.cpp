// work.cpp — QTableView + QStandardItemModel（作業用）
// 課題: 4行3列のテーブルデータを QTableView で表示してください。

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

    // TODO: QStandardItemModel *model を 4行3列で作成する（new QStandardItemModel(4, 3, &window)）

    // TODO: model のヘッダーを {"名前", "年齢", "都市"} に設定する（setHorizontalHeaderLabels）

    // TODO: 以下のデータを model->setItem(row, col, new QStandardItem(text)) で設定する
    //   行0: "Alice", "30", "Tokyo"
    //   行1: "Bob",   "25", "Osaka"
    //   行2: "Carol", "28", "Kyoto"
    //   行3: "Dave",  "35", "Nagoya"

    // TODO: QTableView *view を作成し、view->setModel(model) でモデルを設定する
    // TODO: view->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch) で列幅を均等にする
    // TODO: view->setSelectionBehavior(QAbstractItemView::SelectRows) で行単位選択にする

    QVBoxLayout *layout = new QVBoxLayout(&window);
    layout->addWidget(new QLabel("QTableView サンプル"));
    // TODO: view を layout に追加する

    window.resize(450, 220);
    window.show();

    return app.exec();
}
