#include <iostream>

double celsius_to_fahrenheit(double celsius) {
    return celsius * 9 / 5 + 32;
}

void print_separator() {
    std::cout << "------------------------------" << std::endl;
}

// R = V / I (กฎของโอห์ม)
double calculate_resistance(double voltage, double current) {
    return voltage / current;
}

int main() {
    print_separator();
    std::cout << "25C = " << celsius_to_fahrenheit(25) << "F" << std::endl;
    std::cout << "100C = " << celsius_to_fahrenheit(100) << "F" << std::endl;

    print_separator();
    double resistance = calculate_resistance(12, 2);
    std::cout << "R = " << resistance << " ohm" << std::endl;

    return 0;
}
