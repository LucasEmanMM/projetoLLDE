#ifndef NO_H
#define NO_H
namespace ejm{
template<class tipo>
class No
{
private:
    No* anterior;
    tipo dado;
    No* proximo;
public:
    No();
    No(tipo elemento);
    const tipo &getDado() const;
    void setDado(const tipo &newDado);
    No *getProximo() const;
    void setProximo(No *newProximo);
    No *getAnterior() const;
    void setAnterior(No *newAnterior);
};
template<class tipo>
No<tipo>::No():
    anterior(0),
    dado(),
    proximo(0)
{
}
template<class tipo>
No<tipo>::No(tipo elemento):
    anterior(0),
    dado(elemento),
    proximo(0)
{
}
template<class tipo>
No<tipo>* No<tipo>::getAnterior() const
{
    return anterior;
}
template<class tipo>
void No<tipo>::setAnterior(No *newAnterior)
{
    anterior = newAnterior;
}
template<class tipo>
No<tipo>* No<tipo>::getProximo() const
{
    return proximo;
}
template<class tipo>
void No<tipo>::setProximo(No *newProximo)
{
    proximo = newProximo;
}
template<class tipo>
const tipo& No<tipo>::getDado() const
{
    return dado;
}
template<class tipo>
void No<tipo>::setDado(const tipo &newDado)
{
    dado = newDado;
}

}
#endif // NO_H
