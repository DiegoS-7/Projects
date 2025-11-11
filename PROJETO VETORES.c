#include <stdio.h>
#include <stdlib.h>
int main()
{

    ///ex facil

int num[6]; ///0 1 2 3 4 5
int x, qtdepar=0, qtdeimpar=0;


for(x=0;x<6;x++){
printf("\nDigite um numero inteiro:");
scanf("%d%*c",&num[x]);
}
for(x=0;x<6;x++){
if (num[x]%2==0){
printf("Par = %d",num[x]);
qtdepar++;
}
if (num[x]%2!=0){
printf("Impar = %d",num[x]);
qtdeimpar++;
}
}



printf("Qtde de pares: %d",qtdepar);
printf("Qtde de Impares: %d",qtdeimpar);


return 0;
}


///ex dificil
#include <stdio.h>



int main()
{
int num[6]; ///0 1 2 3 4 5
int pares[6];
int impares[6];
int x, qtdepar=0, qtdeimpar=0;



for(x=0;x<6;x++){
printf("\nDigite um numero inteiro:");
scanf("%d%*c",&num[x]);
}
for(x=0;x<6;x++){
if (num[x]%2==0){
pares[qtdepar]= num[x];
qtdepar++;
}
if (num[x]%2!=0){
impares[qtdeimpar]= num[x];
qtdeimpar++;
}
}
printf("Pares:");
for(x=0;x<qtdepar;x++)
printf("%d ",pares[x]);
printf("Impares:");
for(x=0;x<qtdeimpar;x++)
printf("%d ",impares[x]);



printf("Qtde de pares: %d",qtdepar);
printf("Qtde de Impares: %d",qtdeimpar);




return 0;
}
