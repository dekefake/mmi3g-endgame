/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcTraceStreamC1EPvS0_j=0x08269228 */
class CTmcTraceRecord;

class CTmcTraceStream {
public:
    CTmcTraceStream(void *, void *, unsigned);
    int write(CTmcTraceRecord *) __asm__("FUN_08f339e8");

    int m_pad[3];
};

class CTmcTraceRecord {
public:
    int m_pad[10];
};

class CKdvMetaArrayPosData {
public:
    int m_pad[32];
};

extern char g_data[] __asm__("d_09a5bf44");

void handle2(CTmcTraceRecord *) __asm__("FUN_08ecac14");
void handle(CTmcTraceRecord *) __asm__("FUN_08f34a98");
int startServices() __asm__("FUN_08ecac34");

int startServices()
{
    CKdvMetaArrayPosData kdvMetaArrayPosData;
    CTmcTraceStream tmcTraceStream(g_data, &kdvMetaArrayPosData, 128);
    CTmcTraceRecord tmcTraceRecord;
    handle(&tmcTraceRecord);
    tmcTraceStream.write(&tmcTraceRecord);
    handle2(&tmcTraceRecord);
    return 0;
}
