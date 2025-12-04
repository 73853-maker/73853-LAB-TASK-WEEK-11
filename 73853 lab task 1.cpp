#include <iostream>
using namespace std;
int main() 
{
    float cgpa[6] = {3.5, 4.0, 2.8, 3.2, 3.9, 2.5};
    for (int i = 0; i < 6; i++) 
	{
    float g = cgpa[i];
    if (g >= 3.6 && g <= 4.0) 
	{
    cout << g << " = Grade A" << endl;
    }
    else if (g >= 3.1 && g <= 3.5) 
	{
    cout << g << " = Grade B" << endl;
    }
    else if (g >= 2.6 && g <= 3.0) 
	{
    cout << g << " = Grade C" << endl;
    }
    else if (g >= 2.1 && g <= 2.5) 
	{
    cout << g << " = Grade D" << endl;
    }
    else 
	{
    cout << g << " = Grade F" << endl;
    }
    }
    return 0;
}
