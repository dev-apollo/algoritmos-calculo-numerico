#include <stdio.h>
#include <math.h>
using namespace std;

//Função f(x) = x² - 1
double funcUsuario(double val){
    return (val*val)-1;
}

//Critério de parada: verifica se |f(x)| < ε (aqui ε = 0.001)
bool verificarParada(double val){
    if(abs(val) < 0.001) return true;
    else return false;
}

//Fórmula do Método da Secante:
//x_{k+1} = x_k - f(x_k) * ( (x_k - x_{k-1}) / (f(x_k) - f(x_{k-1})))
double calcSecante(double val1, double val2){
    return val2-funcUsuario(val2)*((val2-val1)/(funcUsuario(val2)-funcUsuario(val1)));
}

int main(){
    double a, b, temp;
    int i = 0;
    
    //Entrada dos dois chutes iniciais
    printf("Insira o primeiro chute:\n");
    scanf("%lf", &a);
    printf("Insira o segundo chute:\n");
    scanf("%lf", &b);
    do {
        i++;
        
        //Guarda o valor anterior (a = x_{k-1})
        temp = b;
        
        //Calcula novo chute usando a fórmula da Secante
        b = calcSecante(a, b);
        
        //Atualiza o valor de a (passa a ser o anterior b)
        a = temp;
        printf("Iteração %d: %lf\n", i, b);

    //Repete até que |f(b)| < tolerância
    }while(!verificarParada(funcUsuario(b)));
}