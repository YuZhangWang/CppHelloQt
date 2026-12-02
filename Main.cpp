/*
 * @author: YuZhangWang
 * @date: 2022-10-16 15:20:17
 * @link: https://yuzhang.wang/
 */

#include <QApplication>
#include <QPushButton>

int main(int ArgumentCount, char* ArgumentValues[])
{
    QApplication Application(ArgumentCount, ArgumentValues);
    QPushButton Button("Hello world!", nullptr);
    Button.resize(200, 100);
    Button.show();
    return QApplication::exec();
}
