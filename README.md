# Linked List in C

A singly linked list written in C, using pointers and dynamic memory.

## What it shows

- `malloc` and `free` for nodes on the heap
- the `->` operator to reach struct members through a pointer
- pointer to pointer (`struct Node **head`) so a function can change the head
- traversal, search, deletion and in-place reversal

## Functions

| Function | Description |
|----------|-------------|
| `push_front` / `push_back` | add a node at the start or the end |
| `print_list` / `length` | print the list, count the nodes |
| `find` | pointer to the first node with a value, or `NULL` |
| `delete_value` | remove the first node with a value |
| `reverse` | reverse the list in place |
| `free_list` | free every node |

## Build and run

```
gcc linked_list.c -o linked_list
./linked_list
```

Example output (the address will differ):

```
List:          5 -> 10 -> 20 -> 30 -> NULL
Length:        4
Found 20 at address 0x...
After delete:  5 -> 20 -> 30 -> NULL
After reverse: 30 -> 20 -> 5 -> NULL
After free:    NULL
```
