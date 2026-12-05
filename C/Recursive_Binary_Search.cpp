#include <iostream>
using namespace std;

class DISTANCE {
private:
    int feet;
    int inches;
public:
    void input() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
        if (inches >= 12) {
            feet += inches / 12;
            inches = inches % 12;
        }
    }
    void output() {
        cout << feet << " feet " << inches << " inches" << endl;
    }
    DISTANCE add(DISTANCE d2) {
        DISTANCE temp;
        temp.inches = inches + d2.inches;
        temp.feet = feet + d2.feet;
        if (temp.inches >= 12) {
            temp.feet += temp.inches / 12;
            temp.inches = temp.inches % 12;
        }

        return temp;
    }
};

int main() {
    DISTANCE d1, d2, d3;
    cout << "Enter first distance:\n";
    d1.input();
    cout << "\nEnter second distance:\n";
    d2.input();
    d3 = d1.add(d2);
    cout << "\nSum of distances: ";
    d3.output();

    return 0;
}
