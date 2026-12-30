/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#include "cdmDbInfo.h"
#include "libcImports.h"

const char *getSoftwareLabel(void) __asm__("FUN_08e99ea8");

extern const char textAUDIMMI[] __asm__("s_0987c060");
extern const char textMOST[] __asm__("s_0987c06c");

int isDbInfoModel(const char *value, SCdmDbInfoIterator *iterator) __asm__("FUN_08e96b2c");
int isDbInfoModel(const char *value, SCdmDbInfoIterator *iterator)
{
    int result;
    if (!stricmp(textAUDIMMI, value))
        result = 1;
    else
        result = !stricmp(textMOST, value);
    return result;
}

int isDbInfoSection(const char *value, SCdmDbInfoIterator *iterator) __asm__("FUN_08e96b9c");
int isDbInfoSection(const char *value, SCdmDbInfoIterator *iterator)
{
    int result;
    if (!iterator)
        result = 0;
    else
        result = !stricmp(iterator->m_path, value);
    return result;
}

int isDbInfoLabel(const char *value, SCdmDbInfoIterator *iterator) __asm__("FUN_08e96bc4");
int isDbInfoLabel(const char *value, SCdmDbInfoIterator *iterator)
{
    return !stricmp(getSoftwareLabel(), value);
}
