#include <iostream>
#include <string>

int main() {
    // C++ ต้องประกาศชนิดข้อมูลของตัวแปรเสมอ
    int age = 20;
    double height_m = 1.75;
    std::string name = "วิศวกร";
    bool is_student = true;

    std::cout << "age = " << age << " | sizeof: " << sizeof(age) << " bytes" << std::endl;
    std::cout << "height_m = " << height_m << " | sizeof: " << sizeof(height_m) << " bytes" << std::endl;
    std::cout << "name = " << name << std::endl;
    std::cout << "is_student = " << is_student << std::endl;

    // ตัวแปร age เป็น int แล้ว จะกำหนดค่าเป็นข้อความไม่ได้ (compile error ถ้าเปิดใช้บรรทัดถัดไป)
    // age = "twenty";

    return 0;
}
