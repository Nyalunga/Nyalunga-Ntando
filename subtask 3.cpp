#include <iostream>
using namespace std;

int decimalToBinary(int decimal)
{
    int binary = 0, place = 1, remainder;

    while(decimal > 0)
    {
        remainder = decimal % 2;
        binary = binary + (remainder * place);
        decimal = decimal / 2;
        place = place * 10;
    }

    return binary;
}

int binaryToDecimal(int binary)
{
    int decimal = 0, base = 1, remainder;

    while(binary > 0)
    {
        remainder = binary % 10;
        decimal = decimal + remainder * base;
        binary = binary / 10;
        base = base * 2;
    }

    return decimal;
}

int main()
{
    int choice;
    int decimal, binary;

    cout << "Number Conversion Program\n";
    cout << "1. Decimal to Binary\n";
    cout << "2. Binary to Decimal\n";
    cout << "Choose option: ";
    cin >> choice;

    if(choice == 1)
    {
        cout << "Enter a decimal number: ";
        cin >> decimal;

        cout << "Binary = " << decimalToBinary(decimal);
    }
    else if(choice == 2)
    {
        cout << "Enter a binary number: ";
        cin >> binary;

        cout << "Decimal = " << binaryToDecimal(binary);
    }
    else
    {
        cout << "Invalid option";
    }

    return 0;
}