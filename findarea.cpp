#include <iostream>
#include <string>

class Square
{
public:
    double side;
    double area;
    Square(double side)
    {
        this->side = side;
        this->area = side * side;
    };
};

void print(Square *square)
{
    std::cout << "Square: side =" << square->side << " area=" << square->area << std::endl;
}

int main()
{
    Square s(4);
    print(&s);

    s.side = 2.0;
    print(&s);

    s.side = -33.0;
    print(&s);

    return 0;
}