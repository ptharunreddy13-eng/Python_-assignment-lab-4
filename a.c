
# Q1: STACK CLASS (LIFO - Last In First Out)

class Stack:
    def __init__(self):
        self.items = []   # list to store elements

    # Push: insert item
    def push(self, item):
        self.items.append(item)

    # Pop: remove last inserted item
    def pop(self):
        if not self.items:
            return "Stack is empty"
        return self.items.pop()

    # Peek: view top element
    def peek(self):
        if not self.items:
            return "Stack is empty"
        return self.items[-1]

    # Size: number of elements
    def size(self):
        return len(self.items)


# Example
print("---- Q1 Stack ----")
s = Stack()
s.push(10)
s.push(20)
s.push(30)
print("Stack size:", s.size())
print("Top element:", s.peek())
print("Popped:", s.pop())
print("Stack after pop:", s.items)


# Q2: GET RANGE (without max and min)

def get_range(*nums):
    max_val = nums[0]
    min_val = nums[0]

    for num in nums:
        if num > max_val:
            max_val = num
        if num < min_val:
            min_val = num

    return max_val - min_val


# Example
print("\n---- Q2 Get Range ----")
print(get_range(1.0, 2.9, 3.0, 4.5, 5.0))  # Output: 4.0



# Q3: HAPPY NUMBER

def is_happy(n):
    seen = set()

    while n != 1 and n not in seen:
        seen.add(n)
        n = sum(int(digit)**2 for digit in str(n))

    return n == 1


# Example
print("\n---- Q3 Happy Number ----")
print("13:", is_happy(13))  # True
print("12:", is_happy(12))  # False


# Q4: REDUCE FRACTION
def gcd(a, b):
    while b != 0:
        a, b = b, a % b
    return a

def reduce_fraction(num, den):
    g = gcd(num, den)
    return (num // g, den // g)


# Example
print("\n---- Q4 Reduce Fraction ----")
print(reduce_fraction(10, 50))  # (1, 5)
print(reduce_fraction(1, 2))    # (1, 2)



# Q5: PERFECT SQUARES FROM LIST
def perfect_square(lst):
    result = []

    for num in lst:
        if int(num**0.5)**2 == num:
            result.append(num)

    return result


# Example
print("\n---- Q5 Perfect Squares ----")
print(perfect_square([1, 25, 39, 36, 45, 74]))  # [1, 25, 36]


# Q6: INSERT INTO SORTED LIST
def insert_in_sorted(x, lst):
    result = []
    inserted = False

    for num in lst:
        if not inserted and x < num:
            result.append(x)
            inserted = True
        result.append(num)

    if not inserted:
        result.append(x)

    return result


# Example
print("\n---- Q6 Insert in Sorted ----")
print(insert_in_sorted(4, [1, 3, 9]))   # [1, 3, 4, 9]
print(insert_in_sorted(10, [1, 3, 9]))  # [1, 3, 9, 10]
