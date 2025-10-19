#include "Matrice.h"

Matrice::Matrice()
{
	cout << "donner le nombre de ligne" << endl;
	cin >> this->ligne;
	cout << "donner le nombre de colonne" << endl;
	cin >> this->colonne;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[this->colonne];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			this->data[i][j] = 0;
		}
	}
}

void Matrice::afficher() const
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << "M[" << i << "][" << j <<"]" << this->data[i][j] << endl;

		}
	}
}

void Matrice::remplissage()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << "donner la valeur de M[" << i << "][" << j << "]" << endl;
			cin >> this->data[i][j];
		}
	}
}
Matrice::~Matrice()
{
	for (int i = 0; i < this->ligne; i++) {
		delete[] this->data[i];
		this->data[i] = nullptr; //pour les bonnes pratiques
	}
	delete[] this->data;
	this->data = nullptr; 
}



