#include <iostream>
#include <vector>

int main() {
    // array ดั้งเดิม: ขนาดคงที่ 4 ช่อง เปลี่ยนขนาดภายหลังไม่ได้
    double fixed_voltages[4] = {220.5, 219.8, 221.2, 218.9};
    std::cout << "array ค่าแรกสุด: " << fixed_voltages[0] << std::endl;

    // std::vector: ขยายขนาดได้ ใกล้เคียงพฤติกรรม Python list
    std::vector<double> voltages = {220.5, 219.8, 221.2, 218.9};

    std::cout << "\nค่าที่วัดได้: ";
    for (int i = 0; i < voltages.size(); i++) {
        std::cout << voltages[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "ค่าแรกสุด: " << voltages[0] << std::endl;
    std::cout << "จำนวนค่าที่วัด: " << voltages.size() << std::endl;

    // หาค่าสูงสุดด้วยการวนลูปเปรียบเทียบทีละตัว
    double max_value = voltages[0];
    for (int i = 1; i < voltages.size(); i++) {
        if (voltages[i] > max_value) {
            max_value = voltages[i];
        }
    }
    std::cout << "ค่าสูงสุด: " << max_value << std::endl;

    // std::vector ขยายขนาดได้อัตโนมัติด้วย push_back
    voltages.push_back(220.0);
    std::cout << "\nหลังเพิ่มค่าใหม่ จำนวนค่าที่วัด (ใหม่): " << voltages.size() << std::endl;

    return 0;
}
