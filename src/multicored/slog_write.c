#ifdef OLD_MULTICORED
#include <dlfcn.h>
#include <string.h>
#include <unistd.h>
#include "mc_log.h"
#endif
#include "conn.h"

int fill_outbuff(conn_t *conn, const char *data, int size, int channel, int wait, int source);
#ifdef OLD_MULTICORED
int slog_write(int channel, const char *data, int size);
#else
int slog_write(const char *data, int size);
#endif

#ifdef OLD_MULTICORED
int slog_write(int channel, const char *data, int size)
{
    return fill_outbuff(mc_state.conns[0], data, size, channel, 5, 3);
}
#else
int slog_write(const char *data, int size)
{
    return fill_outbuff(mc_state.conns[0], data, size, 'G', 5, 3);
}
#endif

#ifdef OLD_MULTICORED
typedef struct commands {
    int count;
    int f4;
    char *names[32];
    int (*handlers[32])(const char *arg, const char *arg2, int last);
    int f108[32];
    int f188[32];
} commands_t;

extern commands_t console_cmds;

int conn_set_handler(conn_t *conn, int channel, int (*handler)(int channel, const char *data, int size));

int module_clear_handler(int channel)
{
    return 0;
}

int module_set_handler(int channel, const char *name)
{
    char module[64];
    int length;
    int i = 0;
    int j = 0;

    if (name == NULL)
        return -1;
    length = strlen(name);
    mc_print(0, "test_controller_setcb(%02x, %s, ..), %d\n", channel, name, length);
    delay(20);
    for (; i < length; i++) {
        if (name[i] == '/') {
            strncpy(module, name, i);
            module[i] = '\0';
            break;
        }
    }
    mc_print(0, "module %s, ..\n", module);
    delay(20);
    for (; j < 32; j++) {
        if (console_cmds.names[j] != NULL && strcmp(console_cmds.names[j], module) == 0) {
            if (console_cmds.f108[j] == 0) {
                mc_print(0, "\"%s\" is not a loaded module\n", module);
                return -1;
            }
            i++;
            mc_print(0, "dlsym %s, handle %08x ..\n", name + i, console_cmds.f108[j]);
            delay(20);
            return conn_set_handler(mc_state.conns[0], channel, dlsym((void *)console_cmds.f108[j], name + i));
        }
    }
    return 0;
}
#endif
