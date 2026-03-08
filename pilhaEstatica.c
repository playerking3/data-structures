#include <stdio.h>

#define MAX 15

typedef struct
{
    int vPilha[MAX];
    int topo;
} Pilha;

int isEmpty(Pilha *pilha){
    // Verifica se a pilha está vazia
    if (pilha->topo == -1){
        return 1;
    }else{
        return 0;
    }
}

int isFull(Pilha *pilha){
    // Verifica se a pilha está cheia
    if (pilha->topo > MAX){
        return 1;
    }else{
        return 0;
    }
}

void push(Pilha *pilha, int content){
    // Adiciona um item no topo da pilha
    if(isFull(pilha) == 0){
        pilha->topo += 1;
        pilha->vPilha[pilha->topo] = content;
    }
}

void pop(Pilha *pilha){
    // Remove um item do topo da pilha
    if(isEmpty(pilha) == 0){
        // Não é preciso apagar o conteudo, pois na próxima inserção ele será substituido
        pilha->topo -= 1;
    }
}

// Rrcupera o ultimo elemento da pilha
int get(Pilha *pilha){
    if(isEmpty(pilha) == 0){
       return pilha->vPilha[pilha->topo]; 
    }else{
        return 0;
    }
}

void show(Pilha *pilha){
    for(int i = 0; i <= pilha->topo; i++){
        printf("%d ", pilha->vPilha[i]);
    }
    printf("\n");
}

int main(){
    // Inicializando a pilha
    Pilha pilha;
    pilha.topo = -1; 

    push(&pilha, 12);
    push(&pilha, 5);
    show(&pilha);
    pop(&pilha);
    show(&pilha);
    
    return 0;
}

