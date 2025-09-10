#include <stdio.h>
#include <math.h>
using namespace std;

//Critério de parada: verifica se o valor de f(x) está suficientemente próximo de 0.
bool verificarParada(double val){
    if(abs(val) < 0.01) return true;
    else return false;
}

//Função que calcula a nova aproximação de uma variável
//Usando os valores da matriz aumentada e os chutes anteriores
double calcularResultado(double matrizVal1, double matrizVal2, double chute1, double matrizVal3, double chute2, double matrizVal4){
    // Aplica a fórmula do método de Jacobi: x_i^(k+1) = (b_i - soma dos coeficientes*j*valores anteriores)/a_ii
    return (matrizVal1-matrizVal2*chute1-matrizVal3*chute2)/matrizVal4;
}

int main(){
    double matriz[3][4], chutes[3], resultado[3], erro;
    const char opcoes[4] = {'X', 'Y', 'Z', 'R'};

    //Entrada da matriz aumentada
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            printf("Insira o %c da linha %d:\n", opcoes[j], i+1);
            scanf("%lf", &matriz[i][j]);
        }
    }

    //Entrada dos chutes iniciais
    for(int i = 0; i< 3; i++){
        printf("Insira %d° do chute:\n", i+1);
        scanf("%lf", &chutes[i]);
    }   
    int i = 0;
    do{
        i++;

        //Calcula os resultados da iteração
        resultado[0] = calcularResultado(matriz[0][3], matriz[0][1], chutes[1], matriz[0][2], chutes[2], matriz[0][0]);
        resultado[1] = calcularResultado(matriz[1][3], matriz[1][0], chutes[0], matriz[1][2], chutes[2], matriz[1][1]);
        resultado[2] = calcularResultado(matriz[2][3], matriz[2][0], chutes[0], matriz[2][1], chutes[1], matriz[2][2]);

        //Calcula erro relativo sucessivo
        erro = fabs(resultado[0] - chutes[0]);
        for(int j = 1; j < 3; j++){
            double temp = fabs(resultado[j] - chutes[j]);
            if(temp > erro) erro = temp;
        }

        //Atualiza os chutes
        for(int j = 0; j < 3; j++){
            chutes[j] = resultado[j];
        }

        printf("Iteração %d: X = %lf, Y = %lf, Z = %lf, erro = %lf\n", i, chutes[0], chutes[1], chutes[2], erro);
    }while(!(verificarParada(erro)));
}