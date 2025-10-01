#include "maintojo.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainTojo w;
    w.show();
    
    return a.exec();
}
