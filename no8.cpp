#include <iostream>
#include <cmath>
using namespace std;

double distance (double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}
double circumference (double r) {
    return 2 * M_PI * r;
}
double area (double r) {
    return M_PI * pow(r, 2);
}

int main() {
    double x1, y1, x2, y2;
    cout << "Enter coordinates of point 1 (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Enter coordinates of point 2 (x2 y2): ";
    cin >> x2 >> y2;

    double dist = distance(x1, y1, x2, y2);
    double circ = circumference(dist);
    double ar = area(dist);
    cout << "The Manhattan distance between the points is: " << dist << endl;
    cout << "The radius of a circle with this distance is: " << dist << endl;
    cout << "The circumference of a circle with radius " << dist << " is: " << circ << endl;
    cout << "The area of a circle with radius " << dist << " is: " << ar << endl;

    return 0;
}