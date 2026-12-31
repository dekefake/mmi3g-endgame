#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>
#include "mc_log.h"
#include "conn.h"
#include "cmd_args.h"
#include "conf_parser.h"

typedef struct commands {
    int count;
    int f4;
    char *names[32];
    int (*handlers[32])(const char *arg, const char *arg2, int last);
    int f108[32];
    int f188[32];
} commands_t;

typedef struct console {
    int (*parse)(struct console *con, char c);
    int (*parse_command)(struct console *con, char c);
    int (*current)(struct console *con, char c);
    char buf[0x400];
    unsigned int length;
    conf_parser_t *parser;
} console_t;

extern commands_t console_cmds;
console_t *console;

unsigned int verbose_parse(unsigned int *flags, const char *options, int single);
int cmd_verbosity(const char *arg, const char *arg2, int last);
int cmd_vopts(const char *arg, const char *arg2, int last);
int cmd_list(const char *arg, const char *arg2, int last);
int console_parse(console_t *con, char c);
int console_parse_command(console_t *con, char c);
int console_init(void);
int console_shift(char *buf, int size, int n);
int console_input(console_t *con, char *buf, int size);
int console_run_file(const char *path);

#ifdef OLD_MULTICORED
extern const char *mc_config_file;

int conn_set_handler(conn_t *conn, int channel, int (*handler)(int channel, const char *data, int size))
{
    conn->multicons->channels[channel].handler = handler;
    return 0;
}

#endif
int cmd_verbosity(const char *arg, const char *arg2, int last)
{
    unsigned int level;

    if (arg != NULL) {
        level = strtoul(arg, NULL, 10);
        if (level <= 4)
            g_debug_level = level;
        else
            mc_print(0, "verbosity must be between 0-%d\n", 4);
    }
    mc_print(0, "verbosity %d, scope 0x%08x\n", g_debug_level, mc_scope_bits);
    return 0;
}

int cmd_vopts(const char *arg, const char *arg2, int last)
{
    const char *p = NULL;
    unsigned int flags = 0;

    if (arg != NULL && arg2 != NULL) {
        if (strncmp("set", arg, 3) == 0) {
            verbose_parse(&mc_scope_bits, arg2, 0);
        } else if (strncmp("unset", arg, 3) == 0) {
            for (p = arg2; *p != '\0'; p++) {
                verbose_parse(&flags, p, 1);
                MC_DEBUG(0, 0x100000, "unset flg 0x%08x\n", flags);
                if (flags & mc_scope_bits)
                    mc_scope_bits ^= flags;
                flags = 0;
            }
        }
    }
    mc_print(0, "verbosity %d, scope 0x%08x\n", g_debug_level, mc_scope_bits);
    return 0;
}

int cmd_list(const char *arg, const char *arg2, int last)
{
    char buf[0x80];
    int n;
    int i;

    n = snprintf(buf, 0x80, "cmds avail:");
    for (i = 0; i < 32; i++) {
        if (console_cmds.names[i] != NULL) {
            n += snprintf(buf + n, 0x80 - n, "%s,", console_cmds.names[i]);
            if (n > 0x7e) {
                n = 0x7f;
                break;
            }
        }
    }
    buf[n - 1] = '\n';
    buf[n] = '\0';
    mc_print(0, "%s", buf);
    return 0;
}

#ifdef OLD_MULTICORED
#include "hnav-cn/module_loader.c"
#endif
int console_parse(console_t *con, char c)
{
    char **argv;
    unsigned int length;
    int argc;
    int j;
    int i = 0;

    if (c == '{') {
        MC_DEBUG(3, 0x100000, "start parsing command\n");
#ifdef OLD_MULTICORED
        console->parser = conf_parser_create(console->parser);
#else
        console->parser = conf_parser_create();
#endif
        console->current = console_parse_command;
        return console->current(con, '{');
    }
    if (con->length > sizeof(con->buf) - 1) {
        MC_DEBUG(0, 0x100000, "command too long (max %d), skipped\n", sizeof(con->buf));
        con->length = 0;
        return 0;
    }
    con->buf[con->length] = c;
    length = con->length + 1;
    if (c == '\r' || c == '\n') {
        if (length > 1) {
            con->length = length;
            argv = cmd_parser(NULL, con->buf, con->length);
            for (argc = 0; argv[argc] != NULL; argc++)
                ;
            for (; console_cmds.names[i] != NULL; i++) {
                if (console_cmds.names[i] != NULL && strcmp(console_cmds.names[i], argv[0]) == 0) {
                    if (argv[1] != NULL) {
                        MC_DEBUG(1, 0x100000, "cmd 1: %s\n", argv[1]);
                        if (argv[2] != NULL) {
                            MC_DEBUG(1, 0x100000, "cmd 2: %s\n", argv[2]);
                            console_cmds.handlers[i](argv[1], argv[2], 0);
                        } else {
                            console_cmds.handlers[i](argv[1], NULL, 0);
                        }
                    } else {
                        console_cmds.handlers[i](NULL, NULL, 0);
                    }
                    break;
                }
            }
            for (j = 0; argv[j] != NULL; j++)
                free(argv[j]);
            free(argv);
            con->length = 0;
        } else {
            con->length = 0;
#ifdef OLD_MULTICORED
            return 0;
#endif
        }
    } else {
        con->length = length;
    }
    return 0;
}

int console_parse_command(console_t *con, char c)
{
    switch (console->parser->state(console->parser, c)) {
    case 1:
        MC_DEBUG(3, 0x100000, "end parsing command\n");
        console->current = console_parse;
        conf_parser_commit(console->parser);
#ifndef OLD_MULTICORED
        console->parser = NULL;
#endif
        event_flags |= 0x6000;
        break;
    case -1:
        mc_print(0, "ERROR parsing command!\n");
        console->current = console_parse;
#ifdef OLD_MULTICORED
        conf_parser_create(console->parser);
#else
        free(console->parser);
        console->parser = NULL;
#endif
        break;
    }
    return 0;
}

int console_init(void)
{
    console = malloc(sizeof(*console));
    console->parse = console_parse;
    console->parse_command = console_parse_command;
    console->current = console_parse;
    console->length = 0;
    console->parser = NULL;
    console_cmds.count = 0;
    console_cmds.f4 = 0;
    memset(console_cmds.names, 0, sizeof(console_cmds.names));
    memset(console_cmds.handlers, 0, sizeof(console_cmds.handlers));
    memset(console_cmds.f108, 0, sizeof(console_cmds.f108));
    memset(console_cmds.f188, 0, sizeof(console_cmds.f188));
#ifdef OLD_MULTICORED
    console_cmds.handlers[console_cmds.count] = cmd_load;
    console_cmds.names[console_cmds.count] = strdup("load");
    console_cmds.count++;
    console_cmds.handlers[console_cmds.count] = cmd_unload;
    console_cmds.names[console_cmds.count] = strdup("unload");
    console_cmds.count++;
#endif
    console_cmds.handlers[console_cmds.count] = cmd_list;
    console_cmds.names[console_cmds.count] = strdup("list");
    console_cmds.count++;
    console_cmds.handlers[console_cmds.count] = cmd_verbosity;
    console_cmds.names[console_cmds.count] = strdup("verbosity");
    console_cmds.count++;
    console_cmds.handlers[console_cmds.count] = cmd_vopts;
    console_cmds.names[console_cmds.count] = strdup("vopts");
    console_cmds.count++;
    return 0;
}

int console_shift(char *buf, int size, int n)
{
    int i;
    int rest = size - n;

    for (i = 0; i <= rest; i++) {
        buf[i] = buf[i + n];
        MC_DEBUG(3, 0x100000, "< %c (%02x)\n", buf[i], buf[i]);
    }
    return rest;
}

int console_input(console_t *con, char *buf, int size)
{
    int i;
    int n;
    int back;

    i = 0;
    while (i < size) {
        if (buf[i] != 3) {
            if (buf[i] == 8) {
                if (i > 0) {
                    n = 2;
                    back = 1;
                } else {
                    n = 1;
                    back = 0;
                }
                console_shift(&buf[i - back], size - i, n);
                size -= n;
                if (i > 0)
                    i--;
            } else {
                i++;
            }
        } else {
            buf += i + 1;
            size -= i + 1;
            i = 0;
        }
    }
    for (i = 0; i < size; i++) {
        MC_DEBUG(3, 0x100000, "! %c\n", buf[i]);
        console->current(console, buf[i]);
    }
    return i;
}

int console_run_file(const char *path)
{
    char buf[0x400];
    struct stat st;
    int total = 0;
    int fd;
    int n;

    fd = open(path, O_RDONLY);
    if (fd < 0)
        return -1;
    if (fstat(fd, &st) < 0) {
        close(fd);
        return -1;
    }
    while (total < st.st_size) {
        n = read(fd, buf, sizeof(buf));
        if (n < 0) {
            close(fd);
            return -1;
        }
        total += n;
        console_input(NULL, buf, n);
    }
    close(fd);
#ifdef OLD_MULTICORED
    buf[0] = '\n';
    console_input(NULL, buf, 1);
    conf_parser_create(console->parser);
    console->current = console_parse;
    console->length = 0;
#endif
    return 0;
}
