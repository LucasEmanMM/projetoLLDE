#ifndef LLDE_H
#define LLDE_H
#include<no.h>
#include <QString>
namespace ejm{
template<class tipo>
class LLDE{
private:
    int quantidadeDeElementos;
    No<tipo>* inicio;
    No<tipo>* fim;
public:
    LLDE();
    int getQuantidadeDeElementos() const;
    void inserirInicio(const tipo &elemento);
    void inseirFim(tipo elemento);
    tipo acessarInicio()const;
    tipo acessarFim()const;
    void retirarInicio();
    tipo retirarFim();

    void insirirPosicao(tipo elemento, int posicao);
    void insirirPosicao2(tipo elemento, int pos);
    void retirarPosicao(int posicao);
    tipo acessarPosicao(int posicao);
};
template<class tipo>
int LLDE<tipo>::getQuantidadeDeElementos() const
{
    return quantidadeDeElementos;
}
template<class tipo>
LLDE<tipo>::LLDE():
    quantidadeDeElementos(0),
    inicio(0),
    fim(0)
{
}
template<class tipo>
void LLDE<tipo>::inserirInicio(const tipo &elemento){
    try {
        No<tipo> *pAux = new No<tipo>(elemento);
        pAux->setProximo(inicio);
        inicio = pAux;
        quantidadeDeElementos++;
        if(!fim) fim = pAux;
    } catch (std::bad_alloc &erro) {
        throw QString("Classe LLDE - IncluirInicio - Objeto No não foi criado");
    }
}
template<class tipo>
tipo LLDE<tipo>::acessarInicio()const{
    if(!quantidadeDeElementos) throw QString("Acessar Inicio Lista Vazia");
    else
    return inicio->getDado();
}
template<class tipo>
void LLDE<tipo>::retirarInicio(){
    if(!quantidadeDeElementos) throw QString("Lista Vazia");
    No<tipo> *pAux = inicio;
    inicio = inicio->getProximo();
    quantidadeDeElementos--;
    if(!quantidadeDeElementos){fim = 0;}
    delete pAux;
}
template<class tipo>
tipo LLDE<tipo>::acessarPosicao(int posicao){
    No<tipo> *pAux = inicio;
        int percorre = 1;

       while(percorre != posicao){

            pAux = pAux->getProximo();
            percorre++;
       }
        return pAux->getDado();
}
template<class tipo>
void LLDE<tipo>::retirarPosicao(int posicao){
    if(!quantidadeDeElementos) throw QString("Lista Vazia");

    No<tipo> *pAux = inicio;
    No<tipo> *pAux2 = inicio;

    int percorre = 1;

    pAux2 = pAux2->getProximo();   

   while(percorre != posicao - 1){
       pAux = pAux->getProximo();
       pAux2 = pAux2->getProximo();
       percorre++;
   }

   while(percorre != getQuantidadeDeElementos()){
       pAux->setProximo(pAux2->getProximo());
        percorre++;
   }

   quantidadeDeElementos--;
   if(!quantidadeDeElementos){fim = 0;}
}


template<class tipo>
void LLDE<tipo>::insirirPosicao(tipo elemento, int posicao){

    No<tipo> *pAux = inicio;
    No<tipo> *pAux2 = inicio;
   int percorre = 1;
   while(percorre != posicao){
        pAux = pAux->getProximo();
         percorre++;
 }
   pAux->setDado(elemento);
}

template<class tipo>
void LLDE<tipo>::insirirPosicao2(tipo elemento, int pos){

    if(pos < 0 || pos > quantidadeDeElementos) throw QString("Posicao fora do parametro - IQ");
        if(pos == quantidadeDeElementos){
            inseirFim(elemento);
            return;
        }
        if(pos == 1 || quantidadeDeElementos == 0){
            inserirInicio(elemento);
            return;
        }
        else {
            try {
                No<tipo> *pAux = inicio;
                No<tipo> *novo = new No<tipo>(elemento);

                int cont = 0;

                while(cont < pos - 2){
                    pAux = pAux->getProximo();
                    cont ++;
                }

                pAux->getProximo()->setAnterior(novo);
                novo->setProximo(pAux->getProximo());
                pAux->setProximo(novo);
                novo->setAnterior(pAux);
                quantidadeDeElementos ++;

            }  catch (std::bad_alloc&) {
                throw QString("Memoria insuficiente");
            }
       }
}
template<class tipo>
void LLDE<tipo>::inseirFim(tipo elemento){

    No<tipo> *novo = new No<tipo>(elemento);
       if(quantidadeDeElementos == NULL){
           inicio=fim=novo;
           quantidadeDeElementos++;
           return;
       }
       fim->setProximo(novo);
       novo->setAnterior(fim);
       fim = novo;
       quantidadeDeElementos++;
   }

template<class tipo>
tipo LLDE<tipo>::acessarFim()const{

    if(!quantidadeDeElementos) throw QString("Acessar Inicio Lista Vazia");
    else
    return fim->getDado();
}


template<class tipo>
tipo LLDE<tipo>::retirarFim(){

    if (quantidadeDeElementos == 0) throw QString("Não é possivel retirar, a lista está vazia");
        tipo pAux = fim->getDado();
        if(quantidadeDeElementos == 1){
         retirarInicio();
         return pAux;
        }
        fim = fim->getAnterior();
        delete fim->getProximo();
        fim->setProximo(0);
        quantidadeDeElementos--;
        return pAux;
  }
}
#endif // LLDE_H














