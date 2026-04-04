#include <stdio.h>

// Ponteiros são variáveis que armazenam o endereço de memória 
// de outras variáveis. 



// Declarando ponteiros 

void declarandoPonteiros(){

// Declarando ponteiros de inteiros 
    int a; 
    int *P;

// Declarando ponteiros de carcteres 
    char b; 
    char *P0; 

// Declarando ponteiros de doubles, números decimais com o double de precisão dos floats.
    double c;
    double *P1; 



}

void resumoPonteiro(){


    int a; // É alocado um espaço na memória, no caso quatro bytes, ou seja agora temos um endereço de memória 
    // relacionado a este bloco de memória, este grupo com quatro bytes. 

    a = 5;
    // E isso é uma variável. 

    // Só que agora temos os ponteiros. 
    // Ponteiros são variáveis que armazenam o endereço dos blocos de memória de outras variáveis. 
    // Agora podemos ter um endereço de memória, RAM (Random Acess Memory),  para chamar de nosso.

    int *P; // Declaramos o nosso ponteiro, que irá apontar para o endereço de memória de alguma variável. 
    P = &a; // O que está armazenado neste ponteiro é o endereço de memória da variável. 


    // Então o que  podemos acessar. 

    // Imprimimos o ponteiro. 
    printf("Imprimindo o ponteiro: %p\n", P);
    printf("O Endereco do ponteiro: %p\n", &P);
    printf("Acessando o valor referenciado pelo ponteiro: %d\n", *P);  // Dereference


    // Agora sobre a variável. 
    printf("Imprimindo o endereco de memoria da variavel que deve ser igual ao valor armazenado no ponteiro:\n");
    printf("Endereco variavel %p == Armazenado no ponteiro %p\n", &a, P);

    // Imprimindo o endereço de memória do ponteiro 
    printf("Endereco variavel: %p\n", &a);
    printf("O valor alocado variavel: %d\n", a);

    // O valor armazenado na variável deve ser igual ao valor que está referenciado ao ponteiro. 

    printf("Valor atrelado a variavel: %d\nValor atrelado ao ponteiro %d", a, *P);
}

int main(){ 

    // int numero; 

    // int *P;

    // P = &numero;

    // Imprimindo o endereço de memória 
    // do armazenado no ponteiro. 
    // printf("%d\n", &numero);

    // printf("%i\n", &P);

    // int numeroA; 
    // numeroA = 10; 

    // int *PonteiroNumeroA = &numeroA;

    // // Valor da variável
    // printf("%d\n", numeroA);

    // // O endereco de memória da variável
    // printf("%d\n", &numeroA);


    // // Acessando o ponteiro 

    // // Endereço do ponteiro. 
    // printf("%p\n", &PonteiroNumeroA);

    // // Valor do ponteiro
    // printf("%d\n", PonteiroNumeroA);

    resumoPonteiro();
    
    return 0; 
}
