def split_string(text, delimiter):
    parts = []
    start = 0
    end = 0

    while end < len(text):
        if text[end] == delimiter:
            parts.append(text[start:end])
            start = end + 1
            end = start
        else:
            end += 1

    parts.append(text[start:end])
    return parts


text = input("Enter a string to split : ")
delimiter = input("Enter a delimeter : ").strip()[0]

for part in split_string(text, delimiter):
    print(part)
