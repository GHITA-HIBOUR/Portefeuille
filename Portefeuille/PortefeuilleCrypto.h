#pragma once
#include "Moyenspaiement.h"
#include "Authentifiable.h"
#include "Rechargeable.h"

class PortefeuilleCrypto :public Moyenspaiement, public Authentifiable , public Rechargeable
{
	private:
	string adresseblockchain;
	string cleprive;
	double balance;
	public:
		PortefeuilleCrypto(string, string, string ,double);
		void afficher() const override;
		~PortefeuilleCrypto() override;
		void payer(double) override;
		bool authentifier(string saisie);
		void recharger(double montant) override;
};

