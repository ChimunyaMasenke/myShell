#include "cell.h"
int status = 0;

int main(int ac, char **av) {
  char *line;
  char **args;
  printBunner();
  // REPL
  // READ->EVALUATE->PRINT/EXECUTE->LOOP

  // 1) Prompt + getline ✅
  while ((line = cell_read_line()) != NULL) {
    printf("%s\n", line); // TODO

    // 2) get tokens gettok ✅
    //       av->>[ls]
    //         ->>[-a]
    //         ->>[file]
    //       ->lexing->passing EVALUATING
    args = cell_plit_line(line);

    // TEST PURPOSES ONLY
    for (int i = 0; args[i]; i++) {
      printf("%s\n", args[i]);
    }
    // 3) exec
    cell_exec(args); // TODO
    // 4) free ✅
    free(line);
    free(args);
  }
  return EXIT_SUCCESS;
}
