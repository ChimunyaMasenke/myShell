#include "cell.h"

t_builtin g_builtin[] = {
    //{.builtin_name="echo", .foo=cell_echo}; //TODO
    //{.builtin_name="env", .foo=cell_env}; //TODO
    {.builtin_name = "exit", .foo = cell_exit},
    {.builtin_name = NULL},
};

int cell_exit(char **args) {
  (void)args;
  dbzSpinnerLoading();
  exit(EXIT_SUCCESS);
}