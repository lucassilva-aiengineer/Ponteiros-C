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

    *P = 20; // Reatribuindo um valor a variável. 

}

void conceitosIniciais2(){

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

}


int main(){

    // Outras ideias importantes 

    int numeroA; 

    int *P; 
    P = &numeroA; 

    numeroA = 15; 

    // Uma revisão rápida. 

    // printf("Endereco de memoria armazenado: %d\n", P); 
    // printf("Endereco ponteiro: %d\n", &P);
    // printf("Dereferecing, valor armazenado pelo variavel referenciada pelo ponteiro: %d\n", *P); 

    // // Variável 
    // printf("Valor armazenado pela variavel: %d\n", numeroA);
    // printf("Endereco de memoria variavel: %d\n", &numeroA); 


    int numeroB = 20;
    
    *P = numeroB; // Será que o valor referênciado pelo ponteiro será trocado?
                // No caso não pois para trocarmos o que está sendo referênciado deveriamos 
                // referênciar um novo endereço de memória, isto quando fala-se de variáveis. 

    printf("Valor referenciado pelo ponteiro: %d", *P); // Acessando o valor que a variável que tem seu endereço de memória atrelado 
                                                        // Ao ponteiro carrega. 


    return 0;
}

// Criando um executável:
// gcc pratica\conceitosIniciaisCodigo.c -o pratica\conceitosIniciaisCodigo 

// Atualizando o executável: 
// gcc pratica\conceitosIniciaisCodigo.c -o pratica\conceitosIniciaisCodigo 

// Executando o executável:
// .\pratica\conceitosIniciaisCodigo.exe 
