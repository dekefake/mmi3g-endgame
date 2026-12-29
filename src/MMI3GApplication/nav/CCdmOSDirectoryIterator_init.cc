/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: strcat=0x0804a8ec strcmp=0x0804bcd4 strlen=0x0804cc08 strncpy=0x0804b1ac */
#include "CCdmOSDirectoryIterator.h"
#include "cdmPosix.h"
#include "cdmTrace.h"

extern const char noPathText[] __asm__("s_0987dd94");
extern const char illegalPathText[] __asm__("s_0987ddc0");
extern const char separatorText[] __asm__("s_0987dddc");

static inline int areBoth(int first, int second)
{
    return first & second;
}

void CCdmOSDirectoryIterator::init(const char *path)
{
    unsigned length;
    if (!path || !*path) {
        CDM_TRACE(cdmInfo, noPathText);
        length = 0;
    } else {
        length = strlen(path);
    }
    asm("" : : "X"(length));
    unsigned limit = PATH_SIZE;
    m_path[0] = 0;
    m_fileName[0] = 0;
    if (areBoth(length < limit, length != 0)) {
        strncpy(m_path, path, length + 1);
    } else {
        CDM_TRACE(cdmError, illegalPathText, path);
        length = 0;
    }
    m_directory = 0;
    m_entry = 0;
    if (length) {
        if (strcmp(m_path + length - 1, separatorText) != 0) {
            strcat(m_path, separatorText);
            m_state = STATE_INITIALIZED;
            return;
        }
    } else {
        m_state = STATE_INVALID;
        return;
    }
    m_state = STATE_INITIALIZED;
}
