#ifndef OPTIONS_H
#define OPTIONS_H

typedef struct options {
    unsigned level;
    unsigned channels;
    unsigned priority;
    char name[50];
    unsigned char print;
    unsigned instance;
    unsigned char protocol;
} options_t;

typedef struct hal_options {
    unsigned vendorId;
    unsigned deviceId;
    unsigned offset;
    unsigned bar;
    int intr;
} hal_options_t;

void optionsInit(void);
options_t *optionsGet(void);
hal_options_t *halOptionsGet(void);
void optionsParse(int argc, char **argv);
void optionsPrint(void);

#endif
