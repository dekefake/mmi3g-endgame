#ifndef SCRIPT_H
#define SCRIPT_H

#include <stdio.h>

typedef void (*script_func_t)(const char *name, const char *args, void *data);

typedef struct command {
    char name[52];
    script_func_t func;
    void *data;
    struct command *next;
} command_t;

typedef enum script_state {
    SCRIPT_NONE,
    SCRIPT_RUNNING,
    SCRIPT_STOPPING,
    SCRIPT_TERMINATED
} script_state_t;

typedef struct script {
    FILE *file;
    char *line;
    unsigned size;
    command_t *commands;
    script_state_t state;
} script_t;

void scriptDestroy(script_t *script);
char *scriptLine(script_t *script);
void scriptStop(script_t *script);
script_state_t scriptGetState(script_t *script);
int scriptAdd(script_t *script, const char *name, script_func_t func, void *data);
script_t *scriptCreate(unsigned size);
int scriptExecute(script_t *script, script_func_t func);
void scriptRun(script_t *script, const char *name);
int scriptNumber(const char *args);

#endif
