/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09463e50 */
class CCdmFileHandle;
class CCdmReadJob;
class CGMapViewerApp;
class CGMapViewerFlag;
class CGuidanceData;
class CJobIterator;
class CKdvMetaArrayPos;
class CKdvMetaEntry;
class CMostRouteRequest;
class CMostRouteState;
class CPoiEntry;
class CTwidFlagEntry;
class CTwidFlags;
class IJob;
class IJobLink;
class SCdmFile;
class SCdmFileHandle;
class STraceChannel;

class CCdmFileHandle {
public:
    void close() __asm__("FUN_08e994e8");

    int m_0;
};

class CCdmReadJob {
public:
    void closeFile() __asm__("FUN_08e9cac4");

    int m_0;
    CCdmFileHandle m_4;
};

class CGMapViewerFlag {
public:
    int m_0;
};

class CGMapViewerApp {
public:
    void redrawIfActive() __asm__("FUN_08115e20");
    void redraw() __asm__("FUN_08115d14");

    int m_0[1086];
    CGMapViewerFlag m_4344;
};

class CGuidanceData {
public:
    static void updateState() __asm__("FUN_082b41e8");
};

class CJobIterator {
public:
    void advance() __asm__("FUN_08227e20");

    IJob *m_0;
    IJob *m_4;
};

class CKdvMetaArrayPos {
public:
    void updateSize() __asm__("FUN_08ecbfd0");

    int m_0;
    int m_4;
    CKdvMetaEntry *m_8;
    int m_12;
};

class CKdvMetaEntry {
public:
    unsigned short m_0;
    int m_4;
};

class CMostRouteRequest {
public:
    static void reset() __asm__("FUN_08ef66f0");
};

class CMostRouteState {
public:
    int m_0;
    int m_4;
    int m_8;
};

class CPoiEntry {
public:
    void setName(const char *text) __asm__("FUN_0822daec");

    int m_0[3];
    char m_12[128];
};

class CTwidFlagEntry {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTwidFlags {
public:
    static void set(int twid, int flags) __asm__("FUN_08ed219c");
};

class IJobLink {
public:
    IJob *next() const __asm__("FUN_082278ae");

    int m_0;
};

class IJob {
public:
    int m_0[2];
    IJobLink m_8;
};

class SCdmFileHandle {
public:
    int close() __asm__("FUN_08e99490");

    int m_0;
};

class SCdmFile {
public:
    int close() __asm__("FUN_08e9c9e0");

    int m_0;
    SCdmFileHandle m_4;
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

void copyText(char *, const char *, int) __asm__("FUN_08edb6a0");
int elementSize(int, unsigned short) __asm__("FUN_08ecbf88");
int findEntry(int, int) __asm__("FUN_08ed20bc");
char *routeBuffer() __asm__("FUN_08ef63f8");

extern int s_guidanceState __asm__("d_09cb81d0");
extern STraceChannel s_guidanceTrace __asm__("d_09cb7b44");
extern CMostRouteState s_mostRouteState __asm__("d_09a5c03c");
extern int s_nextGuidanceState __asm__("d_09cb8888");
extern short s_twidFlagCount __asm__("d_09d2a56e");
extern CTwidFlagEntry s_twidFlagEntries[] __asm__("d_09d297d8");
extern short s_twidFlagTable __asm__("d_09d2a468");

void CGMapViewerApp::redrawIfActive()
{
    if (m_4344.m_0)
        redraw();
}

void CJobIterator::advance()
{
    if (m_0) {
        m_4 = m_0;
        m_0 = m_0->m_8.next();
    }
}

void CPoiEntry::setName(const char *text)
{
    if (text)
        copyText(m_12, text, 128);
    else
        m_12[0] = 0;
}

void CGuidanceData::updateState()
{
    if (s_guidanceState != 3) {
        s_guidanceTrace.print("saving prev phase %d", s_nextGuidanceState);
        s_guidanceState = s_nextGuidanceState;
    }
}

int SCdmFile::close()
{
    if (m_4.m_0)
        return m_4.close();
    return -21;
}

void CCdmReadJob::closeFile()
{
    if (m_4.m_0)
        m_4.close();
}

void CKdvMetaArrayPos::updateSize()
{
    if (m_8->m_4 != -2)
        m_12 = elementSize(m_0, m_8->m_0);
}

void CTwidFlags::set(int twid, int flags)
{
    if (s_twidFlagCount > 0) {
        CTwidFlagEntry &entry = s_twidFlagEntries[findEntry(s_twidFlagTable, -1)];
        entry.m_0 = twid;
        entry.m_8 = flags;
    }
}

void CMostRouteRequest::reset()
{
    s_mostRouteState.m_4 = 0;
    s_mostRouteState.m_8 = 0;
    s_mostRouteState.m_0 = 0;
    char *buffer = routeBuffer();
    if (buffer)
        *buffer = 0;
}
