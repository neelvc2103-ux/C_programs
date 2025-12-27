# Check if a number is positive, negative or zero
num = int(input("Enter a number: "))
if num > 0:
    print("Positive")
elif num < 0:
    print("Negative")
else:
    print("Zero")


# Count vowels in a string
text = input("Enter a string: ")
vowels = "aeiouAEIOU"
count = 0
for char in text:
    if char in vowels:
        count += 1
print("Number of vowels:", count)


# Function using a global variable
total = 0  # global

def add_to_total(num):
    global total
    total += num
    return total

print(add_to_total(5))
print(add_to_total(3))


# Recursive factorial
def factorial(n):
    if n == 0:
        return 1
    return n * factorial(n - 1)

print("Factorial of 5:", factorial(5))


# Convert a list of names into a tuple
names = ["Neel", "Alex", "Maya"]
names_tuple = tuple(names)

def greet_all(tup):
    for name in tup:
        print("Hello,", name)

greet_all(names_tuple)


def reverse_string(s):
    """
    Reverses the input string and returns it.
    """
    return s[::-1]

print(reverse_string("GenZ_Coder"))
