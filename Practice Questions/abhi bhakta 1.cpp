#include <cmath>
#include <iostream>
using namespace std;

class shape{
public:
    int a,b,c;
    int points;
    shape(int sides)
    {
        points = sides;
    }

   int determine(){
     if (points == 2)
    {   
        cout << "This is a line" << endl;
        cout << "Enter the dimension of the line: " << endl;
        cin >> a;
    }
    else if (points == 3)
    {   
        cout << "This is a triangle" << endl;
        cout << "Enter the dimension of the triangle: " << endl;
        cin >> a >> b >> c;
    }
    else if (points == 4)
    {   
        cout << "This is a rectangle" << endl;
        cout << "Enter the dimensions of the rectangle: " << endl;
        cin >> a >> b;

    } 
    else
    {
        cout << "This is not a valid shape" << endl;
    }
    return -1;
   }

   int dimension(int points){
    int perimeter = a + b + c;
    double area;
    if (points == 2)
    {
        area = 0;
   }
   else if (points == 3)
   {    int s;
        s = (a + b + c) / 2;
        area = sqrt(s * (s - a) * (s - b) * (s - c));
   }
   else if (points == 4)
   {
       area = a * b;
       perimeter = 2 * (a + b);
   }
   cout << "The perimeter is: " << perimeter << endl;
   cout << "The area is: " << area << endl;
   return 0;
   }

};

int main()
{ int sides;
 cout << "Enter the number of points: " << endl;
 cin >> sides;
 shape what(sides);

 what.determine();
 what.dimension(sides);
return 0;
}