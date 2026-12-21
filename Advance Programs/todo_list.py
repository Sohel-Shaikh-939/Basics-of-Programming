import json
import os

FILE_NAME = "todo.json"

# Read JSON file
def read_file():
    if not os.path.exists(FILE_NAME):
        return {"tasks": []}

    with open(FILE_NAME, "r") as file:
        return json.load(file)


# Write JSON file
def write_file(data):
    with open(FILE_NAME, "w") as file:
        json.dump(data, file, indent=4)


# Insert task
def insert_task():
    title = input("Enter task: ")

    data = read_file()

    task = {
        "id": len(data["tasks"]) + 1,
        "title": title,
        "completed": False
    }

    data["tasks"].append(task)

    write_file(data)

    print("Task added successfully!")


# Display tasks
def display_tasks():
    data = read_file()

    if len(data["tasks"]) == 0:
        print("No tasks found!")
        return

    for task in data["tasks"]:
        print("\nID:", task["id"])
        print("Title:", task["title"])
        print("Completed:", task["completed"])


# Delete task
def delete_task():
    task_id = int(input("Enter task ID to delete: "))

    data = read_file()

    for task in data["tasks"]:
        if task["id"] == task_id:
            data["tasks"].remove(task)
            write_file(data)
            print("Task deleted successfully!")
            return

    print("Task not found!")


# Main program
while True:

    print("\n--- TODO LIST ---")
    print("1. Insert Task")
    print("2. Display Tasks")
    print("3. Delete Task")
    print("4. Exit")

    choice = int(input("Enter choice: "))

    if choice == 1:
        insert_task()

    elif choice == 2:
        display_tasks()

    elif choice == 3:
        delete_task()

    elif choice == 4:
        break

    else:
        print("Invalid choice!")
