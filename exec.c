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
      g_builtin[i].foo(args); // TODO
      return;
      ++i;
    }
    ++i;
  }
  // cell_launch(args); //fork->exec //TODO
}