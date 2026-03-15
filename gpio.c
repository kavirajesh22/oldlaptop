/*Base Address: 0x50000000

Registers:
0x00 DIR     (R/W) 1 = output, 0 = input
0x04 OUT     (R/W) Output value
0x08 IN      (R)   Input value
0x0C PULL    (R/W)
    00 = no pull
    01 = pull-up
    10 = pull-down

Each pin corresponds to its bit position.
Supports pins 0–31.*/
