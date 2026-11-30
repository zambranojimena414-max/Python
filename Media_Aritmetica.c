#include <stdio.h>
int main()
{
    // Declarar vectores y variables
    char nombres[50][50];
    float calificaciones[50], promedio, suma;
    int n = 0, op, i, registrado = 0;
    // Menu repetitivo
    do
    {
        printf("\n1. Ingresar estudiantes");
        printf("\n2. Registrar calificaciones");
        printf("\n3. Calcular promedio");
        printf("\n4. Mostrar aprobados y reprobados");
        printf("\n5. Salir");
        printf("\nSeleccione: ");
        scanf("%d", &op);

        // Seleccionar opcion
        switch(op)
        {
            case 1:
                printf("Cantidad de estudiantes (1-50): ");
                scanf("%d", &n);

                if(n < 1 || n > 50)
                {
                    printf("Cantidad incorrecta");
                    n = 0;
                    registrado = 0;
                }
                else
                    registrado = 0;
                break;

            case 2:
                if(n > 0)
                {
                    for(i = 0; i < n; i++)
                    {
                        printf("Nombre: ");
                        scanf(" %49[^\n]", nombres[i]);

                        do
                        {
                            printf("Calificacion de %s (0-50): ", nombres[i]);
                            scanf("%f", &calificaciones[i]);
                        } while(calificaciones[i] < 0 || calificaciones[i] > 50);
                    }
                    registrado = 1;
                }
                else
                    printf("Ingrese primero los estudiantes");
                break;

            case 3:
                if(registrado)
                {
                    suma = 0;
                    for(i = 0; i < n; i++)
                        suma += calificaciones[i];
                    promedio = suma / n;
                    printf("Promedio general: %.2f", promedio);
                }
                else
                    printf("Registre las calificaciones primero");
                break;
            case 4:
                if(registrado)
                {
                    for(i = 0; i < n; i++)
                    {
                        if(calificaciones[i] >= 30)
                            printf("\n%s: Aprobado", nombres[i]);
                        else
                            printf("\n%s: Reprobado", nombres[i]);
                    }
                }
                else
                    printf("Registre las calificaciones primero");
                break;
            case 5:
                printf("Fin del programa");
                break;
            default:
                printf("Opcion incorrecta");
        }
    } while(op != 5);
    return 0;
}