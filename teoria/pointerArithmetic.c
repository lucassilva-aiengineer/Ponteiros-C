#include <stdio.h> 

// Pointer Arithmetic 

int main(){

    int a = 10; 
    int *P; 

    P = &a; 

    // Nós podemos incrementar o endereço de memória de um ponteiro, que nos levará ao início do endereço, 
    // de memória da próxima variável. 

    printf("Endereco de memoria referenciado pelo ponteiro %d\n", P); 
    printf("Endereco de memoria do proximo inteiro: %d\n", P + 1);  // É incrementada quatro unidades, pois  o endereço do próximo inteiro
    // ocupará quatro bytes, quatro posições na memória.

    // Número de bytes coupados. 
    printf("Numero de bytes utilizados: %d", sizeof(int));
    return 0; 
}