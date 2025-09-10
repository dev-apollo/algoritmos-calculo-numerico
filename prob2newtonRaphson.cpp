#include <stdio.h>
#include <math.h>
using namespace std;

//Definição da função f(x) = x³ - 2x² - 2x - 1
double funcUsuario(double val){
    return (val*val*val)-2*(val*val)-2*val-1;
}

//Derivada da função f(x): f'(x) = 3x² - 4x - 2
double derivFuncUsuario(double val){
    return 3*(val*val)-4*val-2;
}

//Critério de parada: verifica se o erro absoluto entre iterações é menor que ε = 0.0001
bool verificarParada(double val){
    if(abs(val) < 0.0001) return true;
    else return false;
}

//Fórmula do método de Newton-Raphson: x_{k+1} = x_k - f(x_k)/f'(x_k)
double calcNovoChute(double val){
    return val-(funcUsuario(val)/(derivFuncUsuario(val)));
}

int main(){
    //Entrada do chute inicial pelo usuário
    double chuteInicial, novoChute, erro;
    int i = 0;
    printf("Insira o chute inicial:\n");
    scanf("%lf", &chuteInicial);
    do{
        i++;
        //Calcula novo valor aproximado da raiz
        novoChute = calcNovoChute(chuteInicial);

        //Calcula erro como diferença entre o chute atual e o anterior
        //Atualiza o chute para a próxima iteração
        erro = (novoChute - chuteInicial);
        chuteInicial = novoChute;
        printf("Iteração %d: raiz = %lf\n", i, chuteInicial);
    
    //Repete até que o erro seja menor que a tolerância
    }while(!verificarParada(erro));
}