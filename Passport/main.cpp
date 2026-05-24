#include "Passport.h"
#include "ForeignPassport.h"
#include <iostream>

int main()
{
	Passport p1
	{
		"Olexandr",
		"Boiko",
		"Ostapovich",
		"Male",
		2, 5, 2005,
		"Ukraine - Rivne"
	};

	std::cout << "====== Ukraine Passport ======\n";
	p1.Show();

	ForeignPassport f1
	{
		"Olexandr",
		"Boiko",
		"Ostapovich",
		"Male",
		2, 5, 2005,
		"Ukraine - Rivne",
		"UK123456",
		{"UK", "USA"}
	};

	std::cout << "\n\n====== Foreign Passport ======\n";
	f1.Show();
}