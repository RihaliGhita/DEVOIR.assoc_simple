#pragma once
#include <string>
#include<iostream>
#include"Compte.h"
#include"Date.h"
using namespace std;
namespace Banque {

class Client_Ref
{
private:
		const string nom;
		const string prenom;
		const string CIN;
		const Compte& compte;
		const Date date_naissance;
public:
		Client_Ref(string, string, string, Compte&, Date);
		void afficher_clientRef()const;
		~Client_Ref();

	};
}

