#ifndef ARQUIVO_H
#define ARQUIVO_H

#include <QFileDialog>
#include <QDir>
#include <pessoa.h>
#include <ui_teladados.h>
#include <no.h>
#include <fstream>

class Arquivo{
private :
     QString LocalFile_URL;
     ejm::Pessoa QPessoa;
      Ui_TelaDados *Qui;
public:
    void TelaDados(Ui_TelaDados *ui);
    Ui_TelaDados GetTelaDados() const;
    void AbrirArquivo();
    void ProcuraArquivo();
    Arquivo();
    QString getLocalFile_URL() const;
    bool EstaVazio() const;
    ejm::Pessoa GetPessoa();
private slots:
    void on_AcessarFimBnt_clicked();
    void on_pushButton_2_clicked();
};

#endif // ARQUIVO_H
