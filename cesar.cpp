#include "cesar.h"
#include <fstream>
#include <stdexcept>

using namespace std;

void chiffrer(const string& source, const string& destination) {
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
            c = static_cast<char>('A' + (c - 'A' + 3) % 26);
        } else if (c >= 'a' && c <= 'z') {
            c = static_cast<char>('a' + (c - 'a' + 3) % 26);
        }
        sortie.put(c);
    }

    entree.close();
    sortie.close();
}

void dechiffrer(const string& source, const string& destination) {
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
            c = static_cast<char>('A' + (c - 'A' + 23) % 26);
        } else if (c >= 'a' && c <= 'z') {
            c = static_cast<char>('a' + (c - 'a' + 23) % 26);
        }
        sortie.put(c);
    }

    entree.close();
    sortie.close();
}