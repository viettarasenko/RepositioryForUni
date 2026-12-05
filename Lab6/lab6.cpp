//15 109
#include <iostream>
#include <cmath>

using namespace std;

/* Дано масив A розміру N. Вивести спочатку його елементи з непарними
номерами в порядку зростання номерів, а потім - елементи з парними номерами
в порядку зменшення номерів: A1, A3, A5, ..., A6, A4, A2. Умовний оператор не
використовувати. /*
void task_15();
//завдання на малюнку
void task_109();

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

