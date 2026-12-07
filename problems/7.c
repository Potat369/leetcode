#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

/*
 * Can also be solved with stdckdint header with ckd_mul and ckd_add 
 * to detect overflow but leetcode doesn't use C23
 */
int reverse(int x) {
  int res = 0;

  while (x != 0) {
    int digit = x % 10;
    if (__builtin_mul_overflow(res, 10, &res) || __builtin_add_overflow(res, digit, &res)) return 0;
    x /= 10;
  } 

  return res;
}

int main() {
  printf("reverse(%d) = %d: Expected: 4321\n", 1234, reverse(1234));
  printf("reverse(%d) = %d; Expected: 0 \n", 1534236469, reverse(1534236469));
  printf("reverse(%d) = %d; Expected: -321 \n", -123, reverse(-123));
  printf("reverse(%d) = %d; Expected: 0 \n", INT_MIN, reverse(INT_MIN));

  return 0;
}
