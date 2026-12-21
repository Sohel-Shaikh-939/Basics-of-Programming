def is_palindrome(text):
    front = 0
    back = len(text) - 1

    while front < back:
        if text[front] != text[back]:
            return False
        front += 1
        back -= 1

    return True


text = input("Enter a string : ").strip()
if is_palindrome(text):
    print(f"{text} is Palindrome")
else:
    print(f"{text} is not Palindrome")
