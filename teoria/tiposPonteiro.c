#include <stdio.h> 


void tiposPonteiros(){

    int a = 1025; 
    int *p; // Um ponteiro para inteiros. 

    p = &a; 

    printf("Quantidade de memoria utilizada pelo inteiro em bytes: %d\n", sizeof(a));
    printf("Endereco de memoria armazenado pelo ponteiro: %d valor armazenado pela variavel (referecing): %d", p, *p );

    // Criando um ponteiro para caracteres 

    char *p0; 
    p0 = (char*)p;   // Aqui nós armazenamos 

    printf("Quantidade de memoria utilizada por caracteres em bytes: %d\n", sizeof(char)); 
    printf("Endereco de memoria: %d valor armazenado pelo endereco de memoria: %d", p0, *p0); 

}
int main(){


    tiposPonteiros(); 
    return 0; 
}