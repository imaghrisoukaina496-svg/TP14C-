#include <iostream>
#include <fstream>
#include <string>
#include <exception>
using namespace std;

class FichierIntrouvableException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : le fichier n’a pas pu être ouvert (introuvable ou inaccessible).";
    }
};

void lireFichier(const string& nomFichier) {
    ifstream fichier(nomFichier);

    if (!fichier.is_open()) {
        throw FichierIntrouvableException();
    }

    string ligne;
    cout << "Contenu du fichier \"" << nomFichier << "\" :" << endl;
    while (getline(fichier, ligne)) {
        cout << ligne << endl;
    }

    fichier.close();
    cout << "\nLecture terminée avec succès." << endl;
}


int main() {
    try {
        lireFichier("donnees.txt");   
    }
    catch (const FichierIntrouvableException& e) {
        cerr << e.what() << endl;
    }
    catch (...) {
        cerr << "Une erreur inconnue est survenue." << endl;
    }

    cout << "Fin du programme." << endl;
    return 0;
}
