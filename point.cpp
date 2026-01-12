#include "point.hpp"

//Appel de constructeurs
Point::Point(): x(0.0),y(0.0) {}
Point::Point(double x,double y): x(x),y(y) {}

//Getsetters
double Point::getX() const
{
    return x;
}
double Point::getY() const
{
    return y;
}
// Surcharges: Operator Addition
Point Point::operator+(const Point& p)const
{
    return (x + p.x, y + p.y);
}
// Surcharges: Operator Soustraction
Point Point::operator-(const Point& p)const
{
    return Point(x - p.x, y - p.y);
}
// Surcharges: Operator Comparaison
bool Point::operator==(const Point& p)const
{
    return (x==p.x && y==p.y);
}
// Surcharges: Operator Comparaison
Point& Point::operator=(const Point& p)
{
    if (this!=&p){
        x=p.x;
        y=p.y
    }
}
// Surcharges: Operator Friend Affichage
std::ostream& operator<<(std::ostream& os, const Point& p)
{
    os << "("<< p.x <<"," << p.y << ")";
    return os;
}
// Surcharges: Operator Friend Lire
std::istream& operator>>(std::istream& is, Point& p)
{
     is >> p.x >> p.y;
    return is;
}




