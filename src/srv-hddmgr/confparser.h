#ifndef CONFPARSER_H
#define CONFPARSER_H

#include <stdio.h>

enum {
    CONF_INTEGER = 1,
    CONF_STRING = 2,
    CONF_FLAGS = 3,
    CONF_PROCESS = 4,
    CONF_PATH = 5,
    CONF_PREFIX = 7,
    CONF_REQUEST = 8,
    CONF_MOUNT = 9,
    CONF_STATE = 10
};

typedef struct conf_entry {
    char type;
    char max;
    char stride;
    unsigned char size;
    void *addr;
    const char *name;
} conf_entry_t;

extern const char *persistencyRequestNames[2];
extern const conf_entry_t confEntries[];
extern const conf_entry_t persistencyEntries[];

char *confReadLine(char *buf, unsigned size, FILE *fp);
unsigned confParseFlags(char *str);
int confParseAccess(char *str);
int confParseRequest(char *str);
int confSplitArgs(char *str, char **argv, int max);
int confParseMount(const char *str);
const char *confRequestName(int request);
int confParseState(char *str);
int confParseFile(const char *path, const conf_entry_t *table);
int persistencyStore(const char *path, const hddmgr_persistency_t *data);
int hddMgrConfigure(int argc, char **argv);
int eepromRead(unsigned *value);
int eepromWrite(unsigned value);

const char *hddMgrFsmStateName(int state);
int hddMgrFsmStateFromName(const char *name);

#endif
