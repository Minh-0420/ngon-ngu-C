#include"stdio.h"
#include"math.h"
#include"string.h"
struct point {
	float x;
   	float y;
};

struct triangle{
	point a, b, c;
};

struct circle{
	point c;
	float r;
};

struct rectangle{
	point a,b, c, d;
};

struct polygon{
	point ps[100];
	int n;
};

struct polygon{
	point *ps;
};


// thong tin con nguoi
struct date{
	int day;
	int month
	int year;
};

struct person{
	char name[100];
	date dateofbirth;
	float weight;
};

// person p1, p1.dateofbirth.month
