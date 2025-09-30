#include "arithmetic.h"

/* Convert integer to fixed-point */
fixed_t int_to_fp(int n) {
  return n * FP_SCALE;
}

/* Convert fixed-point to integer (truncate toward zero) */
int fp_to_int(fixed_t x) {
  return x / FP_SCALE;
}

/* Convert fixed-point to integer (round to nearest) */
int fp_to_int_round(fixed_t x) {
  if (x >= 0)
    return (x + FP_SCALE / 2) / FP_SCALE;
  else
    return (x - FP_SCALE / 2) / FP_SCALE;
}

/* Arithmetic with fixed-point numbers */
fixed_t fp_add(fixed_t x, fixed_t y) {
  return x + y;
}

fixed_t fp_sub(fixed_t x, fixed_t y) {
  return x - y;
}

fixed_t fp_mul(fixed_t x, fixed_t y) {
  return ((int64_t)x) * y / FP_SCALE;
}

fixed_t fp_div(fixed_t x, fixed_t y) {
  return ((int64_t)x) * FP_SCALE / y;
}

/* Arithmetic mixing fixed-point and integer */
fixed_t fp_add_int(fixed_t x, int n) {
  return x + n * FP_SCALE;
}

fixed_t fp_sub_int(fixed_t x, int n) {
  return x - n * FP_SCALE;
}

fixed_t fp_mul_int(fixed_t x, int n) {
  return x * n;
}

fixed_t fp_div_int(fixed_t x, int n) {
  return x / n;
}
