#include <iostream>
#include <exception>
using namespace std;


class StockInsuffisantException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : Stock insuffisant pour effectuer la vente !";
    }
};

class Produit {
private:
    string nom;
    int stock;

public:
    Produit(string n, int s) : nom(n), stock(s) {}

    void vendre(int quantite) {
        if (quantite > stock) {
            throw StockInsuffisantException(); 
        }
        stock -= quantite;
        cout << "Vente réussie : " << quantite 
             << " unités vendues. Stock restant : " << stock << endl;
    }

    void afficher() const {
        cout << "Produit : " << nom << " | Stock : " << stock << endl;
    }
};

int main() {
    try {
        Produit p("Ordinateur", 5);
        p.afficher();

        p.vendre(2);  
        p.vendre(4); 
    }
    catch (const StockInsuffisantException& e) {
        cerr << e.what() << endl;
    }

    cout << "Fin du programme." << endl;
    return 0;
}
