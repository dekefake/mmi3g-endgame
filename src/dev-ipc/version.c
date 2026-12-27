#include <string.h>
#include "version.h"

static const char versionInfo[256] = "NAME=dev-ipc\0"
                                     "DATE=2008/04/18_05-44-15_UTC\0"
                                     "HOST=OEKAP66P\0"
                                     "USER=TLink\0"
                                     "PLABEL=PL_qnx_dev-ipc_08165A\0"
                                     "QNX_VERSION=632\0"
                                     "QNX_LABEL=RL_qnx_os_632_PSP3_08154A\0"
                                     "GCC_VERSION=3.4.4\0"
                                     "CPU=sh";

const char *versionGet(const char *key)
{
    const char *p;
    size_t len;

    if (key != NULL) {
        len = strlen(key);
        p = versionInfo;
        while (p < versionInfo + sizeof(versionInfo) && *p != 0) {
            if (strncmp(p, key, len) == 0 && p[len] == '=')
                return p + len + 1;
            p += strlen(p) + 1;
        }
    }
    return "?";
}
