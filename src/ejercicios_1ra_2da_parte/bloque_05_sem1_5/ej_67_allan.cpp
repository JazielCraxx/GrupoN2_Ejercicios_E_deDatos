// Convertir infijo a postfijo: Usar pila para transformar una expresion matematica infija a postfija.
// Allan Valladares #20211000295

#include <stack>
#include <string>
#include <cctype>
using namespace std;

int precedencia(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

bool esOperador(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

string infijoAPostfijo(const string& infijo) {
    stack<char> pila;
    string postfijo = "";

    for (char c : infijo) {
        if (isspace(c)) continue;

        if (isalnum(c)) {
            postfijo += c;
            postfijo += ' ';
        } else if (c == '(') {
            pila.push(c);
        } else if (c == ')') {
            while (!pila.empty() && pila.top() != '(') {
                postfijo += pila.top();
                postfijo += ' ';
                pila.pop();
            }
            if (!pila.empty()) pila.pop();
        } else if (esOperador(c)) {
            while (!pila.empty() && pila.top() != '(' &&
                   (precedencia(pila.top()) > precedencia(c) ||
                   (precedencia(pila.top()) == precedencia(c) && c != '^'))) {
                postfijo += pila.top();
                postfijo += ' ';
                pila.pop();
            }
            pila.push(c);
        }
    }

    while (!pila.empty()) {
        postfijo += pila.top();
        postfijo += ' ';
        pila.pop();
    }

    if (!postfijo.empty() && postfijo.back() == ' ') {
        postfijo.pop_back();
    }
    return postfijo;
}
