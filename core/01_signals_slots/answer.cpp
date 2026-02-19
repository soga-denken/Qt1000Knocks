// answer.cpp — シグナル＆スロット基礎（完成版）
//
// 学習ポイント:
//   - QObject を継承したクラスの定義
//   - Q_OBJECT マクロの役割
//   - signals / slots キーワード
//   - QObject::connect() の使い方
//   - emit によるシグナル発行
//   - ラムダをスロットとして接続する方法

#include <QCoreApplication>
#include <QObject>
#include <QDebug>

// ------------------------------------------------------------------
// Counter クラス: 値が変化したらシグナルを発行する
// ------------------------------------------------------------------
class Counter : public QObject
{
    Q_OBJECT  // シグナル・スロットを使うために必須

public:
    explicit Counter(QObject *parent = nullptr) : QObject(parent), m_value(0) {}

    int value() const { return m_value; }

public slots:
    // スロット: 外部から値をセットするときに呼ばれる
    void setValue(int value)
    {
        if (value != m_value) {
            m_value = value;
            emit valueChanged(m_value);  // シグナルを発行
        }
    }

signals:
    // シグナル: 値が変わったときに発行される（実装は Qt が自動生成）
    void valueChanged(int newValue);

private:
    int m_value;
};

// ------------------------------------------------------------------
// Logger クラス: シグナルを受け取ってログ出力するスロットを持つ
// ------------------------------------------------------------------
class Logger : public QObject
{
    Q_OBJECT

public:
    explicit Logger(QObject *parent = nullptr) : QObject(parent) {}

public slots:
    void onValueChanged(int value)
    {
        qDebug() << "[Logger] 値が変わりました:" << value;
    }
};

// ------------------------------------------------------------------
// main
// ------------------------------------------------------------------
int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    Counter counter;
    Logger  logger;

    // (1) オブジェクトのスロットと接続
    QObject::connect(&counter, &Counter::valueChanged,
                     &logger,  &Logger::onValueChanged);

    // (2) ラムダをスロットとして接続
    QObject::connect(&counter, &Counter::valueChanged,
                     [](int v) {
                         qDebug() << "[Lambda] valueChanged シグナル受信, 値 =" << v;
                     });

    // setValue() を呼ぶと内部でシグナルが emit される
    qDebug() << "--- setValue(10) ---";
    counter.setValue(10);

    qDebug() << "--- setValue(10) (同じ値なのでシグナルは発行されない) ---";
    counter.setValue(10);

    qDebug() << "--- setValue(42) ---";
    counter.setValue(42);

    return 0;
}

// MOC (Meta-Object Compiler) が処理するために必要
#include "answer.moc"
