#ifndef UWINDOW_H
#define UWINDOW_H
#include <QString>
#include <ui_teladados.h>
#include <QTableWidgetItem>

namespace Qui {
class UWindow
{
private :
    Ui_TelaDados *ui;
    QTableWidgetItem *objetItem;
public:

    void Tabela();
    void SetTextTabela(QString txt_0,QString txt_1);
    void LimparTabela();
    void setUiTelaDado(Ui_TelaDados *ui);
    UWindow();
    Ui_TelaDados *getUi() const;
};
}
#endif // UWINDOW_H
