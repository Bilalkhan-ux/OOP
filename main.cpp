#include <iostream>
#include <vector>
#include "payroll.h"
using namespace std;
int main()
{

    int size;
    double payRate;
    int numOfHours;
    cout << " How namy employee's salary you want to calculate " << endl;
    cin >> size;
    vector<Payroll> array(size);

    for (int i = 0; i < size; i++)
    {
        cout << " Enter hourly payrate of employee " << i + 1 << endl;
        cin >> payRate;
        array[i].sethourlyPayRate(payRate);

        cout << " How many hours employee worked this week " << endl;
        while (numOfHours > 60)
        cin >> numOfHours;
        {
            cout << " Number of hours can't be more than 60. Type again" << endl;
            cin >> numOfHours;
        }

        array[i].sethoursWorked(numOfHours);
    }
    for (int i = 0; i < size; i++)
    {
        cout << "Total pay of employee " << i + 1 << " :" << array[i].totalPay() << endl;
    }

    return 0;
}