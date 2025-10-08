#ifndef __DATASET_H
#define __DATASET_H
#define ARRAY_SIZE                                                             \
  256000 // Use a data size about 4× larger than the cache level you want to
         // test
#include <stdint.h>

typedef uint64_t data_t;

static data_t results_data[ARRAY_SIZE] = {0};
static data_t ptr[ARRAY_SIZE - 1] = {0};

#endif //__DATASET_H
