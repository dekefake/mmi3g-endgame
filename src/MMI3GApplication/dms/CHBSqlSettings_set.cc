/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBSqlDatabase.h"
#include "CHBThread.h"

extern const char textSqlDatabaseFile[] __asm__("s_09488cb0");
static inline int isInvalidPageSize(int size)
{
    return size != -1 && size != 512 && size != 1024 && size != 2048 && size != 4096 && size != 8192;
}
static inline int isInvalidCacheSize(int size)
{
    return size != -1 && size <= 0;
}

void CHBSqlSettings::setPageSize(int pageSize)
{
    if (isInvalidPageSize(pageSize)) {
        hbAssertFailed(94, textSqlDatabaseFile);
        return;
    }
    m_pageSize = pageSize;
}

void CHBSqlSettings::setCacheSize(int cacheSize)
{
    if (isInvalidCacheSize(cacheSize)) {
        hbAssertFailed(111, textSqlDatabaseFile);
        return;
    }
    m_cacheSize = cacheSize;
}
