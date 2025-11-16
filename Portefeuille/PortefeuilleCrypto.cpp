#include "PortefeuilleCrypto.h"
#include "Cartebancaire.h"

PortefeuilleCrypto::PortefeuilleCrypto(string a, string cl, string t ,double b) :Moyenspaiement(t)
{
	this->adresseblockchain = a;
	this->cleprive = cl;
	this->balance = b;
}

void PortefeuilleCrypto::afficher() const
{
	Moyenspaiement::afficher();
	cout << "Adresse Blockchain: " << this->adresseblockchain << endl;
	cout << "Cle Privee: " << this->cleprive << endl;
	cout << "Balance: " << this->balance << endl;
}

PortefeuilleCrypto::~PortefeuilleCrypto()
{
	cout << "Destructeur PortefeuilleCrypto" << endl;
}

void PortefeuilleCrypto::payer(double somme)
{
     string saisie; // Déclaration de la variable saisie
    if (!this->authentifier(saisie)) {
        cout << "cle private invalide,paiement refuse" << endl;
        return;
    }
    if (this->balance < somme) {
        cout << "Balance insuffisante" << endl;
    }
    else {
        this->balance -= somme;
        cout << "Paiement effectue" << endl;
    }
}
bool PortefeuilleCrypto::authentifier(string saisie) {
	
	cout << " entrer la cle privee pour authentification : ";
	cin >> saisie;
	return saisie == cleprive;

}

void PortefeuilleCrypto::recharger(double montant)
{
	this->balance += montant;
	cout << "Portefeuille rechargé de " << montant << ". Nouvelle balance: " << this->balance << endl;
}
