#include "arquivo.h"

QString Arquivo::getLocalFile_URL() const
{
    return LocalFile_URL;
}
bool Arquivo::EstaVazio() const
{
    return (this->LocalFile_URL.isEmpty());
}
ejm::Pessoa Arquivo::GetPessoa()
{
   return this->QPessoa;
}
void Arquivo::TelaDados(Ui_TelaDados *ui)
{
    this->Qui = ui;
}
Ui_TelaDados Arquivo::GetTelaDados() const
{
    return *Qui;
}
void Arquivo::AbrirArquivo()
{
    QString texto;
    std::string linha;
    QStringList list;
    int p=0;
    if (LocalFile_URL.isEmpty()) {throw QString("Arquivo não foi selecionado");}
           std::ifstream arquivo;
           arquivo.open(LocalFile_URL.toStdString().c_str());
           if(!arquivo.is_open()) {throw QString("ERRO Arquivo não pode ser aberto");}
           getline(arquivo,linha);
           while(!arquivo.eof()){
               texto = QString::fromStdString(linha);
               list = texto.split(";");
               getline(arquivo,linha);
               Qui->textTabela->setRowCount(56);
               Qui->textTabela->setItem(p,0,new QTableWidgetItem(list[0]));
               Qui->textTabela->setItem(p,1,new QTableWidgetItem(list[1]));
               Qui->textTabela->setRowHeight(0,35);
               p++;
           }
}
void Arquivo::ProcuraArquivo()
{
    QFileDialog fileD;
    this->LocalFile_URL = fileD.getOpenFileName(nullptr,"Abrir o arquivo",QDir::currentPath(),"Arquivos Textos (*.csv *.txt)");
}
Arquivo::Arquivo(){}


