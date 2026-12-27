#include "scp.h"

typedef struct RbOwner {
    int a[6];
    void *router;
} RbOwner;

typedef struct RbStr {
    char *buf;
    int len;
} RbStr;

int dynstring_init(RbStr **pds);
int dynstring_deInit(RbStr **pds);
int GCFString_Escape(const char *in, RbStr *out);
const char *kCtrlErro __attribute__((visibility("hidden"))) = "CTRL ERRO ";
const char *kCtrlInfo __attribute__((visibility("hidden"))) = "CTRL INFO ";
const char *kMsgOpen __attribute__((visibility("hidden"))) = " MSG='";
const char *kArrow __attribute__((visibility("hidden"))) = " -> ";
const char *kMsgClose __attribute__((visibility("hidden"))) = "';";
int sMemMgr_Alloc(void *o, int size, char **out);

int sRouter_Build(RbOwner *o, const char *b, const char *c, const char *d, unsigned int e, char **out);

int sRouter_Build(RbOwner *o, const char *b, const char *c, const char *d, unsigned int e, char **out)
{
    int ret = 0;
    RbStr *s1 = NULL;
    RbStr *s2 = NULL;
    char *buf = NULL;
    int total;

    if (o == NULL) {
        ret = 2;
    } else if (b == NULL) {
        ret = 2;
    } else if (*b == 0) {
        ret = 2;
    } else if (c == NULL) {
        ret = 2;
    } else if (e > 1) {
        ret = 2;
    } else if (out == NULL) {
        ret = 2;
    } else {
      if (o->router == NULL) {
        ret = 2;
      } else {
        if (dynstring_init(&s1) != 0) {
            ret = 12;
        } else {
            if (e == 0) {
                total = StarRec_PAL_strlen(kCtrlErro);
            } else {
                total = StarRec_PAL_strlen(kCtrlInfo);
            }
            total += StarRec_PAL_strlen(b);
            total += StarRec_PAL_strlen(kMsgOpen);
            if (GCFString_Escape(c, s1) != 0) {
                ret = 12;
            } else {
                total += s1->len;
                if (d != NULL) {
                    if (dynstring_init(&s2) != 0 || GCFString_Escape(d, s2) != 0) {
                        ret = 12;
                    } else {
                        total += StarRec_PAL_strlen(kArrow);
                        total += s2->len;
                    }
                }
                if (ret == 0) {
                    total += StarRec_PAL_strlen(kMsgClose);
                    if (sMemMgr_Alloc(o, total + 1, &buf) != 0) {
                        ret = 12;
                    } else {
                        if (e == 0) {
                            StarRec_PAL_strcpy(buf, kCtrlErro);
                        } else {
                            StarRec_PAL_strcpy(buf, kCtrlInfo);
                        }
                        StarRec_PAL_strcat(buf, b);
                        StarRec_PAL_strcat(buf, kMsgOpen);
                        StarRec_PAL_strcat(buf, s1->buf);
                        if (s2 != NULL) {
                            StarRec_PAL_strcat(buf, kArrow);
                            StarRec_PAL_strcat(buf, s2->buf);
                        }
                        StarRec_PAL_strcat(buf, kMsgClose);
                        *out = buf;
                    }
                }
            }
        }
      }
    if (s1 != NULL) {
        if (dynstring_deInit(&s1) != 0) {
            ret = 12;
        }
    }
    if (s2 != NULL) {
        if (dynstring_deInit(&s2) != 0) {
            ret = 12;
        }
    }
    }
    return ret;
}
