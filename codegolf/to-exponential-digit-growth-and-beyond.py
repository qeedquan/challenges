#!/usr/bin/env python3

"""

Challenge
Given a base 1<b<10  and an index  t≥1 , output term  xt, defined as follows:

x1=1110
 
xi+1 is obtained by converting  xi to base b and then reinterpreting its digits in base 10
 
Output should be in base 10

A walk through for base 5, term 5 would be:

x1=1110.
1110=215 so x2=2110.
2110=415 so x3=4110.
4110=1315 so x4=13110.
13110=10115 so x5=101110.
We output the string "1011" or the integer 1011.
Test Cases
Note: these are one indexed

base 2, term 5 --> 1100100111110011010011100010101000011000101001000100011011011010001111011100010000001000010011100011
base 9, term 70 --> 1202167480887
base 8, term 30 --> 4752456545
base 4, term 13 --> 2123103032103331200023103133211223233322200311320011300320320100312133201303003031113021311200322222332322220300332231220022313031200030333132302313012110123012123010113230200132021023101313232010013102221103203031121232122020233303303303211132313213012222331020133

Notes
Standard loopholes are not allowed
Any default I/O method is allowed
You may use different indexes (such as 0-indexed, 1-indexed, 2-indexed, etc) for  t
 
You may output the first t terms.
As this is code-golf, shortest code wins for that language

"""

def to_base(num, base):
    if not 2 <= base <= 36:
        raise ValueError("Base must be between 2 and 36")
    if num == 0:
        return "0"

    digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    sign = "-" if num < 0 else ""
    num = abs(num)
    result = []
    while num > 0:
        num, remainder = divmod(num, base)
        result.append(digits[remainder])
    return sign + "".join(reversed(result))

def sequence(base, term):
    if term < 1:
        return 0

    x = 11
    for _ in range(1, term):
        x = int(to_base(x, base))
    return x

assert(sequence(2, 5) == 1100100111110011010011100010101000011000101001000100011011011010001111011100010000001000010011100011)
assert(sequence(9, 70) == 1202167480887)
assert(sequence(8, 30) == 4752456545)
assert(sequence(4, 13) == 2123103032103331200023103133211223233322200311320011300320320100312133201303003031113021311200322222332322220300332231220022313031200030333132302313012110123012123010113230200132021023101313232010013102221103203031121232122020233303303303211132313213012222331020133)
