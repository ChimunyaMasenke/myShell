#include "cell.h"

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
      status = g_builtin[i].foo(args); // TODO
      return;
    }
    ++i;
  }
  cell_launch(args); // fork->exec
}

pid_t Fork(void) {
  pid_t pid;

  pid = fork();
  if (pid < 0) {
    perror(RED "Fork failed" RST);
    exit(EX_OSERR);
  }
  return (pid);
}

void Execvp(const char *file, char *const argv[]) {
  if (!file || !argv) {
    fprintf(stderr, RED "Execvp: invalid arguments\n" RST);
    exit(EXIT_FAILURE);
  }
  if (execvp(file, argv) == -1) {
    perror(RED "CELL_Jr failed" RST);
    exit(EX_UNAVAILABLE);
  }
}