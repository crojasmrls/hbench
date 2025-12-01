#ifndef __DATASET_H
#define __DATASET_H

#define ARRAY_SIZE 16000 // 16KB  < L1-BPi (32KB)
//#define ARRAY_SIZE 128000 // 128KB  < L2-BPi (512KB)
//#define ARRAY_SIZE 2048000 // 2048KB  > L2-BPi (512KB)
// #define ARRAY_SIZE 256000 // Use a data size about 4× larger than the cache level you want to test


#include <stdint.h>

typedef uint64_t data_t;

static data_t results_data[ARRAY_SIZE] = {0};
static data_t ptr[ARRAY_SIZE - 1] = {0};

#endif //__DATASET_H
