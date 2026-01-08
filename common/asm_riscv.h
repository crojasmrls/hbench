#ifndef __ASM_RISCV_H
#define __ASM_RISCV_H

// ************ Config (config implementation, e32) ***************************
#define _config_vsetvl_e32_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e32, m1 \n\t"                                \
        : [dest] "+r"(destination)                                             \
        : [src] "r"(source_1));                                                \
  })

// ************ Config (config implementation, e64) ***************************
#define _config_vsetvl_e64_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e64, m1 \n\t"                                \
        : [dest] "+r"(destination)                                             \
        : [src] "r"(source_1));                                                \
  })

#endif // __ASM_RISCV_H
