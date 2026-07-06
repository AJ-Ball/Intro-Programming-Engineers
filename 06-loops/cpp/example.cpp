#include <iostream>

int main() {
    // for loop: หาผลรวมค่าที่วัดได้ 5 ครั้ง (ตัวอย่างเชิงวิศวกรรม: เซนเซอร์วัดอุณหภูมิ)
    double readings[5] = {22.5, 23.1, 22.8, 24.0, 23.5};
    double total = 0;
    int count = 5;

    for (int i = 0; i < count; i++) {
        std::cout << "ค่าที่วัดครั้งที่ " << (i + 1) << ": " << readings[i] << " C" << std::endl;
        total += readings[i];
    }

    double average = total / count;
    std::cout << "ค่าเฉลี่ย: " << average << " C" << std::endl;

    // while loop: ลดค่าลงจนกว่าจะถึงศูนย์ (ตัวอย่าง: การคายประจุของตัวเก็บประจุแบบง่าย)
    int charge = 100;
    int step = 0;
    std::cout << std::endl;
    while (charge > 0) {
        charge -= 25;
        step += 1;
        std::cout << "หลังขั้นที่ " << step << ": ประจุเหลือ " << charge << std::endl;
    }

    return 0;
}
