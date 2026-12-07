// Copyright (c) 2026 Victor Victor-Calixte All rights reserved.
// .
// Created by: Victor Victor-Calixte
// Date: 12/07/26
// This program calculates the area of a triangle

#include<iostream>
#include<cmath>
#include<string>

const char BASE_INPT_MSG[] = ("Enter the base: ");
const char HEIGHT_INPT_MSG[] = ("Enter the height: ");

const char ERR_MSG[] = (" are invalid!\n (MUST BE POSITIVE NUMBERS!)\n");
const char AREA_MSG[] = ("The area of your triangle is: ");


void CalcArea(float base, float height) {
    // # Calculating the area
    float area = (base * height) / 2;
    // # Displaying the area
    std::cout
    << AREA_MSG
    << round((area * 100)) / 100
    << "cm^2\n";
}

void DisplayErr(std::string base, std::string height) {
    std::cout
    << "Either base: "
    << base
    << " or height: "
    << height
    << ERR_MSG;
}

int main() {
    // Setting needed variables
    std::string heightStr;
    std::string baseStr;

    // # Getting needed info
    std::cout
    << BASE_INPT_MSG;
    std::cin
    >> baseStr;

    std::cout
    << HEIGHT_INPT_MSG;
    std::cin
    >> heightStr;


    try {
        // # Converting the inputs to decimal numbers
        float base = std::stof(baseStr);
        float height = std::stof(heightStr);
        // # Validating the converted inputs
        if (base < 0 || height < 0) {
            DisplayErr(baseStr, heightStr);
        } else {
            // # Calling the calculation function
            CalcArea(base, height);
        }
    } catch(std::invalid_argument) {
        DisplayErr(baseStr, heightStr);
    }

    return 0;
}
