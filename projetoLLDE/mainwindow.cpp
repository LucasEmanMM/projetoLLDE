#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_inserirInicio_clicked()
{
    try {
        bool ehInt;
        int valorInserido = ui->lineEdit_Valor->text().toInt(&ehInt);
        if (!ehInt) throw QString ("Valor inserio nao e um valor inteiro");
                l1.inserirInicio(valorInserido);
                saida = l1.obterDadosLista();
                ui->textEdit_Saida->setText(saida);
                ui->lineEdit_Valor->clear();

                saidaQ = QString::number(l1.getQuantidadeDeElementos());
                ui->lineEdit_QDE->setText(saidaQ);

    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_acessarInicio_clicked()
{
    try {
        QString saida2;

         saida2 = QString::number(l1.acessarInicio());
        ui->lineEdit_Valor->setText(saida2);



    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_retirarInicio_clicked()
{
    try {
        QString retirado;
        retirado = QString::number(l1.retirarInicio());
        saida = l1.obterDadosLista();
        ui->textEdit_Saida->setText(saida);

        ui->lineEdit_Valor->setText(retirado);

        saidaQ = QString::number(l1.getQuantidadeDeElementos());
        ui->lineEdit_QDE->setText(saidaQ);

    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_InserirFim_clicked()
{
    try {
        bool ehInt;
        int valorInserido = ui->lineEdit_Valor->text().toInt(&ehInt);
        if (!ehInt) throw QString ("Valor inserio nao e um valor inteiro");
                l1.inserirFim(valorInserido);
                saida = l1.obterDadosLista();
                ui->textEdit_Saida->setText(saida);
                ui->lineEdit_Valor->clear();

                saidaQ = QString::number(l1.getQuantidadeDeElementos());
                ui->lineEdit_QDE->setText(saidaQ);
    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_AcessarFim_clicked()
{
    try{
    QString saida2;

     saida2 = QString::number(l1.acessarFim());
    ui->lineEdit_Valor->setText(saida2);
    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_RetirarFim_clicked()
{
    try {
        QString retirado;
        retirado = QString::number(l1.retirarFim());
        saida = l1.obterDadosLista();
        ui->textEdit_Saida->setText(saida);
        ui->lineEdit_Valor->setText(retirado);
        saidaQ = QString::number(l1.getQuantidadeDeElementos());
        ui->lineEdit_QDE->setText(saidaQ);
    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_inserirPosicao_clicked()
{
    try {
        int valorInserido = ui->lineEdit_Valor->text().toInt();
        int posicao = ui->lineEdit_Posicao->text().toInt();

                l1.inserirPosicao(posicao, valorInserido);
                saida = l1.obterDadosLista();
                ui->textEdit_Saida->setText(saida);
                ui->lineEdit_Valor->clear();
                ui->lineEdit_Posicao->clear();
                saidaQ = QString::number(l1.getQuantidadeDeElementos());
                ui->lineEdit_QDE->setText(saidaQ);

    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_acessarPosicao_clicked()
{
    try {
        QString saida2;
        int posicao;

        posicao = ui->lineEdit_Posicao->text().toInt();
        saida2 = QString::number(l1.acessarPosicao(posicao));
        ui->lineEdit_Valor->setText(saida2);
        ui->lineEdit_Posicao->clear();

    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }
}


void MainWindow::on_pushButton_retirarPosicao_clicked()
{
    try {
        QString retirado;
        int posicao;

        posicao = ui->lineEdit_Posicao->text().toInt();
        retirado = QString::number(l1.retirarPosicao(posicao));
        saida = l1.obterDadosLista();
        ui->textEdit_Saida->setText(saida);
        ui->lineEdit_Valor->setText(retirado);
        ui->lineEdit_Posicao->clear();
        saidaQ = QString::number(l1.getQuantidadeDeElementos());
        ui->lineEdit_QDE->setText(saidaQ);

    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }

}


void MainWindow::on_pushButton_Ordenada_clicked()
{
    try {
        bool ehInt;
        int valorInserido = ui->lineEdit_Valor->text().toInt(&ehInt);
        if (!ehInt) throw QString ("Valor inserio nao e um valor inteiro");
                l1.inserirOrdenada(valorInserido);
                saida = l1.obterDadosLista();
                ui->textEdit_Saida->setText(saida);
                ui->lineEdit_Valor->clear();
                saidaQ = QString::number(l1.getQuantidadeDeElementos());
                ui->lineEdit_QDE->setText(saidaQ);
    } catch (QString &erro) {
        QMessageBox::information(this, "ERRO NO SISTEMA", erro);
    }

}

