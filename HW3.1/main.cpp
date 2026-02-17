#include <iostream>
#include <conio.h>
#include "root.h"

using namespace std;

void showMenu()
{
    cout << "\n===== MENU =====\n";
    cout << "1 - Function power()\n";
    cout << "2 - Function zeroSmaller()\n";
    cout << "3 - Function maxDistance()\n";
    cout << "Esc - Exit\n";
    cout << "Select an option: ";
}

int main()
{
    char choice;

    do
    {
        showMenu();
        choice = _getch();
        cout << choice << endl;

        switch (choice)
        {
        case '1':
        {
            double number;
            int exponent;

            cout << "Enter a number: ";
            cin >> number;

            cout << "Enter degree (0 - by default): ";
            cin >> exponent;

            if (exponent == 0)
                cout << "Result: " << power(number) << endl;
            else
                cout << "Result: " << power(number, exponent) << endl;

            break;
        }

        case '2':
        {
            int x, y;

            cout << "Enter two integers: ";
            cin >> x >> y;

            zeroSmaller(x, y);

            cout << "After calling the function:\n";
            cout << "x = " << x << endl;
            cout << "y = " << y << endl;

            break;
        }

        case '3':
        {
            Distance d1, d2;

            cout << "Enter the first distance (metres centimetres): ";
            cin >> d1.meters >> d1.centimeters;

            cout << "Enter the second distance (metres centimetres): ";
            cin >> d2.meters >> d2.centimeters;

            Distance max = maxDistance(d1, d2);

            cout << "Long distance: "
                << max.meters << " m "
                << max.centimeters << " cm\n";

            break;
        }
        }

    } while (choice != 27);

    cout << "\nThe programme has finished.\n";
    return 0;
}
