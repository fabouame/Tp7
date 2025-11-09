#include <iostream>
#include <string>
using namespace std;

class Contact {
private:
    string nom;
    string numero;
    string email;
public:
    Contact(string n) : nom(n), numero(""), email("") {}
    Contact(string n, string num) : nom(n), numero(num), email("") {}
    Contact(string n, string num, string mail) : nom(n), numero(num), email(mail) {}
    void afficher() {
        cout << "Nom: " << nom << endl;
        cout << "Numéro: " << numero << endl;
        cout << "Email: " << email << endl;
    }
};

int main() {
    Contact c1("Dupont");
    Contact c2("Durand", "0612345678");
    Contact c3("Martin", "0698765432", "martin@mail.com");

    c1.afficher();
    cout << endl;
    c2.afficher();
    cout << endl;
    c3.afficher();

    return 0;
}
