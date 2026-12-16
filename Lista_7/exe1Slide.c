#include <stdio.h>

void selectSort(int n, int v[]){
    int menor, aux;

    for(int i = 0; i < n - 1; i++){
        menor = i;

        for(int j = i + 1; j < n; j++){
            if(v[j] < v[menor]){
                menor = j;
            }
        }
        if(menor != i){
            aux = v[i];
            v[i] = v[menor];
            v[menor] = aux;
        }
    } 
}

void insertionSort(int n, int v[]){
    int aux, i, j;

    for( i = 1; i < n; i++){
        aux = v[i];
        j = i - 1;

        while(j >= 0 && v[j] >aux){
            v [j + 1] = v[j];
            j--;

        }
        v[j + 1] = aux; 
    }
}

void bubbleSort(int n, int v[]){
    int i, j, aux;

    for(i = 0; i < n-1; i++){
        for(j = 0; j < n-i-1 ; j++){
            if(v[j] > v[j + 1]){
                aux = v[j];
                v[j] = v[j+1];
                v[j+1] = aux;
            }

        }
    }
}

int main(){
    int v[10], op, TAM = 10;
    printf("Informe 10 valores para serem preenchidos no vetor: \n");
    for(int i = 0; i < 10; i++){
        scanf("%d" , &v[i]);
    }

    printf("-----MENU----- \n");
    printf("Informe qual algoritmo de ordenacao deve ser usado:\n");
    printf("1 - Select Sort\n");
    printf("2 - Insert Sort\n");
    printf("3 - Bubble Sort\n");
    scanf("%d", &op);

    switch(op){
        case 1:
            selectSort(TAM, v);
        break;

        case 2: 
            insertionSort(TAM, v);
        break;

        case 3:
            bubbleSort(TAM, v);
        break;

        default:
            printf("Op invalida!");
        break;

    }

    printf("Vetor ordenado\n");
    for(int i = 0; i < 10; i++){
        printf("%d " , v[i]);
    }

    


}