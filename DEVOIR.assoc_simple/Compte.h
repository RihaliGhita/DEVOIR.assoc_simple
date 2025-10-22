#pragma once

#include <string>
#include<iostream>

using namespace std;
namespace Banque {
	class Compte
	{
	private:
		string Num_compte;
		double Solde;
		string devise;
	public:
		Compte(string, double,string);
		Compte(const Compte&);
		float deposer(float montant);
		float retirer(float montant);
		void  afficher_compte()const;
		~Compte();
	};
}
