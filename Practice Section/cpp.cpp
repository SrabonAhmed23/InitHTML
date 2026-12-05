#include <bits/stdc++.h>
using namespace std;

class complex
{
    float real, img;

public:
    complex()
    {
        real = 0;
        img = 0;
    }

    complex(float r, float i)
    {
        real = r;
        img = i;
    }

    void show()
    {
        cout << real << " + i" << img << endl;
    }

    // FIXED operator+
    complex operator+(complex &q)
    {
        complex temp;
        temp.real = real + q.real;
        temp.img  = img + q.img;
        return temp;
    }
};

int main()
{
    complex s(3, 4);
    complex t(4, 5);
    complex sum;

    sum = s + t;

    s.show();
    t.show();
    sum.show();

    return 0;
}
