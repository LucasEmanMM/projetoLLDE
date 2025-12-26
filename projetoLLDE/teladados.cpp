#include "teladados.h"
#include "ui_teladados.h"
TelaDados::TelaDados(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::TelaDados)
{
    ui->setupUi(this);
    Arquivos.TelaDados(ui);
}
TelaDados::~TelaDados()
{
    delete ui;
}
void TelaDados::on_btnProcurarArquivo_clicked()
{
    try {
        Arquivos.ProcuraArquivo();
        Arquivos.AbrirArquivo();
        ui->lineUrl->setText(Arquivos.getLocalFile_URL());
        QTableWidgetItem *Matricula;
        QTableWidgetItem *Nome;
        for (int a = 0; a < 56; a++)
        {
           Matricula = ui->textTabela->item(a,0);
           Nome = ui->textTabela->item(a,1);
           OBjLLDE.inseirFim(ejm::Pessoa(Nome->text(),Matricula->text()));
        }
     } catch (QString &erro) {
        QMessageBox::information(this,"erro",erro);
    }
}
void TelaDados::on_btnAcessarInicio_clicked()
{    try {
      if (OBjLLDE.acessarInicio().toString().isEmpty()){}
      else{
          ui->textTabela->setRowCount(1);
          for (int a = 0; a < 1; a++){
             {
                   ui->textTabela->setItem(a,0,new QTableWidgetItem(this->OBjLLDE.acessarInicio().getMatricula()));
                   ui->textTabela->setItem(a,1,new QTableWidgetItem(this->OBjLLDE.acessarInicio().getNome()));
                   ui->textTabela->setRowHeight(0,40);
              }
          }
      }
    }catch(QString &erro){
         QMessageBox::information(this,"erro",erro);
    }
}
void TelaDados::on_btnRetirarInicio_clicked()
{
    try {
        OBjLLDE.retirarInicio();
        ui->LineMatricula->clear();
        ui->LineNome->clear();
        ui->LineNumber->clear();
        ui->textTabela->clear();
        ui->textTabela->setRowCount(OBjLLDE.getQuantidadeDeElementos());
        int i = 0;
        for (int a = 1; a <= OBjLLDE.getQuantidadeDeElementos(); a++){
          OBjLLDE.acessarPosicao(a);
          ui->textTabela->setItem(i,0,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getMatricula()));
          ui->textTabela->setItem(i,1,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getNome()));
          ui->textTabela->setRowHeight(0,40);
           i++;
         }
    } catch (QString &erro) {
        QMessageBox::information(this,"erro",erro);
    }
}
void TelaDados::on_btnInisirInicio_clicked()
{
try {
        if ((Arquivos.EstaVazio()) || (ui->LineNome->text().isEmpty() && ui->LineMatricula->text().isEmpty())){
            throw QString("Não é possivel de inisir inicio");
        }
        else {
               OBjLLDE.inserirInicio(ejm::Pessoa(ui->LineNome->text(),ui->LineMatricula->text()));
               on_pushButton_clicked();
               ui->LineMatricula->clear();
               ui->LineNome->clear();
               ui->LineNumber->clear();
             }
    } catch (QString &erro){
        QMessageBox::information(this,"ERRO",erro);
    }
}
void TelaDados::on_btnRetirarPosicao_clicked()
{
    try {
        if (ui->LineNumber->text().toInt() > OBjLLDE.getQuantidadeDeElementos() || ui->LineNumber->text().isEmpty()){
          throw QString("Não é possivel retirar da posição");
        }else {
            if (!OBjLLDE.getQuantidadeDeElementos()){
                throw QString("Não é possivel retirar a lista vazia");
            }else {
                OBjLLDE.retirarPosicao(ui->LineNumber->text().toInt());
                ui->textTabela->clear();

                ui->textTabela->setRowCount(100);
                int i = 0;
            for (int a = 1; a <= OBjLLDE.getQuantidadeDeElementos(); a++){
                OBjLLDE.acessarPosicao(a);
                ui->textTabela->setItem(i,0,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getMatricula()));
                ui->textTabela->setItem(i,1,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getNome()));
                ui->textTabela->setRowHeight(0,40);
                i++;
               }
            }
        }
    } catch (QString &erro) {
      QMessageBox::information(this,"erro",erro);
    }
}
void TelaDados::on_btnAcessarPosicao_clicked()
{
    try {
         if (ui->LineNumber->text().isEmpty() || ui->LineNumber->text().toInt() < 1 || ui->LineNumber->text().toInt() > OBjLLDE.getQuantidadeDeElementos())
         {
            throw QString("Não é possivel acessar");
         }
         else {
             if (!OBjLLDE.getQuantidadeDeElementos()){
                throw QString("Acesso da lista está vazia");

                 ui->textTabela->setRowCount(1);

             }else {

                 ui->textTabela->clear();

                  for (int a = 0; a < 1; a++){

                 OBjLLDE.acessarPosicao(ui->LineNumber->text().toInt());
                 ui->textTabela->setItem(a,0,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(ui->LineNumber->text().toInt()).getMatricula()));
                 ui->textTabela->setItem(a,1,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(ui->LineNumber->text().toInt()).getNome()));
                 ui->textTabela->setRowHeight(0,40);
                }
             }
        }
    } catch (QString &erro) {
       QMessageBox::information(this,"ERROR",erro);
    }
}
void TelaDados::on_btnInisirPosicao_clicked()
{
    try {
        if ((ui->LineNumber->text().isEmpty() && ui->LineNome->text().isEmpty() && ui->LineMatricula->text().isEmpty()) || ui->LineNumber->text().toInt() < 1 || Arquivos.EstaVazio()){
           throw QString("Não é possivel inisir da posição");
        }else {

            ejm::Pessoa Objet(ui->LineNome->text(),ui->LineMatricula->text());
            OBjLLDE.insirirPosicao2(Objet,ui->LineNumber->text().toInt());
            ui->LineMatricula->clear();
            ui->LineNome->clear();
            ui->LineNumber->clear();
            ui->textTabela->clear();
            ui->textTabela->setRowCount(OBjLLDE.getQuantidadeDeElementos());
            int i = 0;
          for (int a = 1; a <= OBjLLDE.getQuantidadeDeElementos(); a++){
              OBjLLDE.acessarPosicao(a);
              ui->textTabela->setItem(i,0,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getMatricula()));
              ui->textTabela->setItem(i,1,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getNome()));
              ui->textTabela->setRowHeight(0,40);
              i++;
           }
        }
    } catch (QString &erro) {
       QMessageBox::information(this,"ERROR",erro);
    }
}

void TelaDados::on_pushButton_clicked(){
    try {
        if (Arquivos.EstaVazio() || !OBjLLDE.getQuantidadeDeElementos()){
             throw QString("A Lista está vazia");
        }else {
            ui->textTabela->clear();
            ui->textTabela->setRowCount(OBjLLDE.getQuantidadeDeElementos());
            int i = 0;
            for (int a = 1; a <= OBjLLDE.getQuantidadeDeElementos(); a++)
             {
                 OBjLLDE.acessarPosicao(a);
                 ui->textTabela->setItem(i,0,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getMatricula()));
                 ui->textTabela->setItem(i,1,new QTableWidgetItem(this->OBjLLDE.acessarPosicao(a).getNome()));
                 ui->textTabela->setRowHeight(0,40);
                 i++;
             }
        }
    }
     catch (QString &erro){
       QMessageBox::information(this,"ERROR",erro);
    }
}
void TelaDados::on_btnAcessarFim_clicked()
{
    try {
        if (!OBjLLDE.getQuantidadeDeElementos()){
            throw QString("A Lista está vazia");
        }else {
            ui->textTabela->setRowCount(100);
            ui->textTabela->clear();
            ui->textTabela->setItem(0,0,new QTableWidgetItem(this->OBjLLDE.acessarFim().getMatricula()));
            ui->textTabela->setItem(0,1,new QTableWidgetItem(this->OBjLLDE.acessarFim().getNome()));
            ui->textTabela->setRowHeight(0,40);
        }
    } catch (QString &erro)
    {
      QMessageBox::information(this,"ERROR",erro);
    }
}
void TelaDados::on_btnRetirarFim_clicked()
{
    try {
        if (!OBjLLDE.getQuantidadeDeElementos()){
            throw QString("Não é possivel retirar lista vazia");
        }else {
            OBjLLDE.retirarFim();
            ui->textTabela->setRowCount(100);
            ui->textTabela->clear();
            on_pushButton_clicked();
        }
    } catch (QString &erro)
    {
      QMessageBox::information(this,"ERROR",erro);
    }
}
void TelaDados::on_btnInserirFim_clicked()
{
    try {
        if ((ui->LineNome->text().isEmpty() && ui->LineMatricula->text().isEmpty()) ||!OBjLLDE.getQuantidadeDeElementos()){
            throw QString("Não é possivel inserir fim");
        }else {
            OBjLLDE.inseirFim(ejm::Pessoa(ui->LineNome->text(),ui->LineMatricula->text()));
            ui->textTabela->clear();
            on_pushButton_clicked();
        }
    } catch (QString &erro)
    {
      QMessageBox::information(this,"ERROR",erro);
    }
}
