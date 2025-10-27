#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class Point {
    int x;
    int y;
public:
    Point(int a = 0, int b = 0) : x(a), y(b) {}

    int getX() const { return x; }
    int getY() const { return y; }

    void setX(int a) { x = a; }
    void setY(int b) { y = b; }

    void InitRandom() {
        x = rand() % 100;
        y = rand() % 100;
    }

    friend ostream& operator<<(ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }
};

template<class T1, class T2>
class Numbers {
    T1 a;
    T2 b;
public:
    Numbers();
    Numbers(T1 _a, T2 _b);
    void Init(T1 _a, T2 _b);
    void InitRandom();
    void Output();
    T1 getA() const { return a; }
    T2 getB() const { return b; }
    void setA(T1 _a) { a = _a; }
    void setB(T2 _b) { b = _b; }
};

template<class T1, class T2>
Numbers<T1, T2>::Numbers() {
    a = T1();
    b = T2();
}

template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b) {
    a = _a;
    b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b) {
    a = _a;
    b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom() {
    a.InitRandom();
    b.InitRandom();
}

template<class T1, class T2>
void Numbers<T1, T2>::Output() {
    cout << a << "\t" << b << endl;
}

int main() {
    srand(time(0));
    Numbers<int, double> obj1(10, 2.5);
    obj1.Output();
    Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
    obj2.InitRandom();
    obj2.Output();
}