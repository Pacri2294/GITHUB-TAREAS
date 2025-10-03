#include <stdio.h>

int main() {
    int numEstudiantes, nota, suma;
    float promedio;

    printf("Ingrese el numero de estudiantes: ");
 
    scanf("%d", &numEstudiantes); 

    while (numEstudiantes <= 0) {
        printf("El valor debe ser positivo\n");
        printf("Ingrese el numero de estudiantes ");
        scanf("%d", &numEstudiantes);
    }
    for(int i=0; i<numEstudiantes; i++){
        printf("Estudiante %d\n",(i+1));
        do{
            printf("Ingrese la nota, debe estar entre 1 y 10: ");
            scanf("%d, &nota");
            if(nota>10 || nota<1){
                printf("La nota no es valida, intente nuevamente\n");
            }
        }while (nota>10 || nota<1);
    }
    return 0;
}

//TAREA, traer el codigo completo. Intee cuantos estudiantes hay, ingrese las notas y saque el promedio
//validar para que no ingresen en estudiantes letras, consultar como validar para que cuando pidan un numero y me ingresan letras, me diga que no ingrese numeros y me vuelva a pedir el nombre
