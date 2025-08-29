#include <stdio.h>
#include <stdlib.h>
typedef struct persona
{
    char nombre[30];
    int edad;
} persona;

void modificar(persona *p);

int main()
{
    int valor = 45;
    int *apuntador;
    apuntador = &valor;
    printf("La direccion del valor es %p\n", &valor);
    printf("El valor es %d\n", valor);

    printf("El valor del apuntador %d\n", *apuntador);
    printf("direccion de apuntador%p\n", apuntador);
    system("pause");
    system("CLS");
    printf("Dame un numero para modificar el valor\n");
    scanf("%d", &valor);
    //************************************************************************* */
    printf("La direccion del valor es %p\n", &valor);
    printf("El valor es %d\n", valor);
    printf("El valor del apuntador %d\n", *apuntador);
    printf("direccion de apuntador%p\n", apuntador);
    system("pause");
    system("CLS");
    //******************************************************************* */
    int arreglo[] = {1, 25, 3, 4, 5};

    int *ap_arreglo;
    ap_arreglo = arreglo;
    printf("Los valores en el arreglo son:\n");
    for (int i = 0; i < 5; i++)
    {
        printf(" %d\n", *(ap_arreglo + i));
    }
    system("pause");
    system("CLS");
    /*************************** */
    int valor_original = 2, *valor_modificado;

    printf("El valor antes de modificar es %d\n", valor_original);
    printf("Dame el nuevo valor\n");
    scanf("%d", &valor_original);
    valor_modificado = &valor_original;
    printf("El nuevo valor es:%d\n", *valor_modificado);
    printf("La direccion es %p\n", valor_modificado);
    system("Pause");
    system("CLS");
    /************************************************ */

    persona p1 = {"Angel", 20};
    printf("Nombre icial:\n");
    printf("Nombre: %s\n", p1.nombre);
    printf("Edad: %d\n", p1.edad);

    modificar(&p1);
    printf("Nuevos Datos:\n");
    printf("Nombre: %s\n", p1.nombre);
    printf("Edad: %d\n", p1.edad);

    return 0;
}

void modificar(persona *p)
{
    printf("Modificar Persona\n");
    printf("Nombre actual: %s\n", (*p).nombre);
    printf("Edad actual: %d\n", (*p).edad);

    printf("Nuevo nombre: ");
    scanf("%s", (*p).nombre);

    printf("Nueva edad: ");
    scanf("%d", &(*p).edad);
}