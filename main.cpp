#include <iostream>
using namespace std;

enum Menu
{
    Margarita = 0,
    Pipironi = 1,
    Chicken = 2,
    American = 3
};

int main()
{
    /*
    меню піц з цінами 
    людина обирає якусб може і одну
    мі загал сумму виводимо обраного
    */

    const unsigned int ROWS = 4;
    const unsigned int COLS = 2;
    const unsigned int MENU[ROWS][COLS] = 
    {
        {0, 100},
        {1,120},
        {2, 150},
        {3, 90}
    };

    cout << "Enter the number of pizza you want:\nMargarita = 0\nPipironi = 1,\nChicken = 2,\nAmerican = 3\n";
    cout << endl;
    cout << "Prices: \n";
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << MENU[i][j] << ' ';
        }
        cout << endl;
    }

    cout << "Chose pizza!";

    const unsigned int N = 4;
    int order[N] {};
    int sum = 0;
    while(true)
    {
        cout << "How much margarita you want?";
        cin >> order[0];
        cout << "How much pipironi you want?";
        cin >> order[1];
        cout << "How much chicken you want?";
        cin >> order[2];
        cout << "How much american you want?";
        cin >> order[3];
        for (int i = 0; i < ROWS; i++)
        {
            sum += MENU[i][1] * order[i];
        }
        cout << "Your total price is: " << sum << endl;
        break;
    }
}