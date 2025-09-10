#include <stdio.h>
#include <math.h>
using namespace std;

//Função para verificar se existe uma raiz entre os dois valores do intervalo.
//Se f(a) * f(b) < 0, então há uma mudança de sinal ⇒ existe pelo menos uma raiz.
bool calcRaiz(double val1, double val2){
    if(val1*val2 < 0) return true;
    else return false;
}

//Calcula o ponto médio do intervalo [a, b], que será usado como aproximação da raiz.
double calPontoMedio(double val1, double val2){
    return (val1+val2)/2;
}

//Critério de parada: verifica se o valor de f(x) está suficientemente próximo de 0.
bool verificarParada(double val){
    if(abs(val) < 0.001) return true;
    else return false;
}

//Definição da função f(x) = x³ - x - 1.
double funcUsuario(double val){
    return (val*val*val)-val-1;
}

int main(){
    double a, b, c;
    int i = 0;

    //Entrada do intervalo [a, b] pelo usuário.
    printf("Insira o primeiro número do intervalo:\n");
    scanf("%lf", &a);
    printf("Insira o segundo número do intervalo:\n");
    scanf("%lf", &b);

    //Verifica se há raiz dentro do intervalo escolhido.
    if(calcRaiz(funcUsuario(a), funcUsuario(b))){
        do{
            i++;
            //Calcula o ponto médio.
            c = calPontoMedio(a, b);

            //Substitui o intervalo [a, b] pelo subintervalo que contém a raiz.
            //Se f(c) < 0, então a raiz está em [c, b]; caso contrário, está em [a, c].
            if(funcUsuario(c) < 0) a = c;
            else b = c;
            printf("Iteração %d: %lf\n", i, c);
            //Repete até que f(c) esteja suficientemente próximo de 0.
        }while(!verificarParada(funcUsuario(c)));
    }else printf("Não há raiz entre esse intervalo.");
}