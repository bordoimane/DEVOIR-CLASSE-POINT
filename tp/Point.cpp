#include "Point.h"
#include<iostream>
#include<cmath> 
using namespace std;

Point::Point(float x, float y)
{
	this->x = x;
	this->y = y;
}


void Point::afficher()
{
	cout << "(" << this->x << "," << this->y << ")";
}

float Point::distance(Point p)
{ 
	return sqrt(pow(this->x- p.x,2) + pow(this->y - p.y, 2));
}
 

 