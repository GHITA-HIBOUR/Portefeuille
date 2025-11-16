#pragma once
#include "Moyenspaiement.h"
#include "Authentifiable.h"

class Cartebancaire : public Moyenspaiement, public Authentifiable
{
private:
	string numero;
	string codepin;
	double plafond;
public:
	Cartebancaire(string, string, string, double);
	void afficher() const override;
	~Cartebancaire() override;
	void payer(double) override;
	bool authentifier(string ) override;
};

