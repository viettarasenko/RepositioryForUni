//15 109
#include <iostream>
#include <cmath>

using namespace std;

/* Дано масив A розміру N. Вивести спочатку його елементи з непарними
номерами в порядку зростання номерів, а потім - елементи з парними номерами
в порядку зменшення номерів: A1, A3, A5, ..., A6, A4, A2. Умовний оператор не
використовувати. */
void Array_15();
/* Дан масив розміру N. Після кожного негативного елемента масиву вставити
елемент з нульовим значенням. */
void Array_109();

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
                    case 1: Array_15();
                    break; //завдання 1
                    
                    case 2: Array_109();
                    break; //завдання 2

                    case 0: cout << "Exit..." << endl; break; // enter -1 to exit
        
                    //повідомлення про помилку
                    default: cout<<"Wrong task! There are only 1, 2, 0" << endl; 
    }
        }
        while (menu != 0);
    return 0;
}

