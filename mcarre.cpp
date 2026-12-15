#include <iostream>
#include "carre.h"

using namespace std;

int main() {

	CCarre carre;

	carre.Setsx(10);
	carre.Setsy(20);
	carre.Setcote(5);
	carre.Afficher();
	carre.Getsx();
	carre.Getsy();
	carre.GetCote();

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


