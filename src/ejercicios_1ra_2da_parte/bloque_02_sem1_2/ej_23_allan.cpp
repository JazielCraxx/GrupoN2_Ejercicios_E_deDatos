// Suma de dos matrices: Sumar dos matrices de igual dimension elemento a elemento.
// Allan Valladares #20211000295

#include <vector>
using namespace std;

vector<vector<double>> sumarMatrices(const vector<vector<double>>& A, const vector<vector<double>>& B) {
    int filas = A.size();
    int cols = filas > 0 ? A[0].size() : 0;
    vector<vector<double>> resultado(filas, vector<double>(cols, 0.0));

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            resultado[i][j] = A[i][j] + B[i][j];
        }
    }
    return resultado;
}
