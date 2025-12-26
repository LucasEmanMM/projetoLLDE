#include "teladados.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    TelaDados w;
    w.show();
    return a.exec();
}
