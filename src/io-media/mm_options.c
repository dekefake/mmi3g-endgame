/* asmtree-cflags: -gcc=2.95 -O1 -fno-common */
/* asmtree-syms: getopt=0x0804593c fputs=0x08045d5c exit=0x08045c78 strcmp=0x08045a50 optarg=0x083805a8 optind=0x083805dc _Stdout=0x08380548 */
#include "mm_server.h"

struct mm_log {
    const char *module;
    const struct mod_funcs *funcs;
};

struct mm_defaults {
    const struct mm_log *modules;
    const char *config;
    const char *config_text;
};

struct opt_key {
    const char *name;
    const char *attr;
};

struct node;
struct mod_funcs;
extern const struct mm_defaults mm_defaults __asm__("d_08296554");
extern char *optarg;
extern int optind;
extern char _Stdout[];

int getopt(int argc, char **argv, const char *opts);
int fputs(const char *s, void *f);
void exit(int status);
int strcmp(const char *a, const char *b);
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
struct node *config_load_file(const char *path, int flags) __asm__("FUN_0807c9c0");
struct node *config_load_text(const char *text, int flags) __asm__("FUN_0807cac0");
struct node *node_add(struct node *n, const char *name, const char *attr, const char *value) __asm__("FUN_080783a0");
char *node_name(struct node *n) __asm__("FUN_08077f40");
struct node *node_find(struct node *n, const char *name, const char *attr, const char *value) __asm__("FUN_08078300");
void parse_setting(char c, struct node *root, const struct opt_key *key) __asm__("FUN_0807bba0");
struct node *module_options(const char *module) __asm__("FUN_0807bd60");
int parse_options(int argc, char **argv) __asm__("FUN_0807bda0");

int opt_stats __asm__("d_08380804");
int log_verbosity __asm__("d_082c4788") = 5;

static const char global_options_name[] = "global-options";
static const char module_options_name[] = "module-options";
static const char module_name[] = "module";
static const struct opt_key key_global = { global_options_name, 0 };
static const struct opt_key key_module = { module_options_name, module_name };
static const struct opt_key key_graph = { "graph-options", "graph" };

struct node *module_options(const char *module)
{
    if (module == 0)
        return server.options;
    return node_find(server.config, module_options_name, module_name, module);
}

int parse_options(int argc, char **argv)
{
    const struct mm_log *m = mm_defaults.modules;
    const char *config = mm_defaults.config;
    struct node *cfg;
    char *name;
    int c;

    while ((c = getopt(argc, argv, "c:G:M:o:BCSDq")) != -1) {
        switch (c) {
        case 'c':
            config = optarg;
            break;
        case 'S':
            opt_stats = 1;
            break;
        case 'q':
            log_verbosity--;
            break;
        case 'D':
            log_verbosity++;
            break;
        case 'C':
            fputs(mm_defaults.config_text, _Stdout);
            exit(0);
        case '?':
            return -1;
        }
    }
    if (config)
        cfg = config_load_file(config, 0);
    else
        cfg = config_load_text(mm_defaults.config_text, 0);
    if (cfg == 0 || (server.options = node_add(cfg, global_options_name, 0, 0)) == 0)
        return -1;
    name = node_name(cfg);
    if (strcmp(name, "io-media-config"))
        io_log(0, 3, "root element in config file is named '%s' instead of '%s' (carrying on anyway)", name, "io-media-config");
    server.config = cfg;
    for (; m->funcs; m++)
        if (node_add(cfg, module_options_name, module_name, m->module) == 0)
            return -1;
    server.nparts_max = 2;
    server.msg_max = 0x4000;
    server.mountpoint = "/dev/io-media";
    optind = 1;
    while ((c = getopt(argc, argv, "c:G:M:o:BCSDq")) != -1) {
        switch (c) {
        case 'G':
            parse_setting(c, cfg, &key_graph);
            break;
        case 'M':
            parse_setting(c, cfg, &key_module);
            break;
        case 'o':
            parse_setting(c, cfg, &key_global);
            break;
        case 'B':
            server.background = 1;
            break;
        }
    }
    return 0;
}
