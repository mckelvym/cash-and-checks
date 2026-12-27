# Cash and Checks

## About

A small C++ utility to add up cash and checks, written in the Spring of 2006 for counting tips while waiting tables.

## Use

[`cash_and_checks.cpp`](cash_and_checks.cpp) asks for the number of bills of each value, from $1 to $100. Then it asks for the amount of each check. At the end, it shows the cash total, the check total and the sum of the two.

- To stop the bill prompts, type a negative number. The remaining bill values count as 0.
- To stop the check prompts, type 0 or a negative number.

## Build

1. Go to the folder of the repository.
2. Type `make`.

```bash
$ make
g++ -c cash_and_checks.cpp
g++ -o cash_and_checks cash_and_checks.o
```

## Run

Type `./cash_and_checks`. This example has one $1 bill, two $5 bills, three $20 bills, one $100 bill, and checks for $12.50 and $7.25:

```
CASH + CHECKS -------------------------------- Mark M.

Notes:
 A negative for bill amount will count as 0's on down.
 A negative or zero for checks will end check prompts.

  $1's x 1
            = $1
  $5's x 2
            = $10
 $10's x 0
            = $0
 $20's x 3
            = $60
 $50's x 0
            = $0
$100's x 1
            = $100

Check Amount: $12.50
Check Amount: $7.25
Check Amount: $0

Cash  Total:  $171
Check Total:  $19.75

Total:        $190.75
```

Known limitation: the program removes the check total's digits after the cents, but it does not show a trailing zero. For example, it shows $20.10 as $20.1.

Known limitation: after it shows the totals, the program waits for one more input before it stops.
