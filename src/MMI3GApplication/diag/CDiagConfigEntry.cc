/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CDiagConfigEntryC1EPvP14CDiagConfigMapi=0x08fdae48 */
class CDiagConfigEntryData;
class CDiagConfigMap;

class CDiagConfigEntry {
public:
    CDiagConfigEntry(void *value, CDiagConfigMap *diagConfigMap, int value2);

    CDiagConfigEntryData *m_diagConfigEntryData;
};

class CDiagConfigEntryData {
public:
    int m_pad[9];
};

void handle(CDiagConfigEntryData *, void *, CDiagConfigMap *, int) __asm__("FUN_08fdad90");

CDiagConfigEntry::CDiagConfigEntry(void *value, CDiagConfigMap *diagConfigMap, int value2)
{
    m_diagConfigEntryData = 0;
    CDiagConfigEntryData *diagConfigEntryData = new CDiagConfigEntryData;
    CDiagConfigEntryData *diagConfigEntryData2 = diagConfigEntryData;
    if (diagConfigEntryData)
        handle(diagConfigEntryData, value, diagConfigMap, value2);
    m_diagConfigEntryData = diagConfigEntryData2;
}
