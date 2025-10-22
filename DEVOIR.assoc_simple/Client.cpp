#include "Client.h"
using namespace std;
using namespace Banque;


Banque::Client::Client(string N, string P, string CIN, Compte* C, Date D):nom(N),prenom(P),CIN(CIN),compte(C),date_naissance(D)
{
	cout << "call for client constructor" << endl;
}

void Client::afficher() const
{
	cout << "Nom :  " << nom ;
	cout << "Prenom : " << prenom ;
	cout << "CIN : " << CIN ;
	compte->afficher_compte();
	date_naissance.afficher_date();

}


Client::~Client()
{
	cout << "call for client destructor" << endl;
}
