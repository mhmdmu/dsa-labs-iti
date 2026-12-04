## Lab5: Hash Table

### String to String Dictionary
- Implementation of a hash table that maps a string to another string.
- Collisions are handled with separate chaining (a linked list in each bucket).
- Operations: put, get, contains, remove, display.

#### Compile & Run
```bash
g++ main.cpp -o main && ./main
```

#### Output
```txt
Size: 7
[0] -> (apple: tofa7a)
[1]
[2] -> (sun: shams) -> (cat: qetta) -> (book: ketab) -> (water: miaah)
[3] -> (house: manzel)
[4] -> (dog: kalb)

water -> miaah
water -> updated miaah (size still 7)
Contains cat    : 1
Remove cat      : 1
Remove cat again: 0
Contains cat    : 0, size: 6
Error           : Key not found

[0] -> (apple: tofa7a)
[1]
[2] -> (sun: shams) -> (book: ketab) -> (water: updated miaah)
[3] -> (house: manzel)
[4] -> (dog: kalb)
```
