#ifndef ARITHMETIC_H
#define ARITHMETIC_H

#include <stdint.h>

/* Fixed-point scaling: 17.14 format */
#define FP_SHIFT 14
#define FP_SCALE (1 << FP_SHIFT)

/* Define fixed-point type */
typedef int fixed_t;

/* Conversions */
fixed_t int_to_fp(int n);
int fp_to_int(fixed_t x);
int fp_to_int_round(fixed_t x);

/* Arithmetic operations */
fixed_t fp_add(fixed_t x, fixed_t y);
fixed_t fp_sub(fixed_t x, fixed_t y);
fixed_t fp_mul(fixed_t x, fixed_t y);
fixed_t fp_div(fixed_t x, fixed_t y);

/* Mixed operations (with integer) */
fixed_t fp_add_int(fixed_t x, int n);
fixed_t fp_sub_int(fixed_t x, int n);
fixed_t fp_mul_int(fixed_t x, int n);
fixed_t fp_div_int(fixed_t x, int n);

#endif /* ARITHMETIC_H */
