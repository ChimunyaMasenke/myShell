#include "cell.h"

int cell_exit(char **args) {
  (void)args;
  dbzSpinnerLoading();
  exit(EXIT_SUCCESS);
}