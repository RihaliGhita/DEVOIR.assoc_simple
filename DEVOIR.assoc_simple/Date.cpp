#include "Date.h"
#include "Compte.h"
using namespace Banque;

Date::Date(int J, int M,int A)
{
	cout << "Call for Date constructor " << endl;
	this->jour = J;
	this->mois = M;
	this->annee = A;
}

void Date::afficher_date() const
{
	cout << jour << "/" << mois << "/" << annee<<endl;
}


Date::~Date()
{
	cout << "call for date destructor" << endl;
}
