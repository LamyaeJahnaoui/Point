// Pointt.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <cmath>
#include <iostream>
#include "Point.h"
using namespace std;

Point::Point(float x, float y) {
    this->x = x;
    this->y = y;
}

void Point::afficher() {
    cout <<"("<< this->x << "," << this->y<<")" << endl;
}

float Point::distance(Point p) {
    float d;
    d = sqrt((p.x - this->x) * (p.x - this->x) + (p.y - this->y) * (p.y - this->y));
    return d;
}



int main()
{
    Point* p1 = new Point(4, 2);
    cout << "Point 1:" <<endl;
    p1->afficher();
    Point p2(2, 5);
    cout << "Point 2:" << endl;
    p2.afficher();
    float d = p1->distance(p2);
    cout << "La distance entre p1 et p2 est :" << d << endl;
    delete p1;
    
}

