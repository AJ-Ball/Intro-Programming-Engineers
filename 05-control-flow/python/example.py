score = 75

if score >= 80:
    grade = "A"
elif score >= 70:
    grade = "B"
elif score >= 60:
    grade = "C"
else:
    grade = "F"

print(f"คะแนน {score} ได้เกรด {grade}")

# ตรวจสอบค่าความดันเกินขอบเขตความปลอดภัยหรือไม่ (ตัวอย่างเชิงวิศวกรรม)
pressure_bar = 12
max_safe_pressure = 10

if pressure_bar > max_safe_pressure:
    print("คำเตือน: ความดันเกินขอบเขตความปลอดภัย!")
else:
    print("ความดันอยู่ในเกณฑ์ปกติ")
