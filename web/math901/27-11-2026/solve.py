def digsum(x):
    r = 0
    while x > 0:
        r += x % 10
        x //= 10
    return r

x = int("6"*30)**2
print(digsum(x))
