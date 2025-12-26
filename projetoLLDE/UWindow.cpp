#include "UWindow.h"
namespace Qui
{
Ui_TelaDados *UWindow::getUi() const
{
    return ui;
}

void UWindow::Tabela()
{
    QTableWidgetItem *lis;
    ui->textTabela->setRowCount(100);
    for (int b = 0; b < ui->textTabela->rowCount(); b++){
         lis = ui->textTabela->item(b,b);
         lis = new QTableWidgetItem();
         ui->textTabela->setItem(b,1,lis);
    }
}

void UWindow::LimparTabela()
{

}

void UWindow::setUiTelaDado(Ui_TelaDados *ui)
{
     this->ui = ui;
}
UWindow::UWindow()
{

}

}
