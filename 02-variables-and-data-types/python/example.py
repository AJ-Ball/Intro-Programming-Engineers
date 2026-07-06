# ตัวแปรใน Python ไม่ต้องประกาศชนิดข้อมูลล่วงหน้า
age = 20
height_m = 1.75
name = "วิศวกร"
is_student = True

print("age =", age, "| type:", type(age))
print("height_m =", height_m, "| type:", type(height_m))
print("name =", name, "| type:", type(name))
print("is_student =", is_student, "| type:", type(is_student))

# ตัวแปรเดียวกันเปลี่ยนชนิดข้อมูลได้ - นี่คือ dynamic typing
age = "twenty"
print("\nหลังเปลี่ยนค่า: age =", age, "| type:", type(age))
