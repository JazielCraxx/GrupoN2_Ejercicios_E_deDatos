// Validar fecha con bisiestos: Verificar dia, mes y anio incluyendo regla gregoriana de anio bisiesto.
// Lester Nahum Rodas Irias #20231004195
/*
Prompt Ejercicio 99:
Desarrolla ejercicio 99: validar día, mes y año incluyendo años bisiestos. Mantén funciones independientes del proyecto
C++ Grupo N2; no modifiques código. Actúa como experto en validación de fechas. Mi autoría es Lester. Recibe
día/mes/año, valida mes 1–12, días por mes, febrero 28/29 y regla bisiesta divisible por 4 salvo siglos no divisibles por 400.
Rechaza rangos inválidos. EPS: fecha, validaciones, válida/inválida. No agregues calendario. Incluye prompt como
comentario.
*/

// LESTER RODAS - EJ 99
bool esAnioBisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
}

int obtenerDiasMes(int mes, int anio) {
    switch (mes) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return esAnioBisiesto(anio) ? 29 : 28;
        default:
            return 0;
    }
}

bool validarFecha(int dia, int mes, int anio) {
    if (anio < 1 || mes < 1 || mes > 12) {
        return false;
    }
    int maxDias = obtenerDiasMes(mes, anio);
    return (dia >= 1 && dia <= maxDias);
}
