typedef struct ErrModule {
    unsigned short id;
    unsigned short first;
    unsigned short last;
    unsigned short pad;
    const char *name;
    const char **text;
} ErrModule;

static const char *common_errors[6];
static const char *src_errors[7];
static const char *queue_errors[6];
static const char *blimip_errors[10];
static const char *chctrl_errors[2];

static const char *err_end = " !";
static const char *err_text = ": ";
static const char *err_in = "in Module ";
static const char *err_sep = "ERROR ";
static const char *err_fatal = "FATAL ";
static ErrModule err_modules[] = {
    { 0, 0, 5, 0, "COMMON ", common_errors },
    { 1, 1, 6, 0, "STARREC_SRC ", src_errors },
    { 2, 1, 5, 0, "QUEUE ", queue_errors },
    { 3, 1, 9, 0, "BLIMIP ", blimip_errors },
    { 4, 1, 1, 0, "CHCTRL ", chctrl_errors }
};
static const char *chctrl_errors[] = {
    "This channel control error is not defined",
    "Handle of the given bandlimited interpolator is undefined"
};
static const char *blimip_errors[] = {
    "This queue error is not defined",
    "Handle of the given bandlimited interpolator is undefined",
    "Information key is unknown",
    "Parameter key is unknown",
    "Parameter key is invalid",
    "Sampling mode is unkonown",
    "State is unknown",
    "The given value for the buffer-of-constant-size is not valid",
    "There is not enough space within the internal buffer of the bandlimited interpolator",
    "There are not enough data within the internal buffer of the bandlimited interpolator"
};
static const char *queue_errors[] = {
    "This queue error is not defined",
    "Handle of the given queue is undefined",
    "Information key is unknown",
    "There is not enough space within the queue to take up all of the data",
    "There are not enough data within the queue",
    "Queue access type is not defined"
};
static const char *src_errors[] = {
    "This StarRec_SRC error is not defined",
    "Data stream has been used up ( no error in a closer sense )",
    "Handle of the given StarRec SRC channel is undefined",
    "Information key is unknown",
    "Parameter key is unknown",
    "Parameter key is invalid",
    "Size of the buffer is invalid"
};
static const char *common_errors[] = {
    "No error",
    "There is no implementation for the feature",
    "The feature is still under construction",
    "Parameter is not within the specified range",
    "The number of given parameters is not valid",
    "Desired memory could not be allocated"
};

extern int StarRec_PAL_strlen(const char *s);
extern char *StarRec_PAL_strcat(char *d, const char *s);
extern int StarRec_PAL_sprintf(char *d, const char *fmt, ...);
extern void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);

char *err_message(unsigned int code);
char *err_message(unsigned int code)
{
    char num[8];
    int found = 1;
    int fatal;
    const char *text = 0;
    int sub;
    ErrModule *m = err_modules;
    unsigned int len = 1;
    unsigned int no;
    ErrModule *q = err_modules;
    unsigned int mod;
    char *buf;

    fatal = code >> 31 & 1;
    sub = code >> 15 & 1;
    mod = code >> 16 & 0x7fff;
    no = code & 0x7fff;

    if (fatal == 1)
        len += StarRec_PAL_strlen(err_fatal);
    else
        buf = 0;
    len += StarRec_PAL_strlen(err_sep);
    if (mod <= 4) {
        if (!sub && mod != 0)
            q = &m[mod];
        else {
            found = 0;
            m += mod;
            q += mod;
        }
        len += StarRec_PAL_strlen(m->name);
        if (m->first > no || m->last < no)
            len += 8;
        if (found == 1) {
            len += StarRec_PAL_strlen(err_in);
            len += StarRec_PAL_strlen(q->name);
        }
        if (m->first <= no && m->last >= no) {
            text = m->text[no];
            len += StarRec_PAL_strlen(err_text);
            len += StarRec_PAL_strlen(text);
        }
    } else {
        len += 8;
        len += StarRec_PAL_strlen(err_in);
        len += 8;
    }
    buf = internStarRec_PAL_calloc(len + StarRec_PAL_strlen(err_end), 1);
    if (fatal == 1)
        StarRec_PAL_strcat(buf, err_fatal);
    if (mod <= 4) {
        StarRec_PAL_strcat(buf, m->name);
        StarRec_PAL_strcat(buf, err_sep);
        if (m->first > no || m->last < no) {
            StarRec_PAL_sprintf(num, " %u  ", no);
            StarRec_PAL_strcat(buf, num);
        }
        if (found == 1) {
            StarRec_PAL_strcat(buf, err_in);
            StarRec_PAL_strcat(buf, q->name);
        }
        if (m->first <= no && m->last >= no) {
            StarRec_PAL_strcat(buf, err_text);
            StarRec_PAL_strcat(buf, text);
        }
    } else {
        StarRec_PAL_strcat(buf, err_sep);
        StarRec_PAL_sprintf(num, " %u  ", no);
        StarRec_PAL_strcat(buf, num);
        StarRec_PAL_strcat(buf, err_in);
        StarRec_PAL_sprintf(num, " %u ", mod);
        StarRec_PAL_strcat(buf, num);
    }
    StarRec_PAL_strcat(buf, err_end);
    return buf;
}
