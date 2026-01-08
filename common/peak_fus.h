#ifndef __PEAK_FUS_H
#define __PEAK_FUS_H

#ifdef __X86
#include "asm_x86_fp.h"
#elif defined(__RISCV)
#include "asm_riscv_fp.h"
#endif

#ifndef ITERATIONS
#ifdef __PERF
#define ITERATIONS 1000000000
#else
#define ITERATIONS 10000
#endif
#endif

// vsetvl (e32)
static long peak_vsetvl_e32(long iterations) {
  register long req1 = 1, req2 = 2, req3 = 3, req4 = 4, req5 = 5;
  register long req6 = 6, req7 = 7, req8 = 8, req9 = 9, req10 = 10;
  register long req11 = 11, req12 = 12, req13 = 13, req14 = 14, req15 = 15;

  register long vl1 = 0, vl2 = 0, vl3 = 0, vl4 = 0, vl5 = 0;
  register long vl6 = 0, vl7 = 0, vl8 = 0, vl9 = 0, vl10 = 0;
  register long vl11 = 0, vl12 = 0, vl13 = 0, vl14 = 0, vl15 = 0;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e32_(vl1,  req1);
    _config_vsetvl_e32_(vl2,  req2);
    _config_vsetvl_e32_(vl3,  req3);
    _config_vsetvl_e32_(vl4,  req4);
    _config_vsetvl_e32_(vl5,  req5);
    _config_vsetvl_e32_(vl6,  req6);
    _config_vsetvl_e32_(vl7,  req7);
    _config_vsetvl_e32_(vl8,  req8);
    _config_vsetvl_e32_(vl9,  req9);
    _config_vsetvl_e32_(vl10, req10);
    _config_vsetvl_e32_(vl11, req11);
    _config_vsetvl_e32_(vl12, req12);
    _config_vsetvl_e32_(vl13, req13);
    _config_vsetvl_e32_(vl14, req14);
    _config_vsetvl_e32_(vl15, req15);

    _config_vsetvl_e32_(vl1,  req6);
    _config_vsetvl_e32_(vl2,  req7);
    _config_vsetvl_e32_(vl3,  req8);
    _config_vsetvl_e32_(vl4,  req9);
    _config_vsetvl_e32_(vl5,  req10);
    _config_vsetvl_e32_(vl6,  req11);
    _config_vsetvl_e32_(vl7,  req12);
    _config_vsetvl_e32_(vl8,  req13);
    _config_vsetvl_e32_(vl9,  req14);
    _config_vsetvl_e32_(vl10, req15);
    _config_vsetvl_e32_(vl11, req1);
    _config_vsetvl_e32_(vl12, req2);
    _config_vsetvl_e32_(vl13, req3);
    _config_vsetvl_e32_(vl14, req4);
    _config_vsetvl_e32_(vl15, req5);
  }
  return 30;
}

// vsetvl (e64)
static long peak_vsetvl_e64(long iterations) {
  register long req1 = 16, req2 = 17, req3 = 18, req4 = 19, req5 = 20;
  register long req6 = 21, req7 = 22, req8 = 23, req9 = 24, req10 = 25;
  register long req11 = 26, req12 = 27, req13 = 28, req14 = 29, req15 = 30;

  register long vl1 = 0, vl2 = 0, vl3 = 0, vl4 = 0, vl5 = 0;
  register long vl6 = 0, vl7 = 0, vl8 = 0, vl9 = 0, vl10 = 0;
  register long vl11 = 0, vl12 = 0, vl13 = 0, vl14 = 0, vl15 = 0;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e64_(vl1,  req1);
    _config_vsetvl_e64_(vl2,  req2);
    _config_vsetvl_e64_(vl3,  req3);
    _config_vsetvl_e64_(vl4,  req4);
    _config_vsetvl_e64_(vl5,  req5);
    _config_vsetvl_e64_(vl6,  req6);
    _config_vsetvl_e64_(vl7,  req7);
    _config_vsetvl_e64_(vl8,  req8);
    _config_vsetvl_e64_(vl9,  req9);
    _config_vsetvl_e64_(vl10, req10);
    _config_vsetvl_e64_(vl11, req11);
    _config_vsetvl_e64_(vl12, req12);
    _config_vsetvl_e64_(vl13, req13);
    _config_vsetvl_e64_(vl14, req14);
    _config_vsetvl_e64_(vl15, req15);

    _config_vsetvl_e64_(vl1,  req6);
    _config_vsetvl_e64_(vl2,  req7);
    _config_vsetvl_e64_(vl3,  req8);
    _config_vsetvl_e64_(vl4,  req9);
    _config_vsetvl_e64_(vl5,  req10);
    _config_vsetvl_e64_(vl6,  req11);
    _config_vsetvl_e64_(vl7,  req12);
    _config_vsetvl_e64_(vl8,  req13);
    _config_vsetvl_e64_(vl9,  req14);
    _config_vsetvl_e64_(vl10, req15);
    _config_vsetvl_e64_(vl11, req1);
    _config_vsetvl_e64_(vl12, req2);
    _config_vsetvl_e64_(vl13, req3);
    _config_vsetvl_e64_(vl14, req4);
    _config_vsetvl_e64_(vl15, req5);
  }
  return 30;
}

#endif // __PEAK_FUS_H
