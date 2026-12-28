/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "gcfgdm.h"

typedef struct {
    char *str;
} dynstring_t;

struct GdmChan {
    int f0;
    int f4;
    int f8;
    int f12;
    struct GdmData *ctx;
};

struct GdmError {
    int src;
    int code;
    int result;
    int withText;
    const char *msg;
};

int GcfGdm_Dispatch(void *disp, char *msg, struct GdmChan *c, int flags) __asm__("FUN_0804dcb4");
const char *GDM_GetErrorText(int handle) __asm__("FUN_0805144a");
int dynstring_init(dynstring_t **ds);
int dynstring_append(dynstring_t *ds, const char *fmt, ...);
int dynstring_deInit(dynstring_t **ds);

struct GdmError gdm_errors[34] = {
    { 2, 1, 1, 0, "Dialog manager: Out of memory" },
    { 2, 2, 1, 0, "Dialog manager: Internal error" },
    { 2, 4, 1, 0, "Dialog manager: Invalid dialog description" },
    { 2, 7, 1, 0, "Dialog manager: No matching step found" },
    { 2, 8, 1, 0, "Dialog manager: Division by zero" },
    { 2, 9, 1, 0, "Dialog manager: Unknown instruction" },
    { 2, 10, 1, 0, "Dialog manager: Index out of range" },
    { 2, 11, 0, 0, "Dialog manager: Unhandled event" },
    { 2, 12, 1, 0, "Dialog manager: Stack overflow" },
    { 2, 13, 1, 0, "Dialog manager: Stack underflow" },
    { 2, 14, 0, 0, "Dialog manager: Invalid call ID" },
    { 2, 15, 1, 0, "Dialog manager: Unknown event" },
    { 0, 7, 0, 0, "Message processor: error while checking the functions parameters" },
    { 0, 1, 1, 0, "Message processor: no memory available" },
    { 0, 4, 1, 0, "Message processor: error initialising dialog manager" },
    { 0, 2, 1, 0, "Message processor: error initializing component metainfo" },
    { 0, 3, 1, 0, "Message processor: error initializing component parser" },
    { 0, 5, 1, 0, "Message processor: error initializing component messagebuffer" },
    { 0, 8, 1, 0, "Message processor: invalide/incompatible version found while reading meta information" },
    { 0, 9, 1, 0, "Message processor: corrupted file detected while reading meta information" },
    { 0, 6, 1, 0, "Message processor: error initializing component metainfo (while setting the syscalltimeouts)" },
    { 0, 10, 0, 0, "Message processor: debugging is not allowed (gdc is to old)" },
    { 0, 21, 0, 1, "Message processor: error while checking type for feature: %s" },
    { 0, 22, 0, 1, "Message processor: error while checking value for feature: %s" },
    { 0, 18, 1, 0, "Message processor: error parsing message" },
    { 0, 19, 0, 0, "Message processor: error parsing message, feature not found" },
    { 0, 15, 0, 0, "Message processor: error getting the version of the gdm" },
    { 0, 24, 0, 0, "Message processor: error sending message to router" },
    { 1, 11, 0, 1, "Message processor: error meta information: %s" },
    { 1, 29, 0, 1, "Message processor: error meta information, unable to find id for: %s" },
    { 4, 18, 1, 0, "Message processor: error parsing message" },
    { 4, 19, 0, 1, "Message processor: error parsing message, feature not found: %s" },
    { 4, 4, 0, 1, "Message processor: missing result in response: %s" },
    { -1, -1, 1, 0, 0 },
};

int GcfGdm_SendError(struct GdmChan *c, int src, int code, int *result) __asm__("FUN_0804e3a0");

int GcfGdm_SendError(struct GdmChan *c, int src, int code, int *result)
{
    int ret = 0;
    dynstring_t *cmd = 0;
    dynstring_t *text = 0;
    struct GdmError *e = gdm_errors;
    int found = 0;
    struct GdmData *d;
    int res;

    if (c == 0 || c->ctx == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        StarRec_PAL_MutexWait(d->mutex);
        if (d->f44 == 0 || d->name == 0) {
            ret = 1;
        } else {
            ret = 1;
            if (dynstring_init(&text) == 0) {
                if (dynstring_init(&cmd) == 0) {
                    while (e->code >= 0 && e->src >= 0 && found == 0) {
                        if (e->src == src && e->code == code)
                            found = 1;
                        else
                            e++;
                    }
                    if (found == 1) {
                        if (e->withText != 0)
                            dynstring_append(text, e->msg, GDM_GetErrorText(d->handle));
                        else
                            dynstring_append(text, e->msg);
                        res = e->result;
                    } else {
                        dynstring_append(text, "Internal error source=%d code =%d", src, code);
                        res = 1;
                    }
                    if (result != 0)
                        *result = res;
                    ret = 1;
                    if (dynstring_append(cmd, "CTRL ERRO %s MSG='%s';", *d->name, text->str) == 0)
                        ret = GcfGdm_Dispatch(d->f44, cmd->str, c, 1);
                    if (dynstring_deInit(&cmd) != 0)
                        ret = 1;
                }
                if (dynstring_deInit(&text) != 0)
                    ret = 1;
            }
        }
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
