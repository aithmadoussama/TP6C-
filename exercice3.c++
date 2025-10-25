#include <iostream>
#include <string>
using namespace std;

class produit {
protected:
    string nom;
    double prix;
public:
    produit(string n, double p) : nom(n), prix(p) {}
    virtual void afficherinfos() {
        cout << "nom: " << nom << ", prix: " << prix << endl;
    }
};

class produitalimentaire : public produit {
private:
    string dateexpiration;
public:
    produitalimentaire(string n, double p, string d) : produit(n, p), dateexpiration(d) {}
    void afficherinfos() override {
        cout << "nom: " << nom << ", prix: " << prix << ", date d'expiration: " << dateexpiration << endl;
    }
};

class produitelectronique : public produit {
private:
    int garantie;
public:
    produitelectronique(string n, double p, int g) : produit(n, p), garantie(g) {}
    void afficherinfos() override {
        cout << "nom: " << nom << ", prix: " << prix << ", garantie: " << garantie << " mois" << endl;
    }
};

int main() {
    produitalimentaire a("yaourt", 10.5, "2025-12-30");
    produitelectronique e("ordinateur", 8000, 24);

    a.afficherinfos();
    e.afficherinfos();

    return 0;
}
