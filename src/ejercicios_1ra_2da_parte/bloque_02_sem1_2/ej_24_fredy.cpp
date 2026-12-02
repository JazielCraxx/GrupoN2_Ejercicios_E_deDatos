//Fredy Sebastian Orellana Paguada

const int MAX = 10;

void multiplicarMatrices(const int A[][MAX], const int B[][MAX], int C[][MAX], int fA, int cA, int cB) {
    // Inicializar matriz resultado y calcular producto punto
    for (int i = 0; i < fA; i++) {
        for (int j = 0; j < cB; j++) {
            C[i][j] = 0;
            for (int k = 0; k < cA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}
