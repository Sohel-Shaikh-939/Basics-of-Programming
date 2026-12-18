def compress_string(text):
    if not text:
        return ""

    result = []
    count = 1

    for i in range(1, len(text)):
        if text[i] == text[i - 1]:
            count += 1
        else:
            result.append(f"{count}{text[i - 1]}")
            count = 1

    result.append(f"{count}{text[-1]}")
    return "".join(result)


text = input("Enter a string to compress : ").strip()
print(compress_string(text))
