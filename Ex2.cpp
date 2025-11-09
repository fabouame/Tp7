#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Facture {
private:
    struct Article {
        string nom;
        double prix;
        int quantite;
        double tva;
    };
    vector<Article> articles;

public:
    void ajouterArticle(string n, double p) {
        articles.push_back({n, p, 1, 0.0});
    }

    void ajouterArticle(string n, double p, int q) {
        articles.push_back({n, p, q, 0.0});
    }

    void ajouterArticle(string n, double p, int q, double t) {
        articles.push_back({n, p, q, t});
    }

    void afficherTotal() {
        double total = 0;
        for (auto &a : articles)
            total += a.prix * a.quantite * (1 + a.tva / 100);
        cout << "Total : " << total << " €" << endl;
    }
};

int main() {
    Facture f;
    f.ajouterArticle("Stylo", 1.5);
    f.ajouterArticle("Cahier", 2.0, 3);
    f.ajouterArticle("Clé USB", 10.0, 2, 20.0);
    f.afficherTotal();

    system("pause");
    return 0;
}
