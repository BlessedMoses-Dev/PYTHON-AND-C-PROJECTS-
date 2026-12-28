def read_non_negative_float(prompt):
    while True:
        try:
            value = float(input(prompt))
            if value >= 0:
                return value
            print("Please enter a non-negative number.")
        except ValueError:
            print("Please enter a valid number.")


price = read_non_negative_float(
    "Price of one kilogram of tomatoes (without tax): "
)
kilos = read_non_negative_float("Number of kilograms you want to buy: ")
tax = read_non_negative_float("Tax in percent: ")

total = price * kilos * (1 + tax / 100)

print("Total price including taxes:", round(total, 2))
