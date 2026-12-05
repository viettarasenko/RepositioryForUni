//9 20 29
#include <iostream>
#include <cmath>

using namespace std;

//завдання на малюнку
void task_9();
//завдання на малюнку
void task_20();
//завдання на малюнку
void task_29();

int main()
{
    int menu;
    do
        {
            cout << "Enter task number ";
            cin >> menu;
    
            // перемикання між завданнями
            switch (menu)
                {
                    case 1: task_9();
                    break; //завдання 1
                    
                    case 2: task_20();
                    break; //завдання 2
        
                    case 3: task_29();
                    break; //завдання 3

                    case 0: cout << "Exit..." << endl; break; // enter -1 to exit
        
                    //повідомлення про помилку
                    default: cout<<"Wrong task! There are only 1, 2, 3" << endl; 
    }
        }
        while (menu != 0);
    return 0;
}

void task_9()
{
     cout<<"***********9*************" << endl;
     
     //декларація
     double a, x, y;
     int n, count = 0;
     
     //коммунікативний блок
     cout << "This program checks if your point belongs to bright green spots (9 variant) on picture" << endl;
     cout << "Enter the side length of the square:" << endl;
     cin >> a;
     cout << "Enter the number of point which coordinates you want confirm" << endl;
     cin >> n;
     
    //перевірка умови
    if (cin.fail() || a <= 0)
    {
        cout << "Wrong input!" << endl;
        return;
    }
    
    for (int i = 0; i < n; i++)
    {
        cout << "Now please enter the x and y of the position you want confirm:" << endl;
        cin >> x >> y;
        
        //підрахунок
        bool in_bright_green_circle = (y >= x - a/2) && (x*x + (y + a/2)*(y + a/2) <= a*a/4);        //a/2 - це радіус, тому a/2 * a/2 = a^2/4
        bool in_bright_green_quadrat = (y >= x - a/2) && (y <= 0) && (y >= -a/2) && (x <= a/2) && (x >= 0) && (x*x + (y + a/2)*(y + a/2) >= a*a/4); 
        
        //виведення
        if (in_bright_green_circle || in_bright_green_quadrat) {
            
            //правильна точка одразу виводиться на екран
            cout << "The point (" << x << ", " << y << ") belongs to bright green spot." << endl;
            count++;
        }
    }
    cout << "Number of points in the light green area: " << count << endl;
    
}

void task_20()
{
    cout<<"***********20*************" << endl;
    
    //декларація
    int n;
    double x, k;
    double S = 0;
    double above_part;
    double down_part;

    //комунікативний блок
    cout << "Enter x" << endl;
    cin >> x;
    
    //перевірка умови
   while (cin.fail() || fabs(-1 + cos(x)) >= 1)                                                                 //fabs is good for floatig numbers instead of abs
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input or condition is not satisfied! Enter x" << endl;
        cin >> x;
    }
    
    //комунікативний блок
    cout << "Enter n (the number of terms to be calculated)" << endl;
    cin >> n;
    
    while (cin.fail() || n <= 0)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input! n >= 0" << endl;
        cin >> n;
    }
    
    //підрахунок
    for (int k = 1; k <= n; k++) //why <=
    {
        down_part = k;
        above_part = pow(-1, k) * pow(-1 + cos(x), k);
        S -= above_part/down_part;

        if(k % 4 == 0)
        {
            cout << "Кожне значення четвертого елемента" << k << endl;
        }
    }
    
    //виведення
    cout << "Machine is thinking. Probably it will have big thoughts." << endl;
    cout << "Here is your sume: " << S << endl;

}

void task_29()
{
    cout<<"***********29*************" << endl;
    
    //декларація
    int n = 1, M;
    double Sum, x;
    double e = 1E-10;
    double g = 1E+5;
    
    //комунікативний блок
    cout << "Enter x" << endl;
    cin >> x;

    //комунікативний блок
    cout << "Enter M (output with step M) " << endl;
    cin >> M;
    
    while (cin.fail() || M < 1)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error! Enter M again: " << endl;
        cin >> M;
    }
    
    double rivn = pow(pow(x, n) + 1, 0.5) / pow(pow(x, n) + n, 0.5);
    
    //підрахунок
    while (abs(rivn) >= e && abs(rivn) <= g)
    {
        if (n % M == 0)
        {
            cout << "n = " << n << "equation = " << rivn << "summe = " << Sum << endl;
        }
        n++;
        rivn = pow(pow(x, n) + 1, 0.5) / pow(pow(x, n) + n, 0.5);
        Sum += rivn;
    }
    
}
