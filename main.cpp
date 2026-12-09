#include <iostream>
#include <stdexcept>
#include <string>

#include "cesar.h"

using namespace std;

int main() {
    const string fichierClair = "../fichiers_txt/clair.txt";
    const string fichierChiffre = "../fichiers_txt/chiffre.txt";
    const string fichierDechiffre = "../fichiers_txt/dechiffre.txt";
    const int cle = 3;

    try {
        chiffrer(fichierClair, fichierChiffre, cle);
        dechiffrer(fichierChiffre, fichierDechiffre, cle);

        if (cle == 0) {
            cout << "Cle nulle : aucun fichier de sortie produit." << endl;
        } else {
            cout << "Texte chiffre enregistre dans " << fichierChiffre << "." << endl;
            cout << "Texte dechiffre enregistre dans " << fichierDechiffre << "." << endl;
        }
    } catch (const exception &e) {
        cerr << e.what() << endl;
        return 1;
    }

    return 0;
}
