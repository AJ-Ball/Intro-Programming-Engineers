# บทที่ 8: อาร์เรย์และลิสต์

## แนวคิดสำคัญ

**อาร์เรย์/ลิสต์** คือโครงสร้างข้อมูลที่เก็บค่าหลาย ๆ ค่าเรียงกัน เข้าถึงแต่ละค่าด้วย**ดัชนี (index)** ซึ่งเริ่มนับที่ 0 เสมอทั้งสองภาษา

- **Python**: มีแค่ `list` ชนิดเดียว ที่ขยาย/หดขนาดได้อัตโนมัติ (`append`, `pop`) และเก็บข้อมูลต่างชนิดในลิสต์เดียวกันได้
- **C++**: มี 2 แบบ
  - **array ดั้งเดิม** (`double values[5]`) — ขนาด**คงที่**ตั้งแต่ประกาศ เปลี่ยนขนาดภายหลังไม่ได้
  - **`std::vector`** (`#include <vector>`) — ขยายขนาดได้ (`push_back`) ใกล้เคียงพฤติกรรม Python list มากกว่า แต่ยังคงเก็บได้ทีละชนิดข้อมูลเดียว

## เปรียบเทียบไวยากรณ์

| | Python `list` | C++ `array` | C++ `std::vector` |
|---|---|---|---|
| ประกาศ | `values = [22.5, 23.1]` | `double values[2] = {22.5, 23.1};` | `std::vector<double> values = {22.5, 23.1};` |
| เข้าถึงค่าที่ index 0 | `values[0]` | `values[0]` | `values[0]` |
| เพิ่มค่าใหม่ | `values.append(24.0)` | ทำไม่ได้ (ขนาดคงที่) | `values.push_back(24.0)` |
| จำนวนสมาชิก | `len(values)` | ต้องเก็บเองแยกต่างหาก | `values.size()` |

## รันโค้ดตัวอย่าง

```bash
python3 08-arrays-and-lists/python/example.py
g++ 08-arrays-and-lists/cpp/example.cpp -o /tmp/example && /tmp/example
```

## คำถามท้ายบท

ดูใน [`exercises.md`](exercises.md)
