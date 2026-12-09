//15 109
#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

/* Дано масив A розміру N. Вивести спочатку його елементи з непарними
номерами в порядку зростання номерів, а потім - елементи з парними номерами
в порядку зменшення номерів: A1, A3, A5, ..., A6, A4, A2. Умовний оператор не
використовувати. */
void Array_15();
/* Дан масив розміру N. Після кожного негативного елемента масиву вставити
елемент з нульовим значенням. */
void Array_109();
const int N = 50;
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

int input_positive_int(const string& prompt)
{
    int value;
    while(true) 
    {
        cout << prompt;
        cin >> value;
        
        if (cin.fail() || value <= 0 || value > N)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error! n > 0" << endl;
        } else
        {
            return value;
        }
    }
}

int input_int(const string& prompt)
{
    int value;
    while(true) 
    {
        cout << prompt;
        cin >> value;
        
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error! n must be integer" << endl;
        } else
        {
            return value;
        }
    }
}

void input_array(int in_arr[N], int &in_n)
{
    in_n = input_positive_int("Count of elements: ");
    for (int i = 0; i < in_n; i++)
    {
        in_arr[i] = input_int ("Element " + to_string(i + 1) + ": ");
    }
}

void output_array(int out_arr[N], int &out_n)
{
    cout << "Array elements: " << endl;
    for (int i = 0; i < out_n; i++)
    {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

int show_array_uneven( const int arr[N], const int n)
{
    int unEv_count = 0;
    cout << endl << "Uneven array elements: " << endl;
    
    for (int i = 0; i < n; i++) //method with moveing from start to end
    if (arr[i + 1] % 2 != 0)
    {
        cout << arr[i] << " ";
        unEv_count++;
    }
    
    cout << endl;
    return unEv_count;
}

int show_array_even( const int arr[N], const int n) //method with moveing from end to start
{
    int unEv_count = 0;
    cout << endl << "Even array elements: " << endl;
    
    for (int i = n - 1; i >= 0; i--) 
        //i = n - 1 - we stay on last filled box
        //move till our box is with number 0
        //i-- means we move from the end to start of array
    if (arr[i + 1] % 2 == 0)
    {
        cout << arr[i] << " ";
        unEv_count++;
    }
    
    cout << endl;
    return unEv_count;
}

void afterNegative(int out_zero_arr[N], int &n) //N - max amount of boxes we can fill, n - how much boxes are filled
{
    int i = 0; //first box of array that we pointed out
    cout << "Array elements after transformation: " << endl;
    
    while (i < n) //we going from first box that was pointed out to last box of array, from left to right
    {
        if (out_zero_arr[i] < 0) // look in box, if there is a number less than zero, do that
        {
            if (n < N) // look if we have enough space to add something to array: filled boxes < how much we can fill
            {
               for (int k = n; k > i + 1; k--) 
                   // new int k that = n (last filled box), we are going from the end to start of array (k--) to not destroy next number of box
                   // k > i + 1 - look in every box from the end, if you see negative number in i + 1, STOP and do outzer...= 0
               {
                out_zero_arr[k] = out_zero_arr[k - 1]; //move to left
               }

            out_zero_arr[i + 1] = 0; //put 0 zero in next box from current pointed out box
            n++; // +1 filled box
            i += 2; //пропускати out_zero_arr[i] < 0 та сам нуль
            continue; //перехід на наступного кроку циклу
            }
        } 
        
        i++; //if while thing must not do anything, then point next box out
    }
    output_array(out_zero_arr, n); //write this down in consol if you done with loop 
}

void Array_15()
{
    cout << "**********Array15**********" << endl;
    //декларація
    int array[N]; //n is number of things in array 
    int n; //amount of elements
    
    //введення
    input_array(array, n);
    
    //виведення
    output_array(array, n);
    
    //показати непарні числа за зростанням номерів
    show_array_uneven(array, n);
    
    //показати парні числа за спаданням номерів
    show_array_even(array, n);
}

void Array_109()
{
    /* Дан масив розміру N. Після кожного негативного елемента масиву вставити
    елемент з нульовим значенням. */
    cout << "**********Array109**********" << endl;
    //декларація
    int arr[N];
    int n2;
    
    //введення
    input_array(arr, n2);
    
    //виведення з нулями після від'ємних чисел
    afterNegative(arr, n2);
}
