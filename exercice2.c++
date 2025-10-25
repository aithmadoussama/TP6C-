#include <iostream>
using namespace std;

class compte {
protected:
    int numero;
    double solde;
public:
    compte(int num, double s) : numero(num), solde(s) {}
    void deposer(double montant) {
        solde += montant;
    }
    void retirer(double montant) {
        if (montant <= solde)
            solde -= montant;
        else
            cout << "solde insuffisant" << endl;
    }
    void afficher() {
        cout << "numero: " << numero << ", solde: " << solde << endl;
    }
};

class compteepargne : public compte {
private:
    double tauxinteret;
public:
    compteepargne(int num, double s, double taux) : compte(num, s), tauxinteret(taux) {}
    void calculerinteret() {
        double interet = solde * tauxinteret / 100;
        solde += interet;
    }
    void afficher() {
        compte::afficher();
        cout << "taux d'interet: " << tauxinteret << "%" << endl;
    }
};

int main() {
    compteepargne c1(1001, 5000, 3.5);
    c1.afficher();
    c1.deposer(1000);
    c1.retirer(2000);
    c1.calculerinteret();
    c1.afficher();
    return 0;
}
