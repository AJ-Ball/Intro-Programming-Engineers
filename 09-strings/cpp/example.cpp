#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string component = "Resistor";
    std::string component_id = "R";
    int number = 12;

    // เชื่อมสตริงเพื่อสร้างป้ายชื่อชิ้นส่วน (ต้องแปลง number เป็น string ก่อน)
    std::string label = component_id + std::to_string(number);
    std::cout << "ป้ายชื่อชิ้นส่วน: " << label << std::endl;

    std::string full_name = component + " " + label;
    std::cout << "ชื่อเต็ม: " << full_name << std::endl;
    std::cout << "ความยาว: " << full_name.length() << " ตัวอักษร" << std::endl;

    // substr(ตำแหน่งเริ่ม, จำนวนตัวอักษร) แทนการ slicing แบบ Python
    std::cout << "3 ตัวอักษรแรก: " << full_name.substr(0, 3) << std::endl;

    // C++ ไม่มีเมธอด .upper() ในตัว ต้องวนลูปแปลงทีละตัวอักษรเอง
    std::string uppercased = full_name;
    for (int i = 0; i < uppercased.length(); i++) {
        uppercased[i] = std::toupper(uppercased[i]);
    }
    std::cout << "ตัวพิมพ์ใหญ่: " << uppercased << std::endl;

    return 0;
}
