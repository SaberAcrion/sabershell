#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <ctype.h>
#include <unistd.h>
#include <sys/wait.h>
#include <fcntl.h>

typedef struct {
    char *input;
    int interactive;
} s_shell;

// main.c
int handle_redirect(char **argv);
void executor (char **argv);

//init.c
int init_interactive(int argc, char **argv, s_shell *shell);

// parse.c
char **buf_parse(char *buf);
void free_tokens(char **tokens);

// builtin.c
int built_cmd(char **argv, int interactive);