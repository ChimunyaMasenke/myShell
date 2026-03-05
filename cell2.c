#include "cell.h"

t_builtin g_builtin[] = {
    //{.builtin_name="echo", .foo=cell_echo};
    //{.builtin_name="env", .foo=cell_env};
    {.builtin_name = "exit", .foo = cell_exit},
    {.builtin_name = NULL},
};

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
    free(buf);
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
/*
 * is a builtin?
 *    call it
 *       -echo
 *       -env
 *       -exit
 *
 *  else ->fork+execvp+wait
 */
void cell_exec(char **args) {
  int i = 0;
  const char *curr;

  while ((curr = g_builtin[i].builtin_name)) {
    if (!strcmp(curr, args[0])) {
      g_builtin[i].foo(args); // TODO
      return;
      ++i;
    }
    ++i;
  }
  // cell_launch(args); //fork->exec //TODO
}

void dbzSpinnerLoading() {
  const char *charging[] = {
      "[            ]",  "[=           ]", "[==          ]", "[===         ]",
      "[====        ]",  "[=====       ]", "[======      ]", "[=======     ]",
      "[========    ]",  "[=========   ]", "[==========  ]", "[=========== ]",
      "[============💥]",
  };
  const int frames = sizeof(charging) / sizeof(charging[0]);

  printf(RED "Shutting down...\n" RST);

  // Loop through the charging animations for 3 secs
  for (int i = 0; i < frames; i++) {
    printf("\r" Y "%s" RST, charging[i]);
    fflush(stdout); // Force update the console
    usleep(421337);
  }
  printf(C "\n✅ EXIT ✅\n" RST);
  exit(EXIT_SUCCESS);
}
