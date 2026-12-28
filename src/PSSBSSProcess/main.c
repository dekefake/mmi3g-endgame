/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *str;
} dynstring_t;

struct SamService {
    const char *name;
    int f4;
    int f8;
    int f12;
    void *transport;
};

struct SamConfig {
    int f0;
    void (*f4)();
    int f8;
    struct SamService *services;
};

struct DdsPort {
    int f0;
    int port;
};

struct DdsCfg {
    int f0;
    int f4;
    int f8;
    struct DdsPort *port;
};

struct DdsTransport {
    const char *f0;
    struct DdsCfg *cfg;
};

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_printf(const char *fmt, ...) __asm__("StarRec_PAL_printf");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int strtoi(const char *s, int len, int *value) __asm__("strtoi");
int dynstring_init(dynstring_t **ds) __asm__("dynstring_init");
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...) __asm__("dynstring_append");
int dynstring_free(dynstring_t **ds) __asm__("dynstring_deInit");
int StarRec_PAL_SemaInit(void **s, int n) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
int StarRec_PAL_SemaDeInit(void **s) __asm__("StarRec_PAL_SemaDeInit");
int SAM_Init(void **sam, struct SamConfig *cfg) __asm__("SAM_Init");
int SAM_Run(void *sam) __asm__("SAM_Run");
int SAM_Stop(void *sam) __asm__("SAM_Stop");
int SAM_DeInit(void **sam) __asm__("SAM_DeInit");
int SSSConfigMgr_Request(const char *file, void **cfg) __asm__("SSSConfigMgr_Request");
int SSSConfigMgr_Free(void **cfg) __asm__("SSSConfigMgr_Free");
int ConfigMgr_SetValueStringElem(void *cfg, const char *section, const char *key, const char *value)
    __asm__("ConfigMgr_SetValueString");

extern struct SamConfig sam_config __asm__("d_0839e030");
extern struct DdsTransport dds_transport __asm__("d_0839ed04");
extern struct DdsTransport nodds_transport __asm__("d_0839e464");
extern char config_file[100] __asm__("d_0839e484");

int main(int argc, char **argv) __asm__("main");

void *main_sema __asm__("d_0839ecfc") = 0;

dynstring_t *channel_names __asm__("d_0839ed00") = 0;

static int Main_SetDebugMode(const char *mode)
{
    struct SamService *s = sam_config.services;
    int ok;

    if (StarRec_PAL_strcmp(mode, "DDS") == 0) {
        s->transport = &dds_transport;
        ok = 1;
    } else if (StarRec_PAL_strcmp(mode, "NODDS") == 0) {
        s->transport = &nodds_transport;
        ok = 1;
    } else
        ok = 0;
    return ok;
}

static int Main_SetPort(const char *str)
{
    int port = 0;
    int ok;

    if (strtoi(str, StarRec_PAL_strlen(str), &port) != 0) {
        dds_transport.cfg->port->port = port;
        ok = 1;
    } else
        ok = 0;
    return ok;
}

static int Main_SetConfigFile(const char *file)
{
    int ret = 0;

    if (*file == 0 || StarRec_PAL_strlen(file) > 100)
        ret = -1;
    else {
        StarRec_PAL_memset(config_file, 0, 100);
        StarRec_PAL_strcpy(config_file, file);
    }
    return ret;
}

static int Main_SetChannels(char **argv, int i)
{
    dynstring_t **names = &channel_names;
    int err = 0;
    int found;
    int j;
    struct SamService *e;

    if (argv == 0)
        err = -1;
    else if (i == 0)
        err = -1;
    else if (channel_names != 0)
        err = -1;
    else if (dynstring_init(&channel_names) != 0)
        err = -1;
    else {
        j = i;
        while ((argv[j] != 0) & (err == 0)) {
            e = sam_config.services;
            found = 0;
            while (((err == 0) & (found != 1)) && e != 0 && e->name != 0) {
                if (StarRec_PAL_strcmp(argv[j], e->name) == 0) {
                    int r;
                    if (j == i) {
                        register dynstring_t **p __asm__("r2") = &channel_names;
                        r = dynstring_sprintf(*p, "%s", argv[j]);
                    }
                    else
                        r = dynstring_sprintf(channel_names, ",%s", argv[j]);
                    if (r != 0)
                        err = -1;
                    if (err == 0)
                        found = 1;
                } else
                    e++;
            }
            if (found == 0)
                err = -1;
            j++;
        }
        if (err != 0)
            dynstring_free(names);
    }
    return err;
}

int main(int argc, char **argv)
{
    void *sam = 0;
    void *cfg = 0;
    int ret = 0;
    int i;

    if (argc > 1) {
        i = 1;
        while ((argv[i] != 0) & (ret == 0)) {
            if (StarRec_PAL_strcmp(argv[i], "-d") == 0 && argv[i + 1] != 0) {
                if (!Main_SetDebugMode(argv[i + 1])) {
                    StarRec_PAL_printf("--> ERROR setting debug mode.\n");
                    ret = -1;
                }
                i++;
            } else if (StarRec_PAL_strcmp(argv[i], "-p") == 0 && argv[i + 1] != 0) {
                if (!Main_SetPort(argv[i + 1])) {
                    StarRec_PAL_printf("--> ERROR setting port number.\n");
                    ret = -1;
                }
                i++;
            } else if (StarRec_PAL_strcmp(argv[i], "-f") == 0 && argv[i + 1] != 0) {
                if ((ret = Main_SetConfigFile(argv[i + 1])) != 0)
                    StarRec_PAL_printf("--> ERROR setting configuration file name.\n");
                i++;
            } else if (StarRec_PAL_strcmp(argv[i], "-c") == 0 && argv[i + 1] != 0) {
                if (Main_SetChannels(argv, i + 1) != 0) {
                    StarRec_PAL_printf("--> ERROR setting channel name list.\n");
                    ret = -1;
                }
                break;
            } else {
                StarRec_PAL_printf("\n-------------------------------------------------------------\n pss [[-d <debug>] [-p <port>]] [-f <file>] [-c <channels>]\n-------------------------------------------------------------\n DESCRIPTION:\n If you execute the 'pss' without parameters it is started\n with all its currently supported channels, without waiting\n for a DDS connection and with the default configuration file\n name \".\\default.cfg\".\n With using of one or more of the following optional\n parameters you can change the startup behaviour of the\n 'pss'.\n\n -d          Debug identifier.\n -p          Port identifier.\n -f          Configuration file identifier.\n -c          Channel identifier.\n\n <debug>     Debug configuration parameter:\n             'DDS'   -> waiting for a DDS connection.\n             'NODDS' -> starting without a DDS connection.\n <file>      Configuration file name.\n <channels>  Channel name list separated with blanks.\n             Currently supported channels:\n             'AliveService'\n             'MonitorService'\n             'SASService'\n             'BSSService'\n             'DataService'\n             'PhoneService'\n\n EXAMPLES:\n 1. Starting the 'pss' with all supported channels and a DDS\n    connection on default port:\n    >pss -d DDS\n 2. Starting the 'pss' with all supported channels and a DDS\n    connection on port 2011:\n    >pss -d DDS -p 2011\n 3. Starting the 'pss' with specified channels and a DDS\n    connection on default port:\n    >pss -d DDS -c MonitorService PhoneService\n 4. Starting the 'pss' with specified channels and no DDS\n    connection:\n    >pss -d NODDS -c MonitorService PhoneService or\n    >pss -c MonitorService PhoneService\n 5. Starting the 'pss' with configuration file name\n     \".\\cfg\\myconfig.cfg\":\n    >pss -f .\\cfg\\myconfig.cfg\n\n NOTE:\n The 'pss' configuration is always printed out at\n startup. If the 'pss' starts with the 'PttService'\n additionally a list of keyboard keys and its actions is\n printed out. The 'HOSTAGENT' channel is always\n automatically started so do not list in channel name\n list <channels>.\n-------------------------------------------------------------\n\n");
                return 0;
            }
            i++;
        }
    }
    if (ret == 0) {
        StarRec_PAL_printf("start PSSBSSProcess -> Config File:  \"%s\"\n", config_file);
        if (StarRec_PAL_SemaInit(&main_sema, 0) != 0) {
            StarRec_PAL_printf("--> ERROR initializing semaphore.\n");
            ret = -1;
        } else if (SAM_Init(&sam, &sam_config) != 0) {
            StarRec_PAL_printf("--> ERROR initializing SAM.\n");
            ret = -1;
        } else {
            if (channel_names != 0) {
                if (SSSConfigMgr_Request(config_file, &cfg) != 0) {
                    StarRec_PAL_printf("--> ERROR requesting configuration manager.\n");
                    ret = -1;
                } else if (ConfigMgr_SetValueStringElem(cfg, "SAM", "ChannelNames", channel_names->str) != 0) {
                    StarRec_PAL_printf("--> ERROR setting configuration.\n");
                    ret = -1;
                }
            }
            if (SAM_Run(sam) != 0) {
                StarRec_PAL_printf("--> ERROR running SAM.\n");
                ret = -1;
            } else {
                StarRec_PAL_printf("--> SAM is running.\n");
                if (StarRec_PAL_SemaWait(main_sema) != 0) {
                    StarRec_PAL_printf("--> ERROR waiting for semaphore.\n");
                    ret = -1;
                } else if (SAM_Stop(sam) != 0) {
                    StarRec_PAL_printf("--> ERROR stopping SAM.\n");
                    ret = -1;
                } else {
                    StarRec_PAL_printf("--> SAM is stopped.\n");
                    if (SAM_DeInit(&sam) != 0) {
                        StarRec_PAL_printf("--> ERROR deinitializing SAM.\n");
                        ret = -1;
                    } else
                        StarRec_PAL_printf("--> SAM is deinitialized.\n");
                }
            }
        }
    }
    if (main_sema != 0 && StarRec_PAL_SemaDeInit(&main_sema) != 0) {
        StarRec_PAL_printf("--> ERROR deinitializing semaphore.\n");
        ret = -1;
    }
    if (cfg != 0 && SSSConfigMgr_Free(&cfg) != 0) {
        StarRec_PAL_printf("--> ERROR releasing configuration manager.\n");
        ret = -1;
    }
    if (channel_names != 0 && dynstring_free(&channel_names) != 0) {
        StarRec_PAL_printf("--> ERROR releasing dynstring.\n");
        ret = -1;
    }
    return ret;
}
