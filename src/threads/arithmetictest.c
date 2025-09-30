#include <stdio.h>
#include "arithmetic.h"

int main(void) {
  fixed_t a = int_to_fp(2);          // 2.0
  fixed_t b = int_to_fp(3);          // 3.0

  printf("2 + 3 = %d\n", fp_to_int(fp_add(a, b)));          // expect 5
  printf("3 - 2 = %d\n", fp_to_int(fp_sub(b, a)));          // expect 1
  printf("2 * 3 = %d\n", fp_to_int(fp_mul(a, b)));          // expect 6
  printf("3 / 2 = %d\n", fp_to_int_round(fp_div(b, a)));    // expect 2

  fixed_t frac = fp_div(int_to_fp(1), int_to_fp(60));       // 1/60
  printf("1/60 ≈ %d (scaled int)\n", frac);
  printf("1/60 ≈ %d (rounded back)\n", fp_to_int_round(frac));

  return 0;
}
