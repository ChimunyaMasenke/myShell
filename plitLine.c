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