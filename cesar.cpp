#include "cesar.h"
#include <fstream>
#include <stdexcept>

using namespace std;

void chiffrer(const string &source, const string &destination, int cle) {
    if (cle < 0 || cle > 25) {
        throw invalid_argument("Erreur : la cle doit etre entre 0 et 25.");
    }

    // si cle = 0 on fait rien
    if (cle == 0) {
        return;
    }

    ifstream entree(source);
    if (!entree) {
        throw runtime_error("Impossible d'ouvrir le fichier source : " + source);
    }

    ofstream sortie(destination);
    if (!sortie) {
        throw runtime_error("Impossible d'ouvrir le fichier destination : " + destination);
    }

    char c;
    while (entree.get(c)) {
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>('A' + (c - 'A' + cle) % 26);
        } else if (c >= 'a' && c <= 'z') {
            c = static_cast<char>('a' + (c - 'a' + cle) % 26);
        }
        sortie.put(c);
    }

    entree.close();
    sortie.close();
}

void dechiffrer(const string &source, const string &destination, int cle) {
    if (cle < 0 || cle > 25) {
        throw invalid_argument("Erreur : la cle doit etre entre 0 et 25.");
    }

    if (cle == 0) {
        return;
    }

    ifstream entree(source);
    if (!entree) {
        throw runtime_error("Impossible d'ouvrir le fichier source : " + source);
    }

    ofstream sortie(destination);
    if (!sortie) {
        throw runtime_error("Impossible d'ouvrir le fichier destination : " + destination);
    }

    int decalage = 26 - cle;

    char c;
    while (entree.get(c)) {
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>('A' + (c - 'A' + decalage) % 26);
        } else if (c >= 'a' && c <= 'z') {
            c = static_cast<char>('a' + (c - 'a' + decalage) % 26);
        }
        sortie.put(c);
    }

    entree.close();
    sortie.close();
}
