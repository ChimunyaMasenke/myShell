#include "cell.h"

int main(int ac, char **av){
    char *line;
    printBunner();
    //REPL
    //READ->EVALUATE->PRINT/EXECUTE->LOOP

    while((line = cell_read_line()) != NULL){
        printf("%s\n", line); //TODO
        
        //2) get tokens gettok
        //      ->lexing->passing EVALUATING
        //3) exec
    }
    return EXIT_SUCCESS;
}

void printBunner(){
    printf(G"  /$$$$$$  /$$$$$$$$ /$$       /$$             /$$    /$$   /$$\n"
 " /$$__  $$| $$_____/| $$      | $$            | $$   | $$ /$$$$\n"
"| $$  \\__/| $$      | $$      | $$            | $$   | $$|_  $$\n"
"| $$      | $$$$$   | $$      | $$            |  $$ / $$/  | $$\n"
"| $$      | $$__/   | $$      | $$            \\  $$ $$/    | $$\n"
"| $$    $$| $$      | $$      | $$             \\  $$$/     | $$\n"
"|  $$$$$$/| $$$$$$$$| $$$$$$$$| $$$$$$$$        \\  $/     /$$$$$$\n"
"\\______/ |________/|________/|________/         \\_/     |______/\n"RST);
}

char *cell_read_line(void){
    char *buf;
    size_t bufsize;
    char cwd[BUFSIZ];

    buf = NULL;

    Getcwd(cwd, sizeof(cwd));
    printf(C"🇿🇲%s🇿🇲"RST"$>", cwd);

    printf("[$>");

    if(getline(&buf, &bufsize, stdin) == -1){
        buf = NULL;
        if(feof(stdin))
            printf(RED"[EOF]"RST);
        else 
            printf(RED"Getline failed"RST);
        //printf("%s\n", buf); //TODO
        
    }
    return buf;
}