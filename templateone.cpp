//Programmer : Christopher Hercules 
//Purpose: Creating fuction templates

#include <iostream> 
using namespace std;

//finding max of two nums
template <typename T>
T max_two(T a, T b)
{
    return (a > b) ? a : b;
}

//finding max of three nums
template <typename T>
T max_three(T a, T b, T c)
{
    return max_two(max_two(a, b), c);
}

//swapping two nums 
template <typename T>
void xy_swap(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    cout << "Max of 5 and 20 : " << max_two(5, 20) << endl;
    cout << "Max of 5, 50, and 15: " << max_three(5, 50, 15) << endl;

    double x = 10.9, y = 9.8;
    cout << "Before swapping: x = " << x << ", y = " << y << endl;

    xy_swap(x, y);

    cout << "After swapping: x = " << x << ", y = " << y << endl;

    return 0;
}