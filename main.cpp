#include <iostream>
#include "point.cpp"
#include "point.hpp"

using namespace std;

int main()
{
   Point p1;
   Point p2(2.5, 7.0);
   Point p3=p1 + p2;

   std::cout<<"p1"<< p1 <<std::endl;
   std::cout<<"p2"<< p2 <<std::endl;
   std::cout<<"p3"<< p3 <<std::endl;
}
