/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN14CDmsStringListC1Ev=0x080642b0 _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN14SDmsClientViewC1Eyiiii9CHBStringS0_S0_S0_S0_S0_S0_S0_S0_S0_S0_i=0x087d1f44 */
#include "CPMMEBaseDBLCtrl.h"

extern const CHBTraceInfo traceFindClientView __asm__("d_09cfa4ec");
extern const char sGetDataIIReturning0xAsPos[] __asm__("s_09627cdc");
extern const char sGetDataNoClientFound[] __asm__("s_09627d0c");

SDmsClientView::SDmsClientView(uint64 id, int a, int root, int b, int parameters, CHBString c, CHBString d,
    CHBString e, CHBString count, CHBString select, CHBString skipFolder, CHBString f,
    CHBString folderPathSelect, CHBString tableName, CHBString g, CHBString parameterName, int h)
    : viewId(id), m_8(a), rootView(root), m_16(b), parameterCount(parameters), m_24(c), m_28(d), m_32(e), countCommand(count),
      selectCommand(select), skipFolderCommand(skipFolder), m_48(f), folderPathCommand(folderPathSelect), table(tableName),
      m_60(g), pathResult(0), countResult(0), selectResult(0), previousFolderResult(0), nextFolderResult(0), m_84(0), m_164(h)
{
    m_88.clear();
    this->parameters.clear();
    m_88.append(parameterName);
}

SDmsClientView &CDmsClientViews::find(CMediaResultSet *result)
{
    CHBTrace trace(&traceFindClientView);
    if (result != 0) {
        for (int i = 0; i < m_views.count; i++) {
            SDmsClientView *view = m_views.at(i);
            if (view != 0 && (result == view->pathResult || result == view->countResult || result == view->selectResult ||
                              result == view->previousFolderResult || result == view->nextFolderResult)) {
                if (trace.isEnabled(64))
                    trace.debug(sGetDataIIReturning0xAsPos, view, view->viewId, m_views.count, i);
                return *view;
            }
        }
    }
    trace.info(sGetDataNoClientFound);
    return m_invalid;
}
