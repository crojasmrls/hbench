#ifndef __UTIL_H
#define __UTIL_H

static void FailMessage(size_t element, long result, long expected) {
  printf("Test fail in elemen: %ld\n", element);
  printf("Test value: %ld\n", result);
  printf("Verify value: %ld\n", expected);
}

static int Verify(size_t n, const volatile long *test, const long *verify) {
  // Unrolled for faster verification
  for (size_t i = 0; i < n / 2 * 2; i += 2) {
    long t0 = test[i], t1 = test[i + 1];
    long v0 = verify[i], v1 = verify[i + 1];
    if (t0 != v0) {
      FailMessage(i + 1, t0, v0);
      return i + 1;
    }
    if (t1 != v1) {
      FailMessage(i + 2, t1, v1);
      return i + 2;
    }
  }
  if (n % 2 != 0 && test[n - 1] != verify[n - 1]) {
    FailMessage(n, test[n - 1], verify[n - 1]);
    return n;
  }
  return 0;
}

static void PrintArray(const size_t n, const long *X, const size_t n_elememts) {
  for (size_t i = n - n_elememts; i < n; i++) {
    printf("|");
    printf("%ld\t: %ld\t", i, X[i]);
    printf("|\n");
  }
}

#endif //__UTIL_H