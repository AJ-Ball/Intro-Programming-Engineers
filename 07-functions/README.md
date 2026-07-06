# บทที่ 7: ฟังก์ชัน

## แนวคิดสำคัญ

**ฟังก์ชัน (function)** คือกลุ่มคำสั่งที่ตั้งชื่อไว้ เรียกใช้ซ้ำได้ รับค่าเข้า (parameter) และอาจส่งค่ากลับ (return value)

ความต่างสำคัญคือเรื่อง**การประกาศชนิดข้อมูล** (ต่อเนื่องจากบทที่ 2):

- **Python**: ไม่ต้องระบุชนิดของ parameter หรือค่าที่ return
- **C++**: ต้องระบุชนิดข้อมูลของ parameter ทุกตัว และชนิดของค่าที่ return ไว้หน้าชื่อฟังก์ชันเสมอ ถ้าฟังก์ชันไม่ return อะไรเลย ต้องใช้ `void`

## เปรียบเทียบไวยากรณ์

| | Python | C++ |
|---|---|---|
| นิยามฟังก์ชันที่ return ค่า | `def celsius_to_fahrenheit(c):` | `double celsius_to_fahrenheit(double c) {` |
| นิยามฟังก์ชันที่ไม่ return | `def print_separator():` | `void print_separator() {` |
| ส่งค่ากลับ | `return value` | `return value;` |
| เรียกใช้ | `celsius_to_fahrenheit(25)` | `celsius_to_fahrenheit(25)` (เหมือนกัน) |

## รันโค้ดตัวอย่าง

```bash
python3 07-functions/python/example.py
g++ 07-functions/cpp/example.cpp -o /tmp/example && /tmp/example
```

## คำถามท้ายบท

ดูใน [`exercises.md`](exercises.md)
