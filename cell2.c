#include "cell.h"

int main(int ac, char **av) {
  char *line;
  char **args;
  printBunner();
  // REPL
  // READ->EVALUATE->PRINT/EXECUTE->LOOP

  // 1. Prompt + getline ✅
  while ((line = cell_read_line()) != NULL) {
    printf("%s\n", line); // TODO

    // 2) get tokens gettok ✅
    //       av->>[ls]
    //         ->>[-a]
    //         ->>[file]
    //       ->lexing->passing EVALUATING
    args = cell_plit_line(line);

    // TEST PURPOSES ONLY
    for (int i = 0; args[i]; i++)
      printf("%s\n", args[i]);
    // 3) exec
  }
  return EXIT_SUCCESS;
}

void printBunner() {
  printf(G
         "  /$$$$$$  /$$$$$$$$ /$$       /$$             /$$    /$$   /$$\n"
         " /$$__  $$| $$_____/| $$      | $$            | $$   | $$ /$$$$\n"
         "| $$  \\__/| $$      | $$      | $$            | $$   | $$|_  $$\n"
         "| $$      | $$$$$   | $$      | $$            |  $$ / $$/  | $$\n"
         "| $$      | $$__/   | $$      | $$            \\  $$ $$/    | $$\n"
         "| $$    $$| $$      | $$      | $$             \\  $$$/     | $$\n"
         "|  $$$$$$/| $$$$$$$$| $$$$$$$$| $$$$$$$$        \\  $/     /$$$$$$\n"
         "\\______/ |________/|________/|________/         \\_/     "
         "|______/\n" RST);
}

char *cell_read_line(void) {
  char *buf;
  size_t bufsize;
  char cwd[BUFSIZ];

  buf = NULL;

  Getcwd(cwd, sizeof(cwd));
  printf(C "🇿🇲%s🇿🇲" RST "$>", cwd);

  printf("[$>");

  if (getline(&buf, &bufsize, stdin) == -1) {
    buf = NULL;
    if (feof(stdin))
      printf(RED "[EOF]" RST);
    else
      printf(RED "Getline failed" RST);
    // printf("%s\n", buf); //TODO
  }
  return buf;
}

void *Malloc(size_t size) {
  void *ptr;

  if (size == 0)
    return (NULL);
  ptr = malloc(size);
  if (!ptr) {
    perror(RED "Malloc failed" RST);
    exit(EXIT_FAILURE);
  }
  return (ptr);
}

void *Realloc(void *ptr, size_t size) {
  void *new_ptr = realloc(ptr, size);

  if (!new_ptr && size != 0) {
    perror(RED "Realloc failed" RST);
    exit(EXIT_FAILURE);
  }
  return (new_ptr);
}
