voltages = [220.5, 219.8, 221.2, 218.9]

print("ค่าที่วัดได้:", voltages)
print("ค่าแรกสุด:", voltages[0])
print("จำนวนค่าที่วัด:", len(voltages))
print("ค่าสูงสุด:", max(voltages))

# Python list ขยายขนาดได้อัตโนมัติ
voltages.append(220.0)
print("\nหลังเพิ่มค่าใหม่:", voltages)
print("จำนวนค่าที่วัด (ใหม่):", len(voltages))
