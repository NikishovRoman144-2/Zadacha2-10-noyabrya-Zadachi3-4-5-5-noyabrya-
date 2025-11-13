#include <iostream>
#include <initializer_list>
using namespace std;

class Vector2D 
{
public:
    double x;
    double y;
    Vector2D(double xValue = 0.0, double yValue = 0.0): x(xValue), y(yValue) {}
    void print() const 
    {
        cout << "(" << x << ", " << y << ")";
    }
};

class Matrix2x2 
{
private:
    double data[2][2];
public:
    Matrix2x2(initializer_list<initializer_list<double>> values) 
    {
        int i = 0;
        for (auto& row : values) 
        {
            int j = 0;
            for (auto& val : row) 
            {
                data[i][j] = val;
                j++;
            }
            i++;
        }
    }
    Matrix2x2() 
    {
        data[0][0] = data[0][1] = data[1][0] = data[1][1] = 0.0;
    }
    Matrix2x2 operator+(const Matrix2x2& other) const 
    {
        Matrix2x2 result;
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                result.data[i][j] = data[i][j] + other.data[i][j];
            }
        }
        return result;
    }
    Matrix2x2 operator*(const Matrix2x2& other) const 
    {
        Matrix2x2 result;

        result.data[0][0] = data[0][0] * other.data[0][0] + data[0][1] * other.data[1][0];
        result.data[0][1] = data[0][0] * other.data[0][1] + data[0][1] * other.data[1][1];

        result.data[1][0] = data[1][0] * other.data[0][0] + data[1][1] * other.data[1][0];
        result.data[1][1] = data[1][0] * other.data[0][1] + data[1][1] * other.data[1][1];

        return result;
    }
    Vector2D operator*(const Vector2D& v) const 
    {
        double newX = data[0][0] * v.x + data[0][1] * v.y;
        double newY = data[1][0] * v.x + data[1][1] * v.y;
        return Vector2D(newX, newY);
    }
    double operator()(int row, int col) const 
    {
        return data[row][col];
    }
    void print() const 
    {
        cout << "[" << data[0][0] << " " << data[0][1] << "]\n";
        cout << "[" << data[1][0] << " " << data[1][1] << "]";
    }
};

int main() 
{
    Matrix2x2 m1({ {1, 2}, {3, 4} });
    Matrix2x2 m2({ {5, 6}, {7, 8} });

    cout << "Matrix m1:\n";
    m1.print();
    cout << "\n\nMatrix m2:\n";
    m2.print();
    cout << "\n\n";

    Matrix2x2 sum = m1 + m2;
    cout << "m1 + m2:\n";
    sum.print();
    cout << "\n\n";

    Matrix2x2 product = m1 * m2;
    cout << "m1 * m2:\n";
    product.print();
    cout << "\n\n";

    Vector2D v1(2, 5);
    Vector2D result = m1 * v1;
    cout << "m1 * (2, 5) = ";
    result.print();
    cout << "\n\n";

    double element = m1(0, 1);
    cout << "Element m1(0, 1) = " << element << "\n";

    return 0;
}

