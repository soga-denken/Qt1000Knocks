// work.cpp — QString::arg() フォーマット（作業用）
// 課題: arg() を使って文字列を組み立ててみましょう。

#include <QCoreApplication>
#include <QString>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    // TODO: "%1 へようこそ！" の %1 に "Qt" を埋め込んで出力する

    // TODO: "%1 + %2 = %3" に 3, 4, 3+4 を埋め込んで出力する

    // TODO: "[%1]" に 42 を幅6・右寄せで埋め込んで出力する（arg(42, 6)）
    // TODO: "[%1]" に 42 を幅6・左寄せで埋め込んで出力する（arg(42, -6)）
    // TODO: "[%1]" に 42 を幅6・0埋めで出力する（arg(42, 6, 10, QChar('0'))）

    return 0;
}
