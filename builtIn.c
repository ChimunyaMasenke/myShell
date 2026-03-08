#include "cell.h"

t_builtin g_builtin[] = {
    //{.builtin_name="echo", .foo=cell_echo}; //TODO
    //{.builtin_name="env", .foo=cell_env}; //TODO
    {.builtin_name = "exit", .foo = cell_exit},
    {.builtin_name = NULL},
};

int cell_exit(char **args) {
  (void)args;
  dbzSpinnerLoading();
  exit(EXIT_SUCCESS);
}

void cell_launch(char **args){
  if(Fork() == CELL_Jr){
  //Replace the current process image with a new process image.
  //v for "vector", p for "path".
  //Takes an array of arguments and uses PATH to find the executable.
  //char **args[] = {"ls", "-l", "-a", NULL};
  //execvp("ls", args);
    Execvp(args[0], args);
  } else {
    Wait(&status);
  }
}

int cell_env(char **args){
  //extern -> this variable exists but it's defined somewhere else!
  //Because environ is defined in the C runtime and not directly in your program, you need to declare it as extern to tell the compiler:
  //"This variable exists somewhere else, not defined here, but I want to use it."

  extern char **environ;

  (void)args;
  if(!environ)
    return (1);
  for(int i = 0; environ[i]; i++)
    printf("%s\n", environ[i]);
  return (0);
  
}