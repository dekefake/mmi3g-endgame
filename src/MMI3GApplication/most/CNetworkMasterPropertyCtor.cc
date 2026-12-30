/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

extern char g_networkMasterPropVtable[] __asm__("d_099e2630");
extern char g_networkMasterParamTag[] __asm__("d_09a6ba18");
void initMostPropBase(void *self) __asm__("FUN_08098884");
void initMostBitFlags(void *flags, int count, int value) __asm__("FUN_0809b69c");
void initMostParamTag(void *param, int initVal, void *tag) __asm__("FUN_0809ca50");
void resizeMostParamList(void *list, int count) __asm__("FUN_0809e120");
void appendMostParamList(void *list, void *param) __asm__("FUN_0809e178");

struct CNetworkMasterPropExt {
    int m_pad0;
    int m_stateA;
    int m_stateB;
    int m_stateC;
    int m_stateD;
};
struct CNetworkMasterProperty {
    void *m_vtable;
    int m_enabled;
    int m_flags;
    int m_version;
    short m_funcId;
    short m_pad18;
    int m_opType;
    char m_pad24[116];
    char m_paramList[40];
    char m_dirtyFlags[8];
    CNetworkMasterPropExt m_ext;
    char m_pad208[24];
    char m_listA[20];
    char m_listB[20];
    char m_listC[60];
    char m_param0[24];
    char m_param1[24];
    char m_param2[24];
    void construct() __asm__("FUN_09210c3c");
};
void CNetworkMasterProperty::construct()
{
    initMostPropBase(this);
    m_vtable = g_networkMasterPropVtable;
    initMostParamTag(m_param0, 0, g_networkMasterParamTag);
    initMostParamTag(m_param1, 0, g_networkMasterParamTag);
    initMostParamTag(m_param2, 0, g_networkMasterParamTag);
    CNetworkMasterPropExt *ext = &m_ext;
    m_enabled = 1;
    ext->m_stateA = 1;
    m_flags = 0;
    ext->m_stateC = 1;
    m_version = 1;
    m_funcId = 3327;
    ext->m_stateB = 0;
    ext->m_stateD = 0;
    m_opType = 36866;
    resizeMostParamList(m_paramList, 3);
    appendMostParamList(m_paramList, m_param0);
    appendMostParamList(m_paramList, m_param1);
    appendMostParamList(m_paramList, m_param2);
    resizeMostParamList(m_listC, 0);
    resizeMostParamList(m_listB, 0);
    resizeMostParamList(m_listA, 1);
    initMostBitFlags(m_dirtyFlags, 3, 0);
}
