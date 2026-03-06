#include "cell.h"

// av (argument vector)
/*THE GOAL
# FROME
# ls -la file
# TO
# tokens-->[ls]
#       -->[-la]
#       -->[file]
*/
char **cell_plit_line(char *line) {
  char **tokens;
  unsigned int position = 0;
  size_t bufsize = BUFSIZ;

  tokens = Malloc(bufsize * sizeof *tokens);

  for (char *token = strtok(line, DEL); token; token = strtok(NULL, DEL)) {
    tokens[position++] = token;

    if (position >= bufsize) {
      bufsize *= 2;
      tokens = Realloc(tokens, bufsize * sizeof(*tokens));
    }
  }
  tokens[position] = NULL; // sentinal value
  return tokens;
}

char *cell_read_line(void) {
  char *buf;
  size_t bufsize;
  char cwd[BUFSIZ];

  buf = NULL;

  Getcwd(cwd, sizeof(cwd));
  printf(C "%s" RST "$->", cwd);

  if (getline(&buf, &bufsize, stdin) == -1) {
    free(buf);
    buf = NULL;
    if (feof(stdin)) //If the user hits Ctrl+D (EOF).
      printf(RED "[EOF]" RST);
    else
      printf(RED "Getline failed" RST);
    exit(EXIT_FAILURE);
    // printf("%s\n", buf); //TODO
  }
  return buf;
}