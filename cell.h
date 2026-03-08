#ifndef CELL_H
#define CELL_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

/*
** ANSI Color codes for terminal output formating:
** Y    -Yello
** G    -Green
** C    -Cyan
** RED  -Red
** RST  -Reset to default color
*/
#define Y "\033[1;33m"
#define G "\033[1;32m"
#define C "\033[1;36m"
#define RED "\033[1;31m"
#define RST "\033[0m"
#define DEL "\n\t \v\f\r"
#define CELL_Jr 0
#define EX_OSERR 71
#define EX_UNAVAILABLE 69
#define WEXITSTATUS(x) ((_W_INT(x) >> 8) & 0x000000ff)

typedef struct s_builtin {
  const char *builtin_name;
  int (*foo)(char **);
} t_builtin;

extern int status;

extern t_builtin g_builtin[];

char *cell_read_line(void);
void Getcwd(char *, size_t);
void printBunner();
void *Malloc(size_t);
void *Realloc(void *, size_t);
char **cell_plit_line(char *);
void cell_exec(char **);
int cell_exit(char **);
void dbzSpinnerLoading();
int cell_env(char **);
void cell_launch(char **);
pid_t Fork(void);
void Execvp(const char *, char *const argv[]);
pid_t Wait(int *);

#endif
