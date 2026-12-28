#include <iostream>
using namespace std;

class Upper_Triangle
{
    int a[10][10];
    int n;
public:
    void input()
    {
        cout << "Enter the order of matrix: ";
        cin >> n;
        cout << "Enter the elements:\n";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }
    }
    void display()
    {
        cout << "Upper Triangular Matrix:\n";

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i <= j)
                    cout << a[i][j] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }
};
int main()
{
    Upper_Triangle ob;
    ob.input();
    ob.display();
    return 0;
}