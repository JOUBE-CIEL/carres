#pragma once


// Déclaration classe CCarre
class CCarre {
private:
	int sx;
	int sy;
	int cote;
public:
	// Méthode qui affecte la valeur sx1 à sx
	void Setsx(int sx1);

	// Méthode qui affecte la valeur sy1 à sy
	void Setsy(int sy1);

	// Méthode qui affecte la valeur cote1 à cote
	void Setcote(int cote1);

	// Méthode qui affiche les caractéristiques du carré 
	void Afficher();

	// Méthode qui retourne sx
	void Getsx();

	// Méthode qui retourne sy
	void Getsy();

	// Méthode qui retourne le coté 
	void GetCote();

	// Méthode permettant de déplacer 
	void Deplacer(char direction, int saut);
};
