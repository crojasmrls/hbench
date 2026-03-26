#ifndef __MAGICS_H
#define __MAGICS_H

#ifdef __BLABBER
#ifndef __GEM5
#define __GEM5
#endif
#endif

#define _sim_magic_1_()                                                        \
  ({                                                                           \
    __asm__ __volatile__("addi zero, zero, 1\n\t"                              \
                         :                                   /* output    */   \
                         :                                   /* input     */   \
                         :);                                 /* clobbered */   \
  })

#define _sim_magic_2_()                                                        \
  ({                                                                           \
    __asm__ __volatile__("addi zero, zero, 2\n\t"                              \
                         :                                   /* output    */   \
                         :                                   /* input     */   \
                         :);                                 /* clobbered */   \
  })

#endif // __MAGICS_H
