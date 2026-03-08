#include "cell.h"

// WRAPPERS

void Getcwd(char *buf, size_t size) { // Get current working directory
  if (NULL == getcwd(buf, size))
    perror(RED "getcwd FAILED" RST);
}

void *Malloc(size_t size) { // Safe memory allocation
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

void *Realloc(void *ptr, size_t size) { // Safe reallocation
  void *new_ptr = realloc(ptr, size);

  if (!new_ptr && size != 0) {
    perror(RED "Realloc failed" RST);
    exit(EXIT_FAILURE);
  }
  return (new_ptr);
}

pid_t Wait(int *status){
  pid_t result;

  if(!status) {
    fprintf(stderr, RED"Wait: status argument required\n"RST);
    return (-1);
  }
  result = wait(status);
  if(result == -1)
    perror(RED"Wait failed"RST);
  if(WIFEXITED(*status))
    *status = WEXITSTATUS(*status);
  return (result);
}