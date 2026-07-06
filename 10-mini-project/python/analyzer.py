def classify_reading(temperature):
    if temperature < 15:
        return "เย็นเกินไป"
    elif temperature <= 30:
        return "ปกติ"
    else:
        return "ร้อนเกินไป"


def calculate_average(readings):
    total = 0
    for value in readings:
        total += value
    return total / len(readings)


def main():
    readings = [22.5, 14.0, 28.3, 31.5, 19.9, 33.0, 25.0]

    min_value = readings[0]
    max_value = readings[0]
    abnormal_count = 0

    print("รายงานการวิเคราะห์ข้อมูลเซนเซอร์อุณหภูมิ")
    print("-" * 40)

    for i in range(len(readings)):
        value = readings[i]
        status = classify_reading(value)

        if status != "ปกติ":
            abnormal_count += 1

        if value < min_value:
            min_value = value
        if value > max_value:
            max_value = value

        print(f"ค่าที่ {i + 1}: {value} °C -> {status}")

    average = calculate_average(readings)

    print("-" * 40)
    print(f"จำนวนค่าที่วัดทั้งหมด: {len(readings)}")
    print(f"ค่าเฉลี่ย: {average:.2f} °C")
    print(f"ค่าต่ำสุด: {min_value} °C")
    print(f"ค่าสูงสุด: {max_value} °C")
    print(f"จำนวนค่าผิดปกติ: {abnormal_count} จาก {len(readings)} ค่า")


if __name__ == "__main__":
    main()
