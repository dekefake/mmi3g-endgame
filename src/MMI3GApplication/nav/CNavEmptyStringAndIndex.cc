/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CNavRecPartAC1Ev=0x080642b0 _ZN12CNavRecPartBC1Ev=0x08099b5c _ZN12CNavRecPartCC1Ev=0x08073e7c _ZTV15CNavEmptyRecord=0x09985d10 _ZN15CNavEmptyRecordC2Ev=0x085ad8d8 _ZN15CNavEmptyRecordC1Ev=0x085bc214 */
#include "CHBTrace.h"

extern char g_navEmptyStrData[] __asm__("d_09a31390");
struct CNavEmptyStr {
    CNavEmptyStr() : m_ptr(g_navEmptyStrData) {}
    char *m_ptr;
};
struct CNavRecPartA { CNavRecPartA(); char m_data[16]; };
struct CNavRecPartB { CNavRecPartB(); char m_data[48]; };
struct CNavRecPartC { CNavRecPartC(); char m_data[16]; };
struct CNavEmptyRecord {
    virtual void key();
    CNavEmptyRecord();
    int m_pad4[2];
    CNavEmptyStr m_str12;
    CNavEmptyStr m_str16;
    CNavRecPartA m_partA;
    CNavRecPartB m_partB;
    CNavEmptyStr m_str84;
    CNavEmptyStr m_str88;
    int m_pad92[5];
    CNavEmptyStr m_str112;
    int m_pad116;
    CNavEmptyStr m_str120;
    int m_pad124[2];
    CNavEmptyStr m_str132;
    int m_pad136[3];
    CNavEmptyStr m_str148;
    int m_pad152;
    CNavEmptyStr m_str156;
    CNavRecPartC m_partC;
    CNavEmptyStr m_str176;
};
CNavEmptyRecord::CNavEmptyRecord()
{
}

extern const CHBTraceInfo g_navLispSelTrace __asm__("d_09ce09fc");
extern const char g_navLispSelFmt[] __asm__("s_09564998");
extern const CHBTraceInfo g_navPoiSelTrace __asm__("d_09ce09e4");
extern const char g_navPoiSelFmt[] __asm__("s_09564b20");
struct CNavSelectionTarget {
    char m_pad[336];
    int m_selection;
    void updateLisp() __asm__("FUN_085a65f4");
    void updatePoi() __asm__("FUN_085a4f60");
};
struct CNavSelectionHolder {
    char m_pad[24];
    CNavSelectionTarget *m_target;
};
class CSPHNavAudiNG3Selection {
public:
    void requestLispSelection(const int &v) __asm__("FUN_08570954");
    void requestPoiSelection(const int &v) __asm__("FUN_08570e28");
private:
    char m_pad0[2684];
    CNavSelectionHolder m_holder;
};
void CSPHNavAudiNG3Selection::requestLispSelection(const int &v)
{
    CHBTrace trace(&g_navLispSelTrace);
    if (trace.isEnabled(64))
        trace.debug(g_navLispSelFmt, v);
    m_holder.m_target->m_selection = v;
    m_holder.m_target->updateLisp();
}
void CSPHNavAudiNG3Selection::requestPoiSelection(const int &v)
{
    CHBTrace trace(&g_navPoiSelTrace);
    if (trace.isEnabled(64))
        trace.debug(g_navPoiSelFmt, v);
    m_holder.m_target->m_selection = v;
    m_holder.m_target->updatePoi();
}

int validateNavIndex3A(int v) __asm__("FUN_085ccd60");
int validateNavIndex3A(int v)
{
    int r;
    switch (v) {
    case 0: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    default: r = -1; break;
    }
    return r;
}
int validateNavIndex3B(int v) __asm__("FUN_085ccd8e");
int validateNavIndex3B(int v)
{
    int r;
    switch (v) {
    case 0: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    default: r = -1; break;
    }
    return r;
}
