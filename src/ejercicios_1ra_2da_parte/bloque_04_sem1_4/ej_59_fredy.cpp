//Fredy Sebastian Orellana Paguada

int mcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void multiplicarFracciones(int num1, int den1, int num2, int den2, int &resNum, int &resDen) {
    resNum = num1 * num2;
    resDen = den1 * den2;

    if (resDen < 0) {
        resNum = -resNum;
        resDen = -resDen;
    }

    int divisor = mcd(resNum, resDen);
    if (divisor > 1) {
        resNum = resNum / divisor;
        resDen = resDen / divisor;
    }
}
