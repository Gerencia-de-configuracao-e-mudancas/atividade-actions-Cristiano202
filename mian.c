main.c
include<stdio.h>
int dobro (int num){
    return num*2;

}
void main (){
    int num;
    printf("ola mundo\n");
    printf("Digite um numero inteiro ");
    scanf("%d ",&num );
    int res =dobro(num);
    printf("Resposta final = ",res);
}