component = "Resistor"
component_id = "R"
number = 12

# เชื่อมสตริงเพื่อสร้างป้ายชื่อชิ้นส่วน
label = component_id + str(number)
print(f"ป้ายชื่อชิ้นส่วน: {label}")

full_name = component + " " + label
print(f"ชื่อเต็ม: {full_name}")
print(f"ความยาว: {len(full_name)} ตัวอักษร")

# slicing: ตัดเอาแค่ 3 ตัวอักษรแรก
print(f"3 ตัวอักษรแรก: {full_name[0:3]}")

# ตัวพิมพ์ใหญ่ทั้งหมด
print(f"ตัวพิมพ์ใหญ่: {full_name.upper()}")
