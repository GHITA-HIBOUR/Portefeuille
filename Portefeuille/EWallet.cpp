#include "EWallet.h"

EWallet::EWallet()
{
	this->nbrmoyens = 0;
}

void EWallet::ajouterMoyen(Moyenspaiement* m)
{
	Moyenspaiement** temp = new Moyenspaiement * [this->nbrmoyens + 1];
	for (int i = 0; i < this->nbrmoyens; i++) {
		temp[i] = this->moyens[i];
	}
	temp[this->nbrmoyens] = m;
	delete[] this->moyens;
	this->moyens = temp;
	this->nbrmoyens++;

}

void EWallet::afficherMoyens() const
{
	for (int i = 0; i < this->nbrmoyens; i++) {
		cout << "Moyen de paiement " << i + 1 << " :" << endl;
		this->moyens[i]->afficher();
	}
}

void EWallet::payerAvecMoyen(int i, double montant)
{
	if(i<0 || i>=this->nbrmoyens){
		cout<<"Moyen de paiement invalide"<<endl;
		return;
		
	}
	this->moyens[i]->payer(montant);


}

void EWallet::rechargeMoyen(int i, double montant)
{
	if(i< 0 || i>=this->nbrmoyens){
		cout<<"Moyen de paiement invalide"<<endl;
		return;	
	}

}

EWallet::~EWallet()
{
	for(int i=0;i<this->nbrmoyens;i++){
		delete this->moyens[i];
	}
	delete[] this->moyens;
}
