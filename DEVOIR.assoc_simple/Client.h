#pragma once
#include <string>
#include<iostream>
#include"Compte.h"
#include"Date.h"
using namespace std;
namespace Banque {
	class Client
	{
	private:
		const string nom;
		const string prenom;
		const string CIN;
		const Compte* compte;
		const Date date_naissance;
	public:
		Client(string, string,string,Compte*,Date );
		void afficher()const;
		~Client();
	};
}
