#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Class to store distance as meters and centimeters
class Distance {
private:
    int meters;       // whole meters
    int centimeters;  // 0..99

    // normalize ensures centimeters in 0..99
    void normalize() {
        if (centimeters >= 100) {
            meters += centimeters / 100;
            centimeters = centimeters % 100;
        } else if (centimeters < 0) {
            int borrow = (abs(centimeters) + 99) / 100;
            meters -= borrow;
            centimeters += borrow * 100;
        }
    }

public:
    Distance() : meters(0), centimeters(0) {}

    // Construct from meters and centimeters (allows normalization)
    Distance(int m, int cm) : meters(m), centimeters(cm) {
        normalize();
    }

    // Conversion constructor: convert a float (total meters) into meters + centimeters
    // Example: 2.456 -> meters = 2, centimeters = 46 (rounded)
    Distance(float totalMeters) {
        if (!isfinite(totalMeters)) {
            meters = 0;
            centimeters = 0;
            return;
        }

        // Separate integer and fractional parts
        int m = static_cast<int>(floor(totalMeters));
        float frac = totalMeters - m;

        // Convert fractional meters to centimeters and round
        int cm = static_cast<int>(round(frac * 100.0f));

        // Handle cases where rounding pushes centimeters to 100
        if (cm >= 100) {
            m += 1;
            cm = 0;
        }

        meters = m;
        centimeters = cm;
    }

    // Convert back to float (total meters)
    operator float() const {
        return static_cast<float>(meters) + static_cast<float>(centimeters) / 100.0f;
    }

    void display() const {
        cout << "Meters: " << meters << ", Centimeters: " << centimeters << '\n';
    }

    // Accessors
    int getMeters() const { return meters; }
    int getCentimeters() const { return centimeters; }
};

int main() {
    cout << fixed << setprecision(3);
    cout << "Enter distance in meters (float), e.g. 2.456 : ";
    float input;
    if (!(cin >> input)) {
        cerr << "Invalid input. Expected a floating-point number." << endl;
        return 1;
    }

    // Convert float to Distance using the conversion constructor
    Distance d = input; // implicit conversion from float

    cout << "Converted to Distance object:\n";
    d.display();

    // Convert back to float to show total meters (rounded to 2 decimals for display)
    cout << "Total meters (as float): " << setprecision(2) << static_cast<float>(d) << " m\n";

    return 0;
}