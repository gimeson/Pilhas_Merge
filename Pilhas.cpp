#include <iostream>

using namespace std;

const int TAM = 30;

// =========================
// PILHA COM VETOR
// =========================
class PilhaVetor {
private:
    int topo;
    int dados[TAM];

public:
    PilhaVetor() {
        topo = -1;
    }

    bool vazia() {
        return topo == -1;
    }

    bool cheia() {
        return topo == TAM - 1;
    }

    void push(int valor) {
        if (!cheia()) {
            topo++;
            dados[topo] = valor;
        }
    }

    int pop() {
        if (!vazia()) {
            return dados[topo--];
        }
        return -1;
    }
};

// =========================
// PILHA COM LISTA ENCADEADA
// =========================
struct No {
    int valor;
    No* prox;
};

class PilhaLista {
private:
    No* topo;

public:
    PilhaLista() {
        topo = NULL;
    }

    bool vazia() {
        return topo == NULL;
    }

    void push(int valor) {
        No* novo = new No;
        novo->valor = valor;
        novo->prox = topo;
        topo = novo;
    }

    int pop() {
        if (!vazia()) {
            No* aux = topo;
            int valor = aux->valor;

            topo = topo->prox;
            delete aux;

            return valor;
        }
        return -1;
    }
};

// =========================
// PROGRAMA PRINCIPAL
// =========================
int main() {

    PilhaVetor paresVetor;
    PilhaVetor imparesVetor;

    PilhaLista paresLista;
    PilhaLista imparesLista;

    int numero;
    int anterior = -999999;

    cout << "Digite 30 numeros inteiros em ordem crescente:\n";

    for (int i = 0; i < TAM; i++) {

        do {
            cout << "Numero " << (i + 1) << ": ";
            cin >> numero;

            if (numero <= anterior) {
                cout << "ERRO! O numero deve ser maior que o anterior.\n";
            }

        } while (numero <= anterior);

        anterior = numero;

        // Empilha nas pilhas de vetor
        if (numero % 2 == 0) {
            paresVetor.push(numero);
        } else {
            imparesVetor.push(numero);
        }

        // Empilha nas pilhas de lista
        if (numero % 2 == 0) {
            paresLista.push(numero);
        } else {
            imparesLista.push(numero);
        }
    }

    // =========================
    // SAÍDA PILHA VETOR
    // =========================
    cout << "\n===== PILHAS IMPLEMENTADAS COM VETOR =====\n";

    cout << "\nPares em ordem decrescente:\n";
    while (!paresVetor.vazia()) {
        cout << paresVetor.pop() << " ";
    }

    cout << "\n\nImpares em ordem decrescente:\n";
    while (!imparesVetor.vazia()) {
        cout << imparesVetor.pop() << " ";
    }

    // =========================
    // SAÍDA PILHA LISTA
    // =========================
    cout << "\n\n===== PILHAS IMPLEMENTADAS COM LISTA ENCADEADA =====\n";

    cout << "\nPares em ordem decrescente:\n";
    while (!paresLista.vazia()) {
        cout << paresLista.pop() << " ";
    }

    cout << "\n\nImpares em ordem decrescente:\n";
    while (!imparesLista.vazia()) {
        cout << paresLista.pop() << " ";
    }

    cout << endl;

    return 0;
}