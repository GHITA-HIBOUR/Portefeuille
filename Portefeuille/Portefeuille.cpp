// Portefeuille.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "EWallet.h"
#include "Cartebancaire.h"
using namespace std;
#include "ComptePayPal.h"
#include "PortefeuilleCrypto.h"

int main()
{
	EWallet wallet;
	wallet.ajouterMoyen(new Cartebancaire("1234567890123456", "1234", "Alice", 1000.0));
	wallet.ajouterMoyen(new ComptePayPal("ghita", "ghita@gmail.com", 500.0));
	wallet.ajouterMoyen(new PortefeuilleCrypto("1A2b3C4d5E6f7G8h9I0j", "4321", "Charlie", 300.0));
	wallet.afficherMoyens();
	wallet.payerAvecMoyen(0, 200.0); // Payer avec la carte bancaire
	wallet.payerAvecMoyen(1, 100.0); // Payer avec le compte PayPal
	wallet.payerAvecMoyen(2, 150.0); // Payer avec le portefeuille crypto
	wallet.rechargeMoyen(1, 200.0); // Recharger le compte PayPal
	wallet.rechargeMoyen(2, 100.0); // Recharger le portefeuille crypto
	return 0;

	
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
