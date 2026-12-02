//Fredy Sebastian Orellana Paguada

int mejorEstudiante(char nombres[][60], double promedios[], int n) {
    (void)nombres;
    int indiceMayor = 0;
    for (int i = 1; i < n; i++) {
        if (promedios[i] > promedios[indiceMayor]) {
            indiceMayor = i;
        }
    }
    return indiceMayor;
}
