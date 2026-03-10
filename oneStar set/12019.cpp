#include <iostream>
using namespace std;

int main()
{
    int dm[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    string dw[] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};

    int n;
    cin >> n;
    while (n--)
    {
        int month, day;
        while (cin >> month >> day)
        {
            int totalDays = day;
            for (int i = 0; i < month - 1; i++)
            {
                totalDays += dm[i];
            }
            totalDays--;
            cout << dw[totalDays % 7] << endl;
        }
    }
    return 0;
}
