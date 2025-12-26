#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <llde.h>
#include <QMainWindow>
#include <QMessageBox>
#include <QString>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_inserirInicio_clicked();

    void on_pushButton_acessarInicio_clicked();

    void on_pushButton_retirarInicio_clicked();

    void on_pushButton_InserirFim_clicked();

    void on_pushButton_AcessarFim_clicked();

    void on_pushButton_RetirarFim_clicked();

    void on_pushButton_inserirPosicao_clicked();

    void on_pushButton_acessarPosicao_clicked();

    void on_pushButton_retirarPosicao_clicked();

    void on_pushButton_Ordenada_clicked();

private:
    Ui::MainWindow *ui;
    lem::LLDE l1;
    QString saida = "";
    QString saidaQ = "";
};
#endif // MAINWINDOW_H
