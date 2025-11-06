#include <iostream>
using namespace std;

int main()
{
    int n;

    // ÍáŞÉ áÖãÇä ÅÏÎÇá ÑŞã ÕÍíÍ ÅíÌÇÈí
    while (true)
    {
        cout << "Enter Num: ";
        if (cin >> n) // ÇáÊÃßÏ ãä Ãä ÇáÅÏÎÇá ÑŞã
        {
            if (n <= 0)
            {
                cout << "Factorial must be a positive number!" << endl;
            }
            else
            {
                break; // ÇáÅÏÎÇá ÕÍíÍ¡ äÎÑÌ ãä ÇáÍáŞÉ
            }
        }
        else
        {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear(); // ÊÕÍíÍ ÍÇáÉ cin
            cin.ignore(10000, '\n'); // ÊÌÇåá ÇáÅÏÎÇá ÇáÎÇØÆ
        }
    }

    // ÍÓÇÈ ÇáÚÇãáíÉ
    int counter = n + 1;
    int Factorial = 1;

    while (counter > 1)
    {
        counter = counter - 1;
        Factorial = Factorial * counter;
    }

    cout << "Factorial: " << Factorial << endl;

    return 0;
}