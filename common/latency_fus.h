#ifndef __LATENCY_FUS_H
#define __LATENCY_FUS_H

#include "asm_riscv_fp.h"

#ifndef ITERATIONS
#ifdef __PERF
#define ITERATIONS 100000000
#else
#define ITERATIONS 10000
#endif
#endif

// vsetvl (e32)
static long lat_vsetvl_e32(long iterations) {
  register long vl = 15;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl);

    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl); _config_vsetvl_e32_("a1", vl);
    _config_vsetvl_e32_("a1", vl);
  }
  return 30;
}

// vsetvl (e64)
static long lat_vsetvl_e64(long iterations) {
  register long vl = 15;

  for (long i = 0; i < iterations; ++i) {
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl);

    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl); _config_vsetvl_e64_("a1", vl);
    _config_vsetvl_e64_("a1", vl);
  }
  return 30;
}

#endif // __LATENCY_FUS_H
