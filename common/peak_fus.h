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
  register long vl1 = 1,   vl2 = 2,   vl3 = 3,   vl4 = 4,   vl5 = 5;
  register long vl6 = 6,   vl7 = 7,   vl8 = 8,   vl9 = 9,   vl10 = 10;
  register long vl11 = 11, vl12 = 12, vl13 = 13, vl14 = 14, vl15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e32_("a1", vl1);  _config_vsetvl_e32_("a2", vl2);
    _config_vsetvl_e32_("a3", vl3);  _config_vsetvl_e32_("a4", vl4);
    _config_vsetvl_e32_("a5", vl5);  _config_vsetvl_e32_("a6", vl6);
    _config_vsetvl_e32_("a7", vl7);  _config_vsetvl_e32_("t0", vl8);
    _config_vsetvl_e32_("t1", vl9);  _config_vsetvl_e32_("t2", vl10);
    _config_vsetvl_e32_("t3", vl11); _config_vsetvl_e32_("t4", vl12);
    _config_vsetvl_e32_("t5", vl13); _config_vsetvl_e32_("t6", vl14);
    _config_vsetvl_e32_("a0", vl15);

    _config_vsetvl_e32_("a1", vl1);  _config_vsetvl_e32_("a2", vl2);
    _config_vsetvl_e32_("a3", vl3);  _config_vsetvl_e32_("a4", vl4);
    _config_vsetvl_e32_("a5", vl5);  _config_vsetvl_e32_("a6", vl6);
    _config_vsetvl_e32_("a7", vl7);  _config_vsetvl_e32_("t0", vl8);
    _config_vsetvl_e32_("t1", vl9);  _config_vsetvl_e32_("t2", vl10);
    _config_vsetvl_e32_("t3", vl11); _config_vsetvl_e32_("t4", vl12);
    _config_vsetvl_e32_("t5", vl13); _config_vsetvl_e32_("t6", vl14);
    _config_vsetvl_e32_("a0", vl15);
  }
  return 30;
}

// vsetvl (e64)
static long peak_vsetvl_e64(long iterations) {
  register long vl1 = 1,   vl2 = 2,   vl3 = 3,   vl4 = 4,   vl5 = 5;
  register long vl6 = 6,   vl7 = 7,   vl8 = 8,   vl9 = 9,   vl10 = 10;
  register long vl11 = 11, vl12 = 12, vl13 = 13, vl14 = 14, vl15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e64_("a1", vl1);  _config_vsetvl_e64_("a2", vl2);
    _config_vsetvl_e64_("a3", vl3);  _config_vsetvl_e64_("a4", vl4);
    _config_vsetvl_e64_("a5", vl5);  _config_vsetvl_e64_("a6", vl6);
    _config_vsetvl_e64_("a7", vl7);  _config_vsetvl_e64_("t0", vl8);
    _config_vsetvl_e64_("t1", vl9);  _config_vsetvl_e64_("t2", vl10);
    _config_vsetvl_e64_("t3", vl11); _config_vsetvl_e64_("t4", vl12);
    _config_vsetvl_e64_("t5", vl13); _config_vsetvl_e64_("t6", vl14);
    _config_vsetvl_e64_("a0", vl15);

    _config_vsetvl_e64_("a1", vl1);  _config_vsetvl_e64_("a2", vl2);
    _config_vsetvl_e64_("a3", vl3);  _config_vsetvl_e64_("a4", vl4);
    _config_vsetvl_e64_("a5", vl5);  _config_vsetvl_e64_("a6", vl6);
    _config_vsetvl_e64_("a7", vl7);  _config_vsetvl_e64_("t0", vl8);
    _config_vsetvl_e64_("t1", vl9);  _config_vsetvl_e64_("t2", vl10);
    _config_vsetvl_e64_("t3", vl11); _config_vsetvl_e64_("t4", vl12);
    _config_vsetvl_e64_("t5", vl13); _config_vsetvl_e64_("t6", vl14);
    _config_vsetvl_e64_("a0", vl15);
  }
  return 30;
}

#endif // __PEAK_FUS_H
