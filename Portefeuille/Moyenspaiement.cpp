#include "Moyenspaiement.h"

Moyenspaiement::Moyenspaiement(string t):titulaire(t)
{
}

void Moyenspaiement::afficher() const
{
	cout << "Titulaire: " << this->titulaire << endl;

}

Moyenspaiement::~Moyenspaiement()
{
	cout << "Destructeur Moyenspaiement" << endl;
}
