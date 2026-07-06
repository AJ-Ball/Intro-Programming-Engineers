# คู่มือติดตั้งเครื่องมือ

## 1. Python 3

ตรวจสอบว่ามี Python 3 อยู่แล้วหรือไม่:

```bash
python3 --version
```

ถ้ายังไม่มี ดาวน์โหลดได้จาก [python.org/downloads](https://www.python.org/downloads/)

## 2. C++ Compiler

### Windows
ติดตั้ง [MinGW-w64](https://www.mingw-w64.org/) หรือใช้ WSL แล้วติดตั้ง `g++` ผ่าน `sudo apt install g++`

### macOS
ติดตั้ง Xcode Command Line Tools:

```bash
xcode-select --install
```

### Linux
```bash
sudo apt install g++    # Debian/Ubuntu
```

ตรวจสอบว่าติดตั้งสำเร็จ:

```bash
g++ --version
```

## 3. โปรแกรมแก้ไขโค้ดที่แนะนำ

[Visual Studio Code](https://code.visualstudio.com/) พร้อม extension:
- Python (Microsoft)
- C/C++ (Microsoft)

## วิธีรันโค้ดตัวอย่างในแต่ละบท

```bash
# รันไฟล์ Python
python3 path/to/example.py

# คอมไพล์และรันไฟล์ C++
g++ path/to/example.cpp -o /tmp/example && /tmp/example
```
