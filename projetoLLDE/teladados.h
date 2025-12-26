#ifndef TELADADOS_H
#define TELADADOS_H
#include <no.h>
#include <QMainWindow>
#include <QString>
#include <pessoa.h>
#include <LLDE.h>
#include <arquivo.h>
#include <QMessageBox>

QT_BEGIN_NAMESPACE
namespace Ui { class TelaDados; }
QT_END_NAMESPACE

class TelaDados : public QMainWindow
{
    Q_OBJECT

public:
    TelaDados(QWidget *parent = nullptr);
    ~TelaDados();
private slots:
    void on_btnProcurarArquivo_clicked();
    void on_btnAcessarInicio_clicked();
    void on_btnRetirarInicio_clicked();
    void on_btnInisirInicio_clicked();
    void on_btnRetirarPosicao_clicked();
    void on_btnInisirPosicao_clicked();
    void on_btnAcessarPosicao_clicked();
    void on_pushButton_clicked();

    void on_btnAcessarFim_clicked();

    void on_btnRetirarFim_clicked();

    void on_btnInserirFim_clicked();

private:
    Ui::TelaDados *ui;
    Arquivo Arquivos;
    ejm::LLDE<ejm::Pessoa> OBjLLDE;
};
#endif // TELADADOS_H
