 #include "pessoa.h"
namespace ejm {
Pessoa::Pessoa(const QString &nome, const QString &matricula):
    nome(nome),
    matricula(matricula)
{
}
Pessoa::Pessoa():
    nome(""),
    matricula("")
{
}
const QString &Pessoa::getMatricula() const
{
    return matricula;
}

void Pessoa::setMatricula(const QString &newMatricula)
{
    matricula = newMatricula;
}

const QString &Pessoa::getNome() const
{
    return nome;
}

void Pessoa::setNome(const QString &newNome)
{
    nome = newNome;
}
QString Pessoa::toString()const{
    QString saida = "Pessoa: { ";
    saida += " nome : " + nome + ", ";
    saida += " matricula: " + matricula + " }";
    return saida;
}
}
