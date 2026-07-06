#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    std::cout << "กรอกชื่อของคุณ: ";
    std::cin >> name;

    std::cout << "กรอกอายุ (ปี): ";
    // std::cin รู้ว่า age เป็น int จากตอนประกาศตัวแปร จึงแปลงค่าให้อัตโนมัติ
    std::cin >> age;

    std::cout << "สวัสดีคุณ " << name << " อายุ " << age << " ปี" << std::endl;
    std::cout << "ในอีก 10 ปี คุณจะอายุ " << (age + 10) << " ปี" << std::endl;

    return 0;
}
