// Return the next highest multiple of 16, So that
// f(16) == 16
// f(17) == 32
// f(31) == 32

int next_highest_multiple_of_16(int n){
    return ((n + 15) >> 4) << 4;
    // Clears last 4 bits in (n + 15)
    // Ex n = 16
    // n + 15: 16 + 15 = 31
    // 31 in binary: 11111
    // >> 4: 00001
    // << 4: 10000 -> this gives value 16
}