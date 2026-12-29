#ifndef CMD_ARGS_H
#define CMD_ARGS_H

typedef struct cmd_args {
    int (*start)(struct cmd_args *args, char c);
    int (*store)(struct cmd_args *args, char c);
    int (*end)(struct cmd_args *args, char c);
    int (*state)(struct cmd_args *args, char c);
    int error;
    int reserved;
    char **argv;
    int quoted;
    char quote[4];
    int len;
    unsigned int argc;
} cmd_args_t;

int cmd_args_end(cmd_args_t *args, char c);
int cmd_args_store(cmd_args_t *args, char c);
int cmd_args_start(cmd_args_t *args, char c);
char **cmd_args_free(cmd_args_t *args, int all);
cmd_args_t *cmd_args_create(char **argv, int count, int *sizes);
char **cmd_parser(char **argv, const char *text, int size);

#endif
