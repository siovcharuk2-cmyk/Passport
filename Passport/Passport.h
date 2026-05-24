#pragma once
#include <string>
#include <iostream>

class Passport
{
protected:
	std::string name;
	std::string surname;
	std::string patronymic;
	std::string gender;
	int day;
	int month;
	int year;
	std::string address;
	

public:
	Passport(std::string_view name, std::string_view surname, std::string_view patronymic, std::string_view gender, int day, int month, int year, std::string_view address)
		: name{ name }, surname{ surname }, patronymic{ patronymic }, gender{ gender }, day{ day }, month{ month }, year{ year }, address{ address }
	{ }

	Passport() : Passport{ "Empty", "Empty", "Empty", "Empty", 1, 1, 1900, "Empty" }
	{ }

	void Show()
	{
		std::cout <<
			"Name: " << name <<
			"\nSurname: " << surname <<
			"\nPatronymic: " << patronymic <<
			"\nGender: " << gender <<
			"\nData: " << day << '/' << month << '/' << year <<
			"\nAddress: " << address <<
			std::endl;
	}
};