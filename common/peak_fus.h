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

  register long vl1  = 1,  vl2  = 2,  vl3 = 3,   vl4 = 4,   vl5 = 5;
  register long vl6  = 6,  vl7  = 7,  vl8 = 8,   vl9 = 9,   vl10 = 10;
  register long vl11 = 11, vl12 = 12, vl13 = 13, vl14 = 14, vl15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e32_(vl1,  req1);  _config_vsetvl_e32_(vl2,  req2);
    _config_vsetvl_e32_(vl3,  req3);  _config_vsetvl_e32_(vl4,  req4);
    _config_vsetvl_e32_(vl5,  req5);  _config_vsetvl_e32_(vl6,  req6);
    _config_vsetvl_e32_(vl7,  req7);  _config_vsetvl_e32_(vl8,  req8);
    _config_vsetvl_e32_(vl9,  req9);  _config_vsetvl_e32_(vl10, req10);
    _config_vsetvl_e32_(vl11, req11); _config_vsetvl_e32_(vl12, req12);
    _config_vsetvl_e32_(vl13, req13); _config_vsetvl_e32_(vl14, req14);
    _config_vsetvl_e32_(vl15, req15);

    _config_vsetvl_e32_(vl1,  req1);  _config_vsetvl_e32_(vl2,  req2);
    _config_vsetvl_e32_(vl3,  req3);  _config_vsetvl_e32_(vl4,  req4);
    _config_vsetvl_e32_(vl5,  req5);  _config_vsetvl_e32_(vl6,  req6);
    _config_vsetvl_e32_(vl7,  req7);  _config_vsetvl_e32_(vl8,  req8);
    _config_vsetvl_e32_(vl9,  req9);  _config_vsetvl_e32_(vl10, req10);
    _config_vsetvl_e32_(vl11, req11); _config_vsetvl_e32_(vl12, req12);
    _config_vsetvl_e32_(vl13, req13); _config_vsetvl_e32_(vl14, req14);
    _config_vsetvl_e32_(vl15, req15);
  }
  return 30;
}

// vsetvl (e64)
static long peak_vsetvl_e64(long iterations) {
  register long req1 = 16, req2 = 17, req3 = 18, req4 = 19, req5 = 20;
  register long req6 = 21, req7 = 22, req8 = 23, req9 = 24, req10 = 25;
  register long req11 = 26, req12 = 27, req13 = 28, req14 = 29, req15 = 30;

  register long vl1  = 1,  vl2  = 2,  vl3 = 3,   vl4 = 4,   vl5 = 5;
  register long vl6  = 6,  vl7  = 7,  vl8 = 8,   vl9 = 9,   vl10 = 10;
  register long vl11 = 11, vl12 = 12, vl13 = 13, vl14 = 14, vl15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e64_(vl1,  req1);  _config_vsetvl_e64_(vl2,  req2);
    _config_vsetvl_e64_(vl3,  req3);  _config_vsetvl_e64_(vl4,  req4);
    _config_vsetvl_e64_(vl5,  req5);  _config_vsetvl_e64_(vl6,  req6);
    _config_vsetvl_e64_(vl7,  req7);  _config_vsetvl_e64_(vl8,  req8);
    _config_vsetvl_e64_(vl9,  req9);  _config_vsetvl_e64_(vl10, req10);
    _config_vsetvl_e64_(vl11, req11); _config_vsetvl_e64_(vl12, req12);
    _config_vsetvl_e64_(vl13, req13); _config_vsetvl_e64_(vl14, req14);
    _config_vsetvl_e64_(vl15, req15);

    _config_vsetvl_e64_(vl1,  req1);  _config_vsetvl_e64_(vl2,  req2);
    _config_vsetvl_e64_(vl3,  req3);  _config_vsetvl_e64_(vl4,  req4);
    _config_vsetvl_e64_(vl5,  req5);  _config_vsetvl_e64_(vl6,  req6);
    _config_vsetvl_e64_(vl7,  req7);  _config_vsetvl_e64_(vl8,  req8);
    _config_vsetvl_e64_(vl9,  req9);  _config_vsetvl_e64_(vl10, req10);
    _config_vsetvl_e64_(vl11, req11); _config_vsetvl_e64_(vl12, req12);
    _config_vsetvl_e64_(vl13, req13); _config_vsetvl_e64_(vl14, req14);
    _config_vsetvl_e64_(vl15, req15);
  }
  return 30;
}

#endif // __PEAK_FUS_H
