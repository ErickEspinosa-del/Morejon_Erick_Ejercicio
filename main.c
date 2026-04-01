#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int i;
    int tamano;
    printf("De que tamaño quieres que sea tu vector?\n");
    scanf("%d", &tamano);
    int Var[tamano];
    srand(time(NULL));
    for (int i=0; i<tamano; i++)
    {
    Var[i]=(rand()%100)+1;
    }
    printf("El valor de los vectores es:\n");
  for (int i=0; i<tamano; i++)
    {
    printf("%d ", Var[i]);
    printf("\n");
    }
//fin
    return 0;
}