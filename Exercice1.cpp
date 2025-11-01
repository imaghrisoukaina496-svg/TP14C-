#include <iostream>
using namespace std;

int diviser(int a, int b) {
    if (b == 0)
        throw "Erreur : Division par zéro !"; 
    return a / b;
}

int main() {
    try {
        cout << "Résultat 1 : " << diviser(10, 2) << endl;
        cout << "Résultat 2 : " << diviser(15, 0) << endl;   
        cout << "Résultat 3 : " << diviser(8, 4) << endl;   
    }
    catch (const char* msg) {
        cerr << msg << endl; 
    }

    cout << "Fin du programme." << endl;
    return 0;
}
