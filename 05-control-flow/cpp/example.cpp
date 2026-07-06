#include <iostream>

int main() {
    int score = 75;
    char grade;

    if (score >= 80) {
        grade = 'A';
    } else if (score >= 70) {
        grade = 'B';
    } else if (score >= 60) {
        grade = 'C';
    } else {
        grade = 'F';
    }

    std::cout << "คะแนน " << score << " ได้เกรด " << grade << std::endl;

    // ตรวจสอบค่าความดันเกินขอบเขตความปลอดภัยหรือไม่ (ตัวอย่างเชิงวิศวกรรม)
    int pressure_bar = 12;
    int max_safe_pressure = 10;

    if (pressure_bar > max_safe_pressure) {
        std::cout << "คำเตือน: ความดันเกินขอบเขตความปลอดภัย!" << std::endl;
    } else {
        std::cout << "ความดันอยู่ในเกณฑ์ปกติ" << std::endl;
    }

    return 0;
}
