// ExMatrice.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include "Matrice.h"
int main()
{
    
   
    int i = 0;
    int n,taille;
    cout << "donner la taille du tableau de matrice" << endl;
    cin >> taille;
    Matrice** M = new Matrice*[taille];
    for (int j = 0; j < taille; j++) {
        cout << "initialisation des cases du tableau de matrice" << endl;
        M[j]=nullptr;
    }
    do{
        M[i] = new Matrice();
        M[i]->remplissage();
        M[i]->afficher();
        i++;
    } while (i<taille);


    for (int j = 0; j < taille; j++) {
        cout << "contenu du tableau de matrice M[" << j << "] " << endl;
        M[j]->afficher();
        
     }

    for (int j = 0; j < taille; j++) {
        delete M[j];
    }
    delete[] M;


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
