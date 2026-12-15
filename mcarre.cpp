#include <iostream>
#include "carre.h"

using namespace std;

int main() {

	char statusProg = ' ';

	CCarre carre;

	CCarre TabCarre[4];

	for (int i = 0; i < 3; i++) {
		TabCarre[i].Setsx(20);
		TabCarre[i].Setsy(40);
		TabCarre[i].Afficher();
	}

	carre.Setsx(10);
	carre.Setsy(20);
	carre.Setcote(5);
	carre.Afficher();
	carre.Getsx();
	carre.Getsy();
	carre.GetCote();


	while (statusProg != 'q') {

		char direction;
		cin >> direction;

		carre.Deplacer(direction, 2);
		carre.Afficher();

	}

};

void CCarre::Setsx(int sx1) {
	sx = sx1;
}

void CCarre::Setsy(int sy1) {
	sy = sy1;
}

void CCarre::Setcote(int cote1) {
	cote = cote1;
}

void CCarre::Afficher() {
	cout << "sx : " << sx << "\n" << "sy : " << sy << "\n" << "cote : " << cote << "\n";
}

void CCarre::Getsx() {
	cout << sx << "\n";
}

void CCarre::Getsy() {
	cout << sy << "\n";
}

void CCarre::GetCote() {
	cout << cote << "\n";
}

void CCarre::Deplacer(char direction, int saut) {
	if (direction == 'n') {
		sx = sx + saut;
	}
	if (direction == 's') {
		sx = sx - saut;
	}
	if (direction == 'e') {
		sy = sy + saut;
	}
	if (direction == 'o') {
		sy = sy - saut;
	}
	
}


