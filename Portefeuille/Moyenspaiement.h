#pragma once
#include <iostream>
using namespace std;
class Moyenspaiement
{
protected:
	string titulaire;
public:
	Moyenspaiement(string );
   virtual  void afficher() const;
   virtual ~Moyenspaiement();
   virtual void payer(double) = 0;



};

