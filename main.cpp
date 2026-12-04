#include <iostream>
#include <stdexcept>
#include <string>

#include "cesar.h"

using namespace std;

int main() {
    const string fichierClair = "clair.txt";
    const string fichierChiffre = "chiffre.txt";
    const string fichierDechiffre = "dechiffre.txt";

    try {
        chiffrer(fichierClair, fichierChiffre);
        cout << "Texte chiffré enregistré dans " << fichierChiffre << "." << endl;

        dechiffrer(fichierChiffre, fichierDechiffre);
        cout << "Texte déchiffré enregistré dans " << fichierDechiffre << "." << endl;
    }
    catch (const runtime_error& e) {
        cerr << e.what() << endl;
        return 1;
    }

    return 0;
}