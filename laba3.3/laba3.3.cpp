// Lab_03_3.cpp 
// < Івашкевич Дар'я > 
// Лабораторна робота № 3.3 
// Розгалуження, задане графіком функції. 
// Варіант 0.8 

#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double x;  // вхідний аргумент 
    
        double R;  // вхідний параметр 
    double y;  // результат обчислення виразу 

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // розгалуження в повній формі 
    if (x <= -8-R)
        y =-R;
    else
        if (-8-R < x && x <= -8+R)
           y = -sqrt(pow(R, 2) - pow(x + 8, 2)) - R;
    else
        if (-8+R < x && x <= 2)
           y =(2*x+R*x+16-4*R)/(10-R);
    else
        if (2 < x && x <= 6)
           y = 0;
    else
           y = pow(x-6,2);

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}