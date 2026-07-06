def celsius_to_fahrenheit(celsius):
    return celsius * 9 / 5 + 32


def print_separator():
    print("-" * 30)


def calculate_resistance(voltage, current):
    """R = V / I (กฎของโอห์ม)"""
    return voltage / current


print_separator()
print(f"25°C = {celsius_to_fahrenheit(25)}°F")
print(f"100°C = {celsius_to_fahrenheit(100)}°F")

print_separator()
resistance = calculate_resistance(voltage=12, current=2)
print(f"R = {resistance} โอห์ม")
