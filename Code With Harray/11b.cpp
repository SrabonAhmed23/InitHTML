#include <iostream>
#include <cmath>
using namespace std;

class Point {
    int x, y;

public:
    Point(int a, int b) {
        x = a;
        y = b;
    }

    void displayPoint() {
        cout << "The point is (" << x << ", " << y << ")" << endl;
    }

    // Friend function declaration
    friend float distance(Point p, Point q);
};

// Friend function definition
float distance(Point p, Point q) {
    float d;
    d = sqrt((q.x - p.x) * (q.x - p.x) +
             (q.y - p.y) * (q.y - p.y));
    return d;
}

int main() {
    Point p(1, 1);
    Point q(4, 6);

    p.displayPoint();
    q.displayPoint();

    cout << "Distance between points = "
         << distance(p, q) << endl;

    return 0;
}
