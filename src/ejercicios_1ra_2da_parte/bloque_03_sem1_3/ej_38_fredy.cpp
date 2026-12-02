//Fredy Sebastian Orellana Paguada

const int MAX = 100;

void concatenarCadenas(const char cad1[], const char cad2[], char resultado[]) {
    int i = 0;
    int j = 0;

    while (cad1[i] != '\0' && i < MAX - 1) {
        resultado[i] = cad1[i];
        i++;
    }

    while (cad2[j] != '\0' && i < MAX - 1) {
        resultado[i] = cad2[j];
        i++;
        j++;
    }

    resultado[i] = '\0';
}
