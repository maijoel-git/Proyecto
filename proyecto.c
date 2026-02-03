#include <stdio.h>

float controlGastos(float presu);
float gastoComida(float saldoDisponible);
float gastoEducacion(float saldoDisponible);
float gastoRopa(float saldoDisponible);
float gastoTransporte(float saldoDisponible);

int main() {

    float presupuesto, totalGastado;
    int tiempoSeleccionado, tiempoValido = 0;

    // Ingreso de presupuesto
    printf("Ingrese su presupuesto total a controlar: \n");
    scanf("%f", &presupuesto);

    // Seleccion de tiempo 
    do {
        printf("Seleccione el tiempo (1: Una semana, 2: Un mes, 3: Un año): \n");
        scanf("%i", &tiempoSeleccionado);

        if (tiempoSeleccionado >= 1 && tiempoSeleccionado <= 3) {
            tiempoValido = 1;
        } else {
            printf("Error. Vuelva a elegir el tiempo (1: Semana, 2: Mes, 3: Año): \n");
        }

    } while (tiempoValido == 0);

    printf("------------------------------------------\n");

    // Llamada a la funcion principal
    totalGastado = controlGastos(presupuesto);

    printf("------------------------------------------\n");

    // Visualizacion del resumen final
    printf("Resumen final \n");
    printf("Presupuesto inicial: %.2f \n", presupuesto);
    printf("Total gastado: %.2f \n", totalGastado); 
    presupuesto -= totalGastado;
    printf("Saldo restante: %.2f \n", presupuesto);

    // Visualizacion del promedio general 
    totalGastado = totalGastado/4;
    printf("Promedio de gasto por categoria: %.2f\n", totalGastado);

    return 0;
}

float controlGastos(float presupuesto) {
    float sumaTotal = 0;
    float gastoCategoria;
    float saldoActual;

    saldoActual = presupuesto;

    // Mensaje de bienvenida
    printf("Bienvenido al Sistema de Control de Gastos\n");

    gastoCategoria = gastoComida(saldoActual);
    sumaTotal += gastoCategoria;
    saldoActual -= gastoCategoria; 

    gastoCategoria = gastoEducacion(saldoActual);
    sumaTotal += gastoCategoria;
    saldoActual -= gastoCategoria;

    gastoCategoria = gastoRopa(saldoActual);
    sumaTotal += gastoCategoria;
    saldoActual -= gastoCategoria;

    gastoCategoria = gastoTransporte(saldoActual);
    sumaTotal += gastoCategoria;
    
    return sumaTotal;
}

float gastoComida(float saldoDisponible) {
    int numeroGastos;
    float valorGasto;
    float gastoAcumulativo = 0;
    float mayor = 0;
    float menor = 0;

    printf("Ingrese el valor gastado en la comida: \n");
    scanf("%i", &numeroGastos);

    if (numeroGastos == 0) return 0;

    for (int i = 1; i <= numeroGastos; i++){
        printf("Ingrese el valor del gasto %i de la comida (Saldo disponible: %.2f): \n", i, saldoDisponible);
        scanf("%f", &valorGasto);

        // Validacion del presupuesto
        while (valorGasto < 0 || valorGasto > saldoDisponible){
            if (valorGasto < 0) {
                printf("Error. Ingrese un valor positivo: \n");
            } else {
                // Alerta de presupuesto excedido
                printf("Alerta. El gasto supera su saldo disponible (%.2f) \n", saldoDisponible);
                printf("Por favor corrija el valor del gasto %i: \n", i);
            }
            scanf("%f", &valorGasto);
        }

        // Calculo del mayor y menor valor gastado
        if (i == 1) {
            mayor = valorGasto;
            menor = valorGasto;
        } else {
            if (valorGasto > mayor){
                mayor = valorGasto;
            } else if (valorGasto < menor) {
                menor = valorGasto;
            }
        }

        gastoAcumulativo += valorGasto;
        saldoDisponible -= valorGasto;
    }

    // Resultados de la categoria
    printf("Total gastado en la comida: %.2f \n", gastoAcumulativo);
    printf("Mayor gasto: %.2f. Menor gasto: %.2f \n", mayor, menor);
    printf("------------------------------------------\n");
    
    return gastoAcumulativo;
}

float gastoEducacion(float saldoDisponible) {
    int numeroGastos;
    float valorGasto;
    float gastoAcumulativo = 0;
    float mayor = 0;
    float menor = 0;

    printf("Ingrese el valor gastado en la educacion: \n");
    scanf("%i", &numeroGastos);

    if (numeroGastos == 0) return 0;

    for (int i = 1; i <= numeroGastos; i++){
        printf("Ingrese el valor del gasto %i de la educacion (Saldo disponible: %.2f): \n", i, saldoDisponible);
        scanf("%f", &valorGasto);

        // Validacion del presupuesto
        while (valorGasto < 0 || valorGasto > saldoDisponible){
            if (valorGasto < 0) {
                printf("Error. Ingrese un valor positivo: \n");
            } else {
                // Alerta de presupuesto excedido
                printf("Alerta. El gasto supera su saldo disponible (%.2f) \n", saldoDisponible);
                printf("Por favor corrija el valor del gasto %i: \n", i);
            }
            scanf("%f", &valorGasto);
        }

        // Calculo del mayor y menor valor gastado
        if (i == 1) {
            mayor = valorGasto;
            menor = valorGasto;
        } else {
            if (valorGasto > mayor){
                mayor = valorGasto;
            } else if (valorGasto < menor) {
                menor = valorGasto;
            }
        }

        gastoAcumulativo += valorGasto;
        saldoDisponible -= valorGasto;
    }
    
    // Resultados de la categoria
    printf("Total gastado en la educacion: %.2f \n", gastoAcumulativo);
    printf("Mayor gasto: %.2f. Menor gasto: %.2f \n", mayor, menor);
    printf("------------------------------------------ \n");

    return gastoAcumulativo;
}

float gastoRopa(float saldoDisponible) {
    int numeroGastos;
    float valorGasto;
    float gastoAcumulativo = 0;
    float mayor = 0;
    float menor = 0;

    printf("Ingrese el valor gastado en la ropa: \n");
    scanf("%i", &numeroGastos);

    if (numeroGastos == 0) return 0;

    for (int i = 1; i <= numeroGastos; i++){
        printf("Ingrese el valor del gasto %i de la ropa (Saldo disponible: %.2f): \n", i, saldoDisponible);
        scanf("%f", &valorGasto);

        // Validacion del presupuesto
        while (valorGasto < 0 || valorGasto > saldoDisponible){
            if (valorGasto < 0) {
                printf("Error. Ingrese un valor positivo: \n");
            } else {
                // Alerta de presupuesto excedido
                printf("Alerta. El gasto supera su saldo disponible (%.2f) \n", saldoDisponible);
                printf("Por favor corrija el valor del gasto %i: \n", i);
            }
            scanf("%f", &valorGasto);
        }

        // Calculo del mayor y menor valor gastado
        if (i == 1) {
            mayor = valorGasto;
            menor = valorGasto;
        } else {
            if (valorGasto > mayor){
                mayor = valorGasto;
            } else if (valorGasto < menor) {
                menor = valorGasto;
            }
        }

        gastoAcumulativo += valorGasto;
        saldoDisponible -= valorGasto;
    }
    
    // Resultados de la categoria
    printf("Total gastado en la ropa: %.2f \n", gastoAcumulativo);
    printf("Mayor gasto: %.2f. Menor gasto: %.2f \n", mayor, menor);
    printf("------------------------------------------ \n");

    return gastoAcumulativo;
}

float gastoTransporte(float saldoDisponible) {
    int numeroGastos;
    float valorGasto;
    float gastoAcumulativo = 0;
    float mayor = 0;
    float menor = 0;

    printf("Ingrese el valor gastado en el transporte: \n");
    scanf("%i", &numeroGastos);

    if (numeroGastos == 0) return 0;

    for (int i = 1; i <= numeroGastos; i++){
        printf("Ingrese el valor del gasto %i en el transporte (Saldo disponible: %.2f): \n", i, saldoDisponible);
        scanf("%f", &valorGasto);

        // Validacion del presupuesto
        while (valorGasto < 0 || valorGasto > saldoDisponible){
            if (valorGasto < 0) {
                printf("Error. Ingrese un valor positivo: \n");
            } else {
                // Alerta de presupuesto excedido
                printf("Alerta. El gasto supera su saldo disponible (%.2f) \n", saldoDisponible);
                printf("Por favor corrija el valor del gasto %i: \n", i);
            }
            scanf("%f", &valorGasto);
        }

        // Calculo del mayor y menor valor gastado
        if (i == 1) {
            mayor = valorGasto;
            menor = valorGasto;
        } else {
            if (valorGasto > mayor){
                mayor = valorGasto;
            } else if (valorGasto < menor) {
                menor = valorGasto;
            }
        }

        gastoAcumulativo += valorGasto;
        saldoDisponible -= valorGasto;
    }
    
    // Resultados de la categoria
    printf("Total gastado en el transporte: %.2f \n", gastoAcumulativo);
    printf("Mayor gasto: %.2f. Menor gasto: %.2f \n", mayor, menor);
    printf("------------------------------------------ \n");

    return gastoAcumulativo;
}