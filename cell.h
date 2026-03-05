#ifndef CELL_H
#define CELL_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
#include <string.h>

/*
** ANSI Color codes for terminal output formating:
** Y    -Yello
** G    -Green
** C    -Cyan
** RED  -Red
** RST  -Reset to default color
*/
#define Y   "\033[1;33m"
#define G   "\033[1;32m"
#define C   "\033[1;36m"
#define RED   "\033[1;31m"
#define RST   "\033[0m"
#define DEL "\n\t \v\f\r"

char *cell_read_line(void);
void Getcwd(char *, size_t);
void printBunner ();
void *Malloc(size_t);
void *Realloc(void *, size_t);
char **cell_plit_line(char *);

#endif

