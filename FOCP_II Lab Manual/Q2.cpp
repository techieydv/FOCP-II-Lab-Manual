#include <iostream>
using namespace std;

int main() {
    float radius, area;
    const float PI = 3.14159;


    cout << "Enter the radius of the circular fountain: ";
    cin >> radius;

    
    area = PI * radius * radius;

    
    cout << "Area of the circle = " << area;

    return 0;
}
