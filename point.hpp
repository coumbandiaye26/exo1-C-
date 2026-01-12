#include <iostream>

class Point
{
private:
    double x; //Attributs
    double y;

public:
    //Constructeurs
    Point();
    Point(double x, double y); //Methodes

    //getters
    double getX();
    double getY();

    //Surcharges (operateurs membres)
    Point operator+(const Point& p)const;
    Point operator-(const Point& p)const;
    bool operator==(const Point& p)const;
    Point& operator=(const Point& p);

    //Surcharges (operateurs friends)
    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, const Point& p);
};
