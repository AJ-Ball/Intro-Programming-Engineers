#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

std::string classify_reading(double temperature) {
    if (temperature < 15) {
        return "เย็นเกินไป";
    } else if (temperature <= 30) {
        return "ปกติ";
    } else {
        return "ร้อนเกินไป";
    }
}

double calculate_average(const std::vector<double>& readings) {
    double total = 0;
    for (int i = 0; i < readings.size(); i++) {
        total += readings[i];
    }
    return total / readings.size();
}

int main() {
    std::vector<double> readings = {22.5, 14.0, 28.3, 31.5, 19.9, 33.0, 25.0};

    double min_value = readings[0];
    double max_value = readings[0];
    int abnormal_count = 0;

    std::cout << "รายงานการวิเคราะห์ข้อมูลเซนเซอร์อุณหภูมิ" << std::endl;
    std::cout << "----------------------------------------" << std::endl;

    for (int i = 0; i < readings.size(); i++) {
        double value = readings[i];
        std::string status = classify_reading(value);

        if (status != "ปกติ") {
            abnormal_count++;
        }

        if (value < min_value) {
            min_value = value;
        }
        if (value > max_value) {
            max_value = value;
        }

        std::cout << "ค่าที่ " << (i + 1) << ": " << value << " C -> " << status << std::endl;
    }

    double average = calculate_average(readings);

    std::cout << "----------------------------------------" << std::endl;
    std::cout << "จำนวนค่าที่วัดทั้งหมด: " << readings.size() << std::endl;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "ค่าเฉลี่ย: " << average << " C" << std::endl;
    std::cout << "ค่าต่ำสุด: " << min_value << " C" << std::endl;
    std::cout << "ค่าสูงสุด: " << max_value << " C" << std::endl;
    std::cout << "จำนวนค่าผิดปกติ: " << abnormal_count << " จาก " << readings.size() << " ค่า" << std::endl;

    return 0;
}
