while True:
    try:
        n = int(input("Enter an integer between 0 and 20: "))
        if 0 <= n <= 20:
            break
    except ValueError:
        pass

    print("ERROR")

print(n + 17)
