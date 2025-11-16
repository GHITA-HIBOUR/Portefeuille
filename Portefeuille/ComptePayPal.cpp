#include "ComptePayPal.h"

ComptePayPal::ComptePayPal(string e, string t , double s) :Moyenspaiement(t)
{
	this->email = e;
	this->solde = s;
}

void ComptePayPal::afficher() const
{
	Moyenspaiement::afficher();
	cout << "Email: " << this->email << endl;
	cout << "Solde: " << this->solde << endl;
}

ComptePayPal::~ComptePayPal()
{
	cout << "Destructeur ComptePayPal" << endl;

}

void ComptePayPal::payer(double m)
{
	if (this->solde < m) {
		cout << "Solde insuffisant" << endl;
	}
	else {
		this->solde -= m;
		cout << "Paiement valide" << endl;
	}


}

void ComptePayPal::recharger(double montant)
{
	this->solde += montant;
	cout << "Compte rechargé de " << montant << ". Nouveau solde: " << this->solde << endl;

}
