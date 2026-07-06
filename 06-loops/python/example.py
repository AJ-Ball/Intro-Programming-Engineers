# for loop: หาผลรวมค่าที่วัดได้ 5 ครั้ง (ตัวอย่างเชิงวิศวกรรม: เซนเซอร์วัดอุณหภูมิ)
readings = [22.5, 23.1, 22.8, 24.0, 23.5]
total = 0

for i in range(len(readings)):
    print(f"ค่าที่วัดครั้งที่ {i + 1}: {readings[i]} °C")
    total += readings[i]

average = total / len(readings)
print(f"ค่าเฉลี่ย: {average:.2f} °C\n")

# while loop: ลดค่าลงจนกว่าจะถึงศูนย์ (ตัวอย่าง: การคายประจุของตัวเก็บประจุแบบง่าย)
charge = 100
step = 0
while charge > 0:
    charge -= 25
    step += 1
    print(f"หลังขั้นที่ {step}: ประจุเหลือ {charge}")
