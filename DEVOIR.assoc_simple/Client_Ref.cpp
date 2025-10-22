#include "Client_Ref.h"
using namespace std;

Banque::Client_Ref::Client_Ref(string N, string P, string CIN, Compte& C, Date D) :nom(N), prenom(P), CIN(CIN), compte(C), date_naissance(D)
{
	cout << "call for client constructor" << endl;
}

void Banque::Client_Ref::afficher_clientRef() const
{
	cout << "Nom :  " << nom << endl;
	cout << "Prenom : " << prenom << endl;
	cout << "CIN : " << CIN << endl;
	compte.afficher_compte();
	date_naissance.afficher_date();

}

Banque::Client_Ref::~Client_Ref()
{
	cout << "call for client_ref destructor" << endl;
}
