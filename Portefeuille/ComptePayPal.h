#pragma once
#include "Moyenspaiement.h"
#include "Rechargeable.h"
class ComptePayPal :public Moyenspaiement , public
	Rechargeable
{
	private:
	string email;
	double solde;
	public:
		ComptePayPal(string, string, double);
		void afficher() const override;
		~ComptePayPal() override;
		void payer(double) override;
		void recharger(double) override;
};

