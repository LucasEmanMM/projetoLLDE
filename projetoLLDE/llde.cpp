#include "llde.h"

namespace lem{
LLDE::LLDE():
    quantidadeDeElementos(0)
  , inicio(0)
  , fim(0)
{
}

bool LLDE::estaVazia()const{
    return (quantidadeDeElementos == 0);
}

QString LLDE::obterDadosLista() const {
    QString saida;
    No *aux = inicio;
    for(int i=0;i<quantidadeDeElementos;i++){
        saida+= "|" +QString::number(aux->getDado()) + "|<->";
        aux=aux->getProximo();
    }
    return saida;
     }

int LLDE::getQuantidadeDeElementos() const
{
    return quantidadeDeElementos;
}

void LLDE::inserirInicio(int elemento){
    try {
    No* aux = new No(elemento);
    if (estaVazia()){
       fim = inicio = aux;
       quantidadeDeElementos++;
       return;
}
    inicio->setAnterior(aux);
    aux->setProximo(inicio);
    inicio = aux;
    quantidadeDeElementos++;
} catch (std::bad_alloc &erro) {
        throw QString("No nao foi criado");
}
}

int LLDE::retirarInicio(){
    if(estaVazia()) throw QString ("Lista esta Vazia - retirarInicio");
    No* aux = inicio;
    quantidadeDeElementos--;
    inicio = aux->getProximo();
    int valor = aux->getDado();
    delete aux;
    return valor;
}

int LLDE::acessarInicio()const{
    if (estaVazia()) throw QString ("Lista esta vazia - acessarInicio");
    return inicio->getDado();
}

int LLDE::acessarFim()const{
    if (estaVazia()) throw QString ("Lista esta Vazia - acessarFim");
    return fim->getDado();
}

void LLDE::inserirFim(int elemento){
    try {
    No* aux = new No(elemento);
    if(estaVazia()){
        //inserirInicio(elemento);
        quantidadeDeElementos++;
        inicio = fim = aux;
        return;
    }
    fim->setProximo(aux);
    aux->setAnterior(fim);
    quantidadeDeElementos++;
    fim = aux;
    } catch (std::bad_alloc &erro) {
        throw QString("No nao foi criado");
}
}

int LLDE::retirarFim(){
    if(estaVazia()) throw QString ("Lista esta vazia - retirarVazia");
    if(quantidadeDeElementos == 1){
        No* aux = fim;
        quantidadeDeElementos = 0;
        inicio = fim = 0;
        int valor = aux->getDado();
        delete aux;
        return valor;
    }else if(quantidadeDeElementos > 1){
        No* aux = fim;
        fim = fim->getAnterior();
        fim->setProximo(0);
        int valor = aux->getDado();
        quantidadeDeElementos--;
        delete aux;
        return valor;
    }
}

int LLDE::acessarPosicao(int posicao){
    if (estaVazia()) throw QString ("Lista vazia - acessarPosciao");
    if (posicao < 0) throw QString ("Posicao nao pode ser menor que 0 - acessarPosicao");
    if (posicao >= quantidadeDeElementos) throw QString ("Posicao nao pode ser maior que a quantidade de elmentos - acessarPosicao");

    if(posicao == 0) return acessarInicio();
    if(posicao == quantidadeDeElementos-1) return acessarFim();

    No* aux = inicio;
    for (int p = 0; p < posicao; p++) {
        aux = aux->getProximo();
    }
    return aux->getDado();

}

void LLDE::inserirPosicao(int posicao, int elemento){
    if (posicao < 0) throw QString ("Posicao nao pode ser < 0 - inserirPosicao");
    if (posicao > quantidadeDeElementos) throw QString ("Posicao nao pode ser >= quantidade de elementos - retirarPosicao");
    if (estaVazia()) {inserirInicio(elemento); return;}
    if (posicao == 0) {inserirInicio(elemento); return;}
    if (posicao == quantidadeDeElementos) {inserirFim(elemento); return;}

    try {
            No* aux = new No(elemento);
                No* aux1 = inicio;
                for (int i = 0; i < posicao-1; i++) {
                    aux1 = aux1->getProximo();
                }
                aux->setProximo(aux1->getProximo());
                aux->setAnterior(aux1);
                aux1->getProximo()->setAnterior(aux);
                aux1->setProximo(aux);
            quantidadeDeElementos++;
        } catch (std::bad_alloc &erro) {
            throw QString("No nao foi criado");
        }
}

int LLDE::retirarPosicao(int posicao){
    if (estaVazia()) throw QString ("Lista vazia - retirarPosicao");
    if (posicao < 0) throw QString ("Posicao nao pode ser menor que 0 - retirarPosicao");
    if (posicao >= quantidadeDeElementos) throw QString ("Posicao nao pode ser maior que a quantidade de elementos - retirarPosicao");

        int valor;
        if (posicao == 0) {
            valor = inicio->getDado();
            No* aux = inicio;
            inicio = inicio->getProximo();
            if (inicio) inicio->setAnterior(0);
            else fim = 0;
            delete aux;
        }
        else if (posicao == quantidadeDeElementos-1) {
            valor = fim->getDado();
            No* aux = fim;
            fim = fim->getAnterior();
            if (fim) fim->setProximo(0);
            else inicio = 0;
            delete aux;
        }
        else {
            No* aux = inicio;
            for (int i = 0; i < posicao; i++) {
                aux = aux->getProximo();
            }
            valor = aux->getDado();
            aux->getAnterior()->setProximo(aux->getProximo());
            aux->getProximo()->setAnterior(aux->getAnterior());
            delete aux;
        }
        quantidadeDeElementos--;
        return valor;
}

void LLDE::inserirOrdenada(int elemento){
    if (estaVazia() || elemento < acessarPosicao(0)){
        inserirInicio(elemento);
        return;
    }

    if (elemento > acessarFim()){
        inserirFim(elemento);
        return;
    }

    No* aux = new No(elemento);
        No* aux1 = inicio;
        for(int i = 0; elemento > acessarPosicao(i+1); i++) {
            aux1 = aux1->getProximo();
        }
        aux->setProximo(aux1->getProximo());
        aux->setAnterior(aux1);
        aux1->getProximo()->setAnterior(aux);
        aux1->setProximo(aux);
    quantidadeDeElementos++;

}
}

