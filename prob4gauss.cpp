#include <stdio.h>
using namespace std;

//Função para escalonamento de Gauss
void escalonamento(double matriz[3][4]){
        for (int k = 0; k < 3; k++) {

        //Normaliza o pivô
        double pivo = matriz[k][k];
        for (int j = k; j < 4; j++) {
            matriz[k][j] /= pivo;
        }

        //Elimina os elementos abaixo do pivô
        for (int i = k + 1; i < 3; i++) {
            double fator = matriz[i][k];
            for (int j = k; j < 4; j++) {
                matriz[i][j] -= fator * matriz[k][j];
            }
        }
    }
}

//Função para substituição regressiva
void substituicao(double matriz[3][4], double resultado[3]) {
    for (int i = 2; i >= 0; i--) {
        
        //Começa pelo termo independente
        resultado[i] = matriz[i][3]; 
        for (int j = i + 1; j < 3; j++) {
            resultado[i] -= matriz[i][j] * resultado[j];
        }
    }
}

int main(){
    double matriz[3][4], resultado[3];
    const char opcoes[4] = {'X', 'Y', 'Z', 'R'};

     //Entrada da matriz aumentada
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            printf("Insira o %c da linha %d:\n", opcoes[j], i+1);
            scanf("%lf", &matriz[i][j]);
        }
    }   
    escalonamento(matriz);
    substituicao(matriz, resultado);
    printf("X = %lf\n", resultado[0]);
    printf("Y = %lf\n", resultado[1]);
    printf("Z = %lf\n", resultado[2]);
}