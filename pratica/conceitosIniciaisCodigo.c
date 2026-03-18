#include <stdio.h>

// Conceitos iniciais.

void modificacoesIniciais(){

        int numero; 
    int *P;

    P = &numero; //Associamos o endereço de memória do número ao ponteiro. 

    numero = 10; 

    // Ponteiro: Uma forma de armazenarmos um endereço de memória. 


    // Pensando no Ponteiro. 
    printf("Imprimindo o ponteiro: %d\n", P); // Imprimindo o endereço de memória armazenado pelo ponteiro. 

    printf("Imprimindo o valor referenciado pelo ponteiro: %d\n", *P); // O valor armazenado pelo ponteiro, dereferencing. 

    printf("O endereco de memoria do ponteiro: %d\n", &P); // O endereço de memória da próprio ponteiro

    // Pensando na variável. 
    printf("Imprimindo variavel: %d\n", numero); // O número armazenado pela variável. 

    printf("Imprimindo o endereco de memoria da variavel: %d", &numero); // O endereço de memória da variável que deve ser igual ao ponteiro. 

    
}


int main(){

    // Alterando o valor de um ponteiro, dereferencing 

    int numeroInteiro; 
    int *P; 

    P = &numeroInteiro; 

    numeroInteiro = 20; 

    printf("Numero armazenado na variavel: %d\n", numeroInteiro);
    printf("Numero armazenado pelo ponteiro: %d\n", *P); 
    printf("Endereco de memoria armazenado no ponteiro: %d\n", P); // referencing

    // Alterando o numero armazenado no ponteiro, o endereço de memória rezervado. 

    *P = 15; // dereferencing 

    printf("Numero armazenado na variavel: %d\n", numeroInteiro);
    printf("Numero armazenado pelo ponteiro: %d\n", *P);
    printf("Endereco de memoria armazenado no ponteiro: %d\n", P); 

    return 0; 
}

// Criando um executável:
// gcc pratica\conceitosIniciaisCodigo.c -o pratica\conceitosIniciaisCodigo 

// Atualizando o executável: 
// gcc pratica\conceitosIniciaisCodigo.c -o pratica\conceitosIniciaisCodigo 

// Executando o executável:
// .\pratica\conceitosIniciaisCodigo.exe 
