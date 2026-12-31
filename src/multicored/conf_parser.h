#ifndef CONF_PARSER_H
#define CONF_PARSER_H

#include "starter.h"

typedef struct conf_parser {
    int (*begin)(struct conf_parser *p, char c);
    int (*entry)(struct conf_parser *p, char c);
    int (*name)(struct conf_parser *p, char c);
    int (*value)(struct conf_parser *p, char c);
    int (*comment)(struct conf_parser *p, char c);
    int (*saved)(struct conf_parser *p, char c);
    int (*state)(struct conf_parser *p, char c);
    int eol;
    char key[0x80];
    int key_len;
    char text[0x200];
    int text_len;
    int f2a8;
    starter_t *first;
    starter_t *current;
} conf_parser_t;

int conf_value(conf_parser_t *p, char c);
int conf_comment(conf_parser_t *p, char c);
int conf_name(conf_parser_t *p, char c);
int conf_entry(conf_parser_t *p, char c);
int conf_begin(conf_parser_t *p, char c);
#ifdef OLD_MULTICORED
conf_parser_t *conf_parser_create(conf_parser_t *p);
#else
conf_parser_t *conf_parser_create(void);
#endif
void conf_parser_commit(conf_parser_t *p);

#endif
