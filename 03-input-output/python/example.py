name = input("กรอกชื่อของคุณ: ")
age_text = input("กรอกอายุ (ปี): ")

# input() คืนค่าเป็น string เสมอ ต้องแปลงเป็น int เองก่อนนำไปคำนวณ
age = int(age_text)

print(f"สวัสดีคุณ {name} อายุ {age} ปี")
print(f"ในอีก 10 ปี คุณจะอายุ {age + 10} ปี")
