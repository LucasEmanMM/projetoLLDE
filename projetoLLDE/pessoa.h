#ifndef PESSOA_H
#define PESSOA_H
#include<QString>
namespace ejm{
class Pessoa
{
private:
    QString nome;
    QString matricula;
public:
    Pessoa(const QString &nome, const QString &matricula);
    Pessoa();
    const QString &getNome() const;
    void setNome(const QString &newNome);
    const QString &getMatricula() const;
    void setMatricula(const QString &newMatricula);
    QString toString()const;
};
}
#endif // PESSOA_H
