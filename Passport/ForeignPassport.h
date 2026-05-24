#pragma once
#include "Passport.h"
#include <string>
#include <iostream>
#include <vector>

class ForeignPassport :
    public Passport
{
private:
    std::string foreignNumber;
    std::vector<std::string> visas;

public:
    ForeignPassport(std::string_view name,
        std::string_view surname,
        std::string_view patronymic,
        std::string_view gender,
        int day,
        int month,
        int year,
        std::string_view address,
        std::string_view foreignNumber,
        std::vector<std::string> visas)

        : Passport{ name, surname, patronymic, gender, day, month, year, address },
        foreignNumber{ foreignNumber },
        visas{ visas }
    { }

    ForeignPassport() : ForeignPassport{ "Empty", "Empty", "Empty", "Empty", 1, 1, 1900, "Empty", "Empty", {} }
    { }

    void Show()
    {
        Passport::Show();
        std::cout <<
            "ForeignNumber: " << foreignNumber <<
            "\nVisas: ";
        for (int i = 0; i < visas.size(); i++)
            std::cout << visas[i] << ' ';
        std::cout << '\n';
    }
};