#include <iostream>
using namespace std;

class Distance {
    int meters;
    int centimeters;

public:
    // Default constructor
    Distance() {
        meters = 0;
        centimeters = 0;
    }

    // Parameterized constructor
    Distance(int m, int cm) {
        meters = m + cm / 100;
        centimeters = cm % 100;
    }

    // Type conversion constructor: float → Distance
    Distance(float totalMeters) {
        meters = int(totalMeters);                  // take integer part as meters
        centimeters = int((totalMeters - meters) * 100); // convert fractional part to cm
    }

    void display() {
        cout << "Meters: " << meters << "  Centimeters: " << centimeters << endl;
    }
};

int main() {
    float totalMeters;

    cout << "Enter distance in meters (can include decimals): ";
    cin >> totalMeters;

    // Type conversion happens here automatically
    Distance d = totalMeters;

    cout << "\nConverted Distance: ";
    d.display();

    return 0;
}
