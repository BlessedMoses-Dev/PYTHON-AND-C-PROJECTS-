price = float(input("Price of one kilogram of tomatoes (without tax): "))

kilos = float(input("Number of kilograms you want to buy: "))

tax = float(input("Tax in percent: "))

total = price * kilos * (1 + tax/100)

print("Total price including taxes:", round(total, 2))
