class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


def insert(head, data):
    new_node = Node(data)
    if head is None:
        return new_node

    temp = head
    while temp.next is not None:
        temp = temp.next
    temp.next = new_node
    return head


def display(head):
    values = []
    temp = head
    while temp is not None:
        values.append(str(temp.data))
        temp = temp.next
    values.append("NULL")
    print(" -> ".join(values))


def reverse(head):
    prev = None
    current = head
    while current is not None:
        current.next, prev, current = prev, current, current.next
    return prev


def delete_node(curr):
    if curr is None or curr.next is None:
        return
    curr.data = curr.next.data
    curr.next = curr.next.next


head = None
n = int(input("Enter number of nodes: "))

print("Enter node values:")
values = []
while len(values) < n:
    values.extend(map(int, input().split()))

for data in values[:n]:
    head = insert(head, data)

print("\nOriginal Linked List:")
display(head)

head = reverse(head)

print("\nReversed Linked List:")
display(head)

if head is not None and head.next is not None and head.next.next is not None:
    delete_node(head.next.next)

print("\nLinked List after deletion:")
display(head)
