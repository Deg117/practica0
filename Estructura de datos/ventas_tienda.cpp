#include <stdio.h>

int main()
{
    printf("Registro de ventas\n");
    int total, totalmayor = 0;   
    int mayor, dia_mayor;
    int ventas = 0, prom;

    for (int i = 1; i < 31;)
    {
        printf("Dame el total de ventas del dia :%d\n", i);
        printf("Total del dia:\n");
     
        scanf("%d", &total);

        if (total < 0)
        {
            printf("Dame un dato valido no puede ser negativo\n");
        }
        if (total >= 0)
        {
            ventas += total;

            if (total > totalmayor)
            {
                totalmayor = total;
                dia_mayor = i;
            }

            i++;  
        }

        prom = ventas / 30;
    }

    printf("El total de ventas del mes es:%d", ventas);
    printf("\n");
    printf("El promedio de ventas por dia es de: %d", prom);
    printf("\n");
    printf("El dia con mayor venta fue el :%d con %d\n", dia_mayor, totalmayor);

    return 0;
}
