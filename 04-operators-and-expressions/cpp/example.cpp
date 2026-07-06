#include <iostream>
#include <cmath>

int main() {
    int a = 10;
    int b = 3;

    // การหารระหว่าง int กับ int ใน C++ จะตัดเศษทิ้งเสมอ (ผลลัพธ์เป็น int)
    std::cout << a << " / " << b << " = " << (a / b) << std::endl;
    std::cout << a << " % " << b << " = " << (a % b) << std::endl;

    // ถ้าต้องการผลลัพธ์เป็นทศนิยม ต้องแปลงตัวใดตัวหนึ่งเป็น double ก่อน
    std::cout << a << " / " << b << " (double) = " << (static_cast<double>(a) / b) << std::endl;

    // C++ ไม่มี operator ยกกำลัง ต้องใช้ pow() จาก <cmath>
    std::cout << a << " ^ 2 = " << pow(a, 2) << std::endl;

    bool is_engineer = true;
    bool is_student = false;
    std::cout << "\nis_engineer && is_student = " << (is_engineer && is_student) << std::endl;
    std::cout << "is_engineer || is_student = " << (is_engineer || is_student) << std::endl;
    std::cout << "!is_engineer = " << (!is_engineer) << std::endl;

    return 0;
}
