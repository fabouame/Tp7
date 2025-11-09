#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    double solde;
    string codeSecurite;

public:
    CompteBancaire() : solde(0.0), codeSecurite("0000") {}
    CompteBancaire(double s) : solde(s), codeSecurite("0000") {}
    CompteBancaire(double s, string code) : solde(s), codeSecurite(code) {}

    void afficherSolde() {
        cout << "Solde actuel : " << solde << " €" << endl;
    }

    void retrait(double montant) {
        if (montant <= 0) {
            cout << "Montant invalide." << endl;
            return;
        }
        if (montant > solde) {
            cout << "Fonds insuffisants." << endl;
            return;
        }
        solde -= montant;
        cout << "Retrait de " << montant << " € effectué." << endl;
    }

    void retrait(double montant, string code) {
        if (code != codeSecurite) {
            cout << "Code de sécurité incorrect." << endl;
            return;
        }
        if (montant <= 0) {
            cout << "Montant invalide." << endl;
            return;
        }
        if (montant > solde) {
            cout << "Fonds insuffisants." << endl;
            return;
        }
        solde -= montant;
        cout << "Retrait sécurisé de " << montant << " € effectué." << endl;
    }
};

int main() {
    CompteBancaire c1;
    CompteBancaire c2(500);
    CompteBancaire c3(1000, "1234");

    c1.afficherSolde();
    c2.retrait(200);
    c2.afficherSolde();
    c3.retrait(300, "0000");
    c3.retrait(300, "1234");
    c3.afficherSolde();

    system("pause");
    return 0;
}
