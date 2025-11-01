#include <iostream>
#include <exception>
using namespace std;

class MontantInvalideException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : le montant est invalide (négatif ou nul).";
    }
};

class SoldeInsuffisantException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : solde insuffisant pour effectuer le retrait.";
    }
};

class Compte {
private:
    string titulaire;
    double solde;

public:
    Compte(string nom, double montantInitial) : titulaire(nom), solde(montantInitial) {}

    void deposer(double montant) {
        if (montant <= 0)
            throw MontantInvalideException(); 
        solde += montant;
        cout << "Dépôt de " << montant << " effectué. Nouveau solde : " << solde << " DH" << endl;
    }

    void retirer(double montant) {
        if (montant <= 0){
            throw MontantInvalideException();
        }
        if (montant > solde){
            throw SoldeInsuffisantException();
        }
        solde -= montant;
        cout << "Retrait de " << montant << " effectue. Nouveau solde : " << solde << " DH" << endl;
    }

    
    void afficherSolde() const {
        cout << "Titulaire : " << titulaire << " | Solde actuel : " << solde << " DH" << endl;
    }
};

int main() {
    try {
        Compte c1("Soukaina", 1000); 
        c1.afficherSolde();

        c1.deposer(500);   
        c1.retirer(300);   
        c1.retirer(1500);  
    }
    catch (const MontantInvalideException& e) {
        cerr << e.what() << endl;
    }
    catch (const SoldeInsuffisantException& e) {
        cerr << e.what() << endl;
    }
    catch (...) {
        cerr << "Une erreur inconnue est survenue." << endl;
    }

    cout << "Fin du programme." << endl;
    return 0;
}
