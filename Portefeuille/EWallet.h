#pragma once
#include "Moyenspaiement.h"
#include "Authentifiable.h"
#include "Rechargeable.h"

class EWallet
{
private:
	Moyenspaiement** moyens;
	int nbrmoyens;
public:
	EWallet();
	void ajouterMoyen(Moyenspaiement* );
	void afficherMoyens() const;
	void payerAvecMoyen(int, double);
	void rechargeMoyen(int, double);
	~EWallet();
};

