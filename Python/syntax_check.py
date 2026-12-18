from pathlib import Path


def check_syntax(target_path):
    if not target_path.exists():
        print("Unable to open file!")
        return

    stack = []
    matching = {"(": ")", "{": "}", "[": "]"}
    closing = set(matching.values())

    for line_no, line_text in enumerate(target_path.read_text(encoding="utf-8").splitlines(), start=1):
        for ch in line_text:
            if ch in matching:
                stack.append((ch, line_no))
            elif ch in closing:
                if not stack:
                    print(f"Extra closing bracket '{ch}' at line {line_no}")
                    return
                open_br, open_line = stack[-1]
                if matching[open_br] == ch:
                    stack.pop()
                else:
                    print(f"Missing closing bracket for '{open_br}' at line {open_line}")
                    return

    if stack:
        open_br, open_line = stack[-1]
        print(f"Missing closing bracket for '{open_br}' at line {open_line}")
    else:
        print("All brackets are balanced!")


local_path = Path("error_program.c")
parent_path = Path(__file__).resolve().parent.parent / "error_program.c"
check_syntax(local_path if local_path.exists() else parent_path)
