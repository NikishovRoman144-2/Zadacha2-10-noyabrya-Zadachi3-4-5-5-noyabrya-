#include <iostream>
using namespace std;

class Vector2D 
{
private:
    double x;
    double y;
public:
    Vector2D(double xValue = 0.0, double yValue = 0.0): x(xValue), y(yValue) {}
    Vector2D operator+(const Vector2D& other) const 
    {
        return Vector2D(x + other.x, y + other.y);
    }
    Vector2D operator-(const Vector2D& other) const 
    {
        return Vector2D(x - other.x, y - other.y);
    }
    double operator*(const Vector2D& other) const 
    {
        return x * other.x + y * other.y;
    }
    Vector2D operator*(double scalar) const 
    {
        return Vector2D(x * scalar, y * scalar);
    }
    double operator[](int index) const 
    {
        if (index == 0)
        {
            return x;
        }            
        if (index == 1)
        {
            return y;
        }
        cout << "Index out of range. Returning 0.\n";
        return 0.0;
    }
    void print() const 
    {
        cout << "(" << x << ", " << y << ")";
    }
};

int main() 
{
    Vector2D v1(3, 4);
    Vector2D v2(1, 2);

    cout << "v1 = ";
    v1.print();
    cout << "\n";

    cout << "v2 = ";
    v2.print();
    cout << "\n\n";

    Vector2D sum = v1 + v2;          
    Vector2D diff = v1 - v2;       
    double dotProduct = v1 * v2;    
    Vector2D scaled = v1 * 2.5;      
    double x = v1[0];               

    cout << "v1 + v2 = ";
    sum.print();
    cout << "\n";

    cout << "v1 - v2 = ";
    diff.print();
    cout << "\n";

    cout << "Dot product v1 * v2 = " << dotProduct << "\n";

    cout << "v1 * 2.5 = ";
    scaled.print();
    cout << "\n";

    cout << "v1[0] (x coordinate of v1) = " << x << "\n";

    return 0;
}

