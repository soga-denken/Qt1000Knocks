// work.cpp — シグナル＆スロット基礎（作業用）
//
// 課題:
//   下記の TODO を埋めて、Counter の値が変わるたびに
//   Logger とラムダがそれぞれ反応するプログラムを完成させてください。
//
// ヒント:
//   - Q_OBJECT マクロを忘れずに
//   - シグナルは emit で発行する
//   - connect() の引数は (&送信オブジェクト, &クラス::シグナル, &受信オブジェクト, &クラス::スロット)

#include <QCoreApplication>
#include <QObject>
#include <QDebug>

class Counter : public QObject
{
    // TODO: Q_OBJECT マクロを追加する

public:
    explicit Counter(QObject *parent = nullptr) : QObject(parent), m_value(0) {}

    int value() const { return m_value; }

public slots:
    void setValue(int value)
    {
        if (value != m_value) {
            m_value = value;
            // TODO: valueChanged シグナルを emit する
        }
    }

signals:
    // TODO: int 型の引数を持つ valueChanged シグナルを宣言する

private:
    int m_value;
};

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

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    Counter counter;
    Logger  logger;

    // TODO: counter.valueChanged を logger.onValueChanged に接続する

    // TODO: counter.valueChanged にラムダを接続する（受け取った値を qDebug() で出力する）

    qDebug() << "--- setValue(10) ---";
    counter.setValue(10);

    qDebug() << "--- setValue(10) (同じ値なのでシグナルは発行されない) ---";
    counter.setValue(10);

    qDebug() << "--- setValue(42) ---";
    counter.setValue(42);

    return 0;
}

#include "work.moc"
