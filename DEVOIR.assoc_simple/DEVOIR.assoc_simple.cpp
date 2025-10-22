// DEVOIR.assoc_simple.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include<string>
#include <iostream>
#include "Client.h"
#include"Compte.h"
#include"Date.h"
#include"Client_Ref.h"
using namespace std;
using namespace Banque;

int main()
{
    Compte C1("k123447", 300000, "MAD");
    Date D1(05,10,2005);
    Client Cl1("Rihali", "Ghita", "BK1222", &C1, D1);

    Compte* C2 = new Compte("22222",1000,"MAD");
    Date D2(15, 12, 2005);
    Client Cl2("Oumiss","Sofia","B1233",C2,D2);


    Cl1.afficher();
    C1.deposer(3400);
    C1.retirer(500);
    Cl1.afficher();

    Cl2.afficher();
    C2->deposer(3200);
    C2->retirer(500);
    Cl2.afficher();
    
    
    //par reference
    
    Compte C3("123457",4000,"MAD");
    Date D3(27, 03, 2001);
    Client_Ref Cl3("Hiyani", "Hajar","B7777", C3, D3);

    Cl3.afficher_clientRef();
    C3.deposer(3400);
    C3.retirer(500);
    Cl3.afficher_clientRef();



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
