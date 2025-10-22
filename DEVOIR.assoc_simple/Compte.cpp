#include "Compte.h"
using namespace Banque;

Compte::Compte(string Num, double s,string Dev)
{
	cout << "Call for compte constructor" << endl;
	this->Num_compte = Num;
	this->Solde= s;
	this->devise = Dev;
}
Banque::Compte::Compte(const Compte&)
{
	cout << "call for compte constructor copy" << endl;
}
float Compte::deposer(float montant)
{
	if (montant > 0)
		Solde += montant;
	else
		cout << "Montant invalide !" << endl;
	

	return 0.0f;
}
float Compte::retirer(float montant)
{
	if (montant > 0 && montant <= Solde)
		Solde -= montant;
	else
		cout << "Retrait impossible";
	return 0.0f;
}

void Compte::afficher_compte() const
{
	cout << "NumCompte :" << Num_compte << " | Solde : " << Solde << " MAD" << endl;
}

Compte::~Compte()
{
	cout << "call for compte destructor" << endl;
}
