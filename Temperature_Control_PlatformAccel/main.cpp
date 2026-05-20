#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QDateTime dateTime1 = QDateTime::currentDateTime(); // 2026年3月24日 10:00
    QDateTime dateTime2 = QDateTime(QDate(2026, 5, 23), QTime(0, 0)); // 2026年5月23日 0:00


    if(dateTime1 < dateTime2)
    {

        QFont font(QStringLiteral("Tahoma"));   //设置一种字体
        font.setPixelSize(18);                  //字体大小，等同于PointSize的9点大小
        qApp->setFont(font);


        Widget w;
        w.show();
        return a.exec();


    }
    else
    {

        qDebug() << "data in done";
    }





}
