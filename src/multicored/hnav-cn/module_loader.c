#include <dlfcn.h>

typedef struct module_callbacks {
    int (*write)(int channel, const char *data, int size);
    int (*set_handler)(int channel, const char *name);
    int (*get_symbol)(int id, void *value);
} module_callbacks_t;

int slog_write(int channel, const char *data, int size);
int module_set_handler(int channel, const char *name);
int module_get_symbol(int id, void *value);
int modules_unload(void);

int cmd_unload(const char *arg, const char *arg2, int last)
{
    int i = 0;

    if (arg == NULL)
        return -1;
    mc_print(0, "test_controller_unload(%s,..)\n", arg);
    for (; i < 32; i++) {
        if (console_cmds.names[i] != NULL && strcmp(console_cmds.names[i], arg) == 0) {
            if (console_cmds.f108[i] == 0) {
                mc_print(0, "\"%s\" is not a loaded function\n", arg);
                return -1;
            }
            mc_print(0, "unloading \"%s\", handle %08p\n", arg, console_cmds.f108[i]);
            console_cmds.handlers[i]("stop", (const char *)&console_cmds.f188[i], 4);
            console_cmds.handlers[i] = NULL;
            free(console_cmds.names[i]);
            console_cmds.names[i] = NULL;
            break;
        }
    }
    return 0;
}

int modules_unload(void)
{
    unsigned int i;

    for (i = 0; i < 32; i++) {
        if (console_cmds.f108[i] != 0 && console_cmds.names[i] == NULL) {
            if (console_cmds.f188[i] & 1) {
                dlclose((void *)console_cmds.f108[i]);
                console_cmds.f108[i] = 0;
                console_cmds.f188[i] = 0;
                console_cmds.count--;
                mc_print(0, "unloaded, nmodules %d\n", console_cmds.count);
            } else {
                MC_DEBUG(0, 0x100000, "module not ready to unload\n");
            }
        }
    }
    return 0;
}

int cmd_load(const char *arg, const char *arg2, int last)
{
    char name[64];
    module_callbacks_t callbacks;
    const char *base;
    const char *p;
    void *handle;
    unsigned int i = 0;
    int length;
    int n;

    if (arg == NULL)
        goto done;
    if (console_cmds.count > 31U) {
        mc_print(0, "no more space to load module, unload another first\n");
    } else {
    p = arg;
    base = arg;
    while (*p != '\0') {
        if (*p == '/') {
            base = p + 1;
            p = base;
        } else {
            p++;
        }
    }
    strcpy(name, base);
    n = length = strlen(name);
    while (n > 0) {
        if (name[n] == '.') {
            name[n] = '\0';
            break;
        }
        n--;
    }
    if (n == 0)
        n = length;
    name[n] = '\0';
    for (; i < 32; i++) {
        if (console_cmds.names[i] != NULL && strcmp(console_cmds.names[i], name) == 0) {
            mc_print(0, "%s is already loaded\n", name);
            return -1;
        }
    }
    handle = dlopen(arg, RTLD_NOW);
    if (handle == NULL) {
        mc_print(0, "dlopen %s: %s\n", arg, dlerror());
        return -1;
    }
    MC_DEBUG(1, 0x100000, "dlopen %s ok (handle %08x, dlsym %s)\n", arg, handle, name);
    for (i = 0; i < 32; i++) {
        if (console_cmds.f108[i] == 0 && console_cmds.names[i] == NULL) {
            memcpy(name + n, "_cmd", 5);
            console_cmds.handlers[i] = dlsym(handle, name);
            MC_DEBUG(1, 0x100000, "dlsym ok, 0x%08x\n", console_cmds.handlers[i]);
            if (console_cmds.handlers[i] == NULL) {
                mc_print(0, "dlsym %s, %s\n", name, dlerror());
                return -1;
            }
            name[n] = '\0';
            callbacks.write = slog_write;
            callbacks.set_handler = module_set_handler;
            callbacks.get_symbol = module_get_symbol;
            console_cmds.names[i] = strdup(name);
            console_cmds.f108[i] = (int)handle;
            console_cmds.count++;
            console_cmds.handlers[i]("setcb", (const char *)&callbacks, 4);
            MC_DEBUG(1, 0x100000, "ok\n");
            delay(20);
            break;
        }
    }
    }
done:
    return 0;
}
