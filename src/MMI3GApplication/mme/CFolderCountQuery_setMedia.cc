/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CPMMEPlayerFolderCtrl.h"
#include "CPMMEDirectedSyncCtrl.h"
#include "CPMMEFolderSelectsFake.h"

extern const char textDmsFacade[] __asm__("d_0962ac60");
void clearQuery(void *query) __asm__("FUN_087781e0");
void releaseQueries(void *queries) __asm__("FUN_087d8870");
int dmsFacade(const CHBString &name) __asm__("FUN_08f5b488");
struct SMediaState {
    int m_0[2];
    int m_folder;
    int m_12[3];
    int m_facade;
};

void CFolderCountQuery::setMedia(int present)
{
    SMediaState *media = (SMediaState *)&m_0[16];
    int *queries = &m_0[23];
    if (present) {
        media->m_facade = dmsFacade(CHBString(textDmsFacade));
        queries[13] = 1;
    } else {
        media->m_folder = present;
        clearQuery(&m_0[38]);
        media->m_facade = present;
        releaseQueries(queries);
        queries[13] = present;
    }
}
