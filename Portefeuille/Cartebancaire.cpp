#include "Cartebancaire.h"

Cartebancaire::Cartebancaire(string n, string c, string t, double p) :Moyenspaiement(n)
{
	this->numero = n;
	this->codepin = c;
	this->plafond = p;
   
}

void Cartebancaire::afficher() const
{
	Moyenspaiement::afficher();
	cout << "Numero: " << this->numero << endl;
	cout << "Code PIN: " << this->codepin << endl;
	cout << "Plafond: " << this->plafond << endl;

}

Cartebancaire::~Cartebancaire()
{
	cout << "Destructeur Cartebancaire" << endl;
}

void Cartebancaire::payer(double m)
{
	string saisie;
	if(!this->authentifier( saisie)){
		cout<<"Authentification echouee,paiement refuse"<<endl;
		return;
	}
	if (this->plafond <= m) {
		cout << "Paiement refuse" << endl;
	}
	else {
		this->plafond -= m;
		cout << "Paiement accepte" << endl;
	}


}

bool Cartebancaire::authentifier(string saisie)
{
	cout << "Entrer le code pin" << endl;
	cin >> saisie;
	return saisie==this->codepin ;
}
