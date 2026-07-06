# การเขียนโปรแกรมคอมพิวเตอร์เบื้องต้นสำหรับวิศวกร

วิชาพื้นฐานการเขียนโปรแกรมสำหรับ**นักศึกษาวิศวกรรมชั้นปีที่ 1** สอนแนวคิดพื้นฐานเดียวกันผ่าน **2 ภาษาไปพร้อมกัน**: Python และ C++ เพื่อให้เห็นว่าหลักการเขียนโปรแกรม (ตัวแปร, เงื่อนไข, ลูป, ฟังก์ชัน ฯลฯ) เป็นแนวคิดสากล ไม่ผูกติดกับภาษาใดภาษาหนึ่ง

เนื้อหาเน้น**ความเข้าใจพื้นฐาน** ยังไม่ลงลึกเรื่อง pointer หรือ OOP — จุดประสงค์คือปูพื้นให้แน่นก่อนต่อยอดในวิชาขั้นสูงต่อไป

## เริ่มต้นใช้งาน

ก่อนเริ่มบทที่ 1 ให้ติดตั้งเครื่องมือตาม [`docs/setup-guide.md`](docs/setup-guide.md) (Python 3 และ C++ compiler)

## เนื้อหารายบท

| บท | หัวข้อ | ไฟล์ |
|---|---|---|
| 1 | เริ่มต้น: compile vs interpret, Hello World | [`01-getting-started`](01-getting-started) |
| 2 | ตัวแปรและชนิดข้อมูล | [`02-variables-and-data-types`](02-variables-and-data-types) |
| 3 | การรับ-แสดงผลข้อมูล | [`03-input-output`](03-input-output) |
| 4 | ตัวดำเนินการและนิพจน์ | [`04-operators-and-expressions`](04-operators-and-expressions) |
| 5 | โครงสร้างควบคุมเงื่อนไข (if/else) | [`05-control-flow`](05-control-flow) |
| 6 | การวนซ้ำ (for/while) | [`06-loops`](06-loops) |
| 7 | ฟังก์ชัน | [`07-functions`](07-functions) |
| 8 | อาร์เรย์/ลิสต์ | [`08-arrays-and-lists`](08-arrays-and-lists) |
| 9 | สตริง | [`09-strings`](09-strings) |
| 10 | โปรเจกต์ย่อยส่งท้าย (รวมทุกบท) | [`10-mini-project`](10-mini-project) |

## โครงสร้างแต่ละบท

ทุกบท (2-9) มีโครงสร้างเหมือนกัน:

```
NN-topic-name/
├── README.md        — อธิบายแนวคิด + ตารางเทียบ Python vs C++
├── python/example.py
├── cpp/example.cpp
└── exercises.md     — โจทย์ฝึกหัดท้ายบท
```

## วิธีรันโค้ดตัวอย่าง

```bash
# Python
python3 01-getting-started/python/hello.py

# C++ (คอมไพล์ก่อนแล้วค่อยรัน)
g++ 01-getting-started/cpp/hello.cpp -o /tmp/hello && /tmp/hello
```
