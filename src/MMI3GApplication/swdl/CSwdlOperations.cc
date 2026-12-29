/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x095c1444 .LC1=0x095cb47c .LC2=0x095cd1f4 */
class CASWDLIllegalFscEvent;
class CASWDLLogPreConditionReaderV0;
class CASWDLLogPreConditionReaderV1;
class CASWDLMetaInfoReader;
class CASWDLSource;
class CASWDLSvmHistory;
class CGSwdlFlashBase;
class CHBJobDU;
class CHBJobDUData;
class CHBTimer;
class CSWDLDevCtrlSelection;
class CSWTimer;
class CSwdlFlashAccess;
class CSwdlFlashStatistics;
class CSwdlMediaDetector;
class CSwdlMostTarget;
class CSwdlMostTargetItem;
class CSwdlString;
class CSwdlStringVector;
class CSwdlTokenizer;

class CASWDLSource {
public:
    void setSubDirectory(int index) __asm__("FUN_086a5978");
};

class CSWDLDevCtrlSelection {
public:
    int checkRetry() __asm__("FUN_0861365c");
    void readMetaInfo() __asm__("FUN_086135dc");

    int m_0[282];
    CASWDLSource m_1128;
    int m_1132[189];
    int m_1888;
    unsigned m_1892;
};

class CSwdlFlashStatistics {
public:
    int count(int result) __asm__("FUN_086e32d8");
};

class CASWDLLogPreConditionReaderV1 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20();
    int vf28() __asm__("FUN_0868d908");

    int m_4[11];
    CSwdlFlashStatistics m_48;
};

class CASWDLLogPreConditionReaderV0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20();
    int vf28() __asm__("FUN_0868f40c");

    int m_4[11];
    CSwdlFlashStatistics m_48;
};

class CSWTimer {
public:
    void stop() __asm__("FUN_086ed11a");
};

class CASWDLIllegalFscEvent {
public:
    void cancelThread() __asm__("FUN_0869bba0");

    int m_0[17];
    CSWTimer m_68;
    int m_72[3];
    unsigned short m_84;
};

class CASWDLMetaInfoReader {
public:
    int isRebootNecessary() __asm__("FUN_086a5b04");

    int m_0[57];
    CSwdlMediaDetector *m_228;
};

class CSwdlMediaDetector {
public:
    virtual void vf00();
    virtual void vf04();
    void stop() __asm__("FUN_08634f10");
    int isRebootNecessary() __asm__("FUN_08634f64");
};

class CSwdlStringVector {
public:
    int indexOf(const CSwdlString &value) const __asm__("FUN_0860eac0");
};

class CSwdlTokenizer {
public:
    void split(const CSwdlString &text) __asm__("FUN_08616010");
};

class CASWDLSvmHistory {
public:
    void add(const CSwdlString &version) __asm__("FUN_086c6530");

    int m_0[13];
    CSwdlTokenizer m_52;
    int m_56[6];
    CSwdlStringVector m_80;
};

class CSwdlMostTarget {
public:
    void startDisplay() __asm__("FUN_086d6498");

    int m_0[119];
    CSwdlMostTargetItem *m_476;
    int m_480[8];
    int m_512;
};

class CSwdlMostTargetItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24();
};

class CGSwdlFlashBase {
public:
    unsigned flashSize() __asm__("FUN_086de1a4");
    unsigned sectorSize() __asm__("FUN_086de1e4");
    int readArrayInfo() __asm__("FUN_086de0d8");
};

class CSwdlFlashAccess {
public:
    bool lockMutex(int value) __asm__("FUN_086e2cc0");
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
    void stop() __asm__("FUN_08094a38");
};

class CHBJobDU {
public:
    void vf2c(CHBJobDUData *jobDUData) __asm__("FUN_08f9efc4");
    void sendRequestDownload() __asm__("FUN_08f9eda4");

    int m_0[73];
    signed char m_292;
    char m_293[3];
    int m_296[24];
    int m_392;
    CHBTimer m_396;
};

class CHBJobDUData {
public:
    int m_0[5];
    const CHBTimer *m_20;
};

int lockMutex(void *) __asm__("FUN_0804c770");
int tryLockMutex(CSwdlFlashAccess *) __asm__("FUN_0804c94c");
int hbCancelThread(int) __asm__("FUN_080836a4");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern int s_swdlFlashBaseValue __asm__("d_09a394f8");
extern int s_swdlFlashBaseValue2 __asm__("d_09a394fc");

int CSWDLDevCtrlSelection::checkRetry()
{
    int value = m_1888;
    m_1888 = value + 1;
    if ((unsigned)(value + 1) > m_1892)
        return 0;
    m_1128.setSubDirectory(value + 1);
    readMetaInfo();
    return 1;
}

int CASWDLLogPreConditionReaderV1::vf28()
{
    int value = vf20();
    if (value == 255)
        return value;
    return m_48.count(value);
}

int CASWDLLogPreConditionReaderV0::vf28()
{
    int value = vf20();
    if (value == 255)
        return value;
    return m_48.count(value);
}

void CASWDLIllegalFscEvent::cancelThread()
{
    m_68.stop();
    if (m_84 != 32767) {
        hbCancelThread(m_84);
        m_84 = 32767;
    }
}

int CASWDLMetaInfoReader::isRebootNecessary()
{
    if (m_228) {
        int value = m_228->isRebootNecessary();
        m_228->stop();
        if (m_228) {
            m_228->vf04();
            m_228 = 0;
        }
        return value;
    }
    hbAssertFailed(998, "CASWDLSource.cpp");
    return 0;
}

void CASWDLSvmHistory::add(const CSwdlString &version)
{
    if (m_80.indexOf(version) == -1)
        m_52.split(version);
}

void CSwdlMostTarget::startDisplay()
{
    if (!m_476)
        hbAssertFailed(389, "CSWDLDisplayClient.cpp");
    if (m_476->vf24())
        hbAssertFailed(390, "CSWDLDisplayClient.cpp");
    m_476->vf20();
    m_512 = 1;
}

unsigned CGSwdlFlashBase::flashSize()
{
    if (!s_swdlFlashBaseValue) {
        readArrayInfo();
        if (!s_swdlFlashBaseValue)
            hbAssertFailed(108, "CGSwdlFlashBase.cpp");
    }
    return s_swdlFlashBaseValue;
}

unsigned CGSwdlFlashBase::sectorSize()
{
    if (!s_swdlFlashBaseValue2) {
        readArrayInfo();
        if (!s_swdlFlashBaseValue2)
            hbAssertFailed(97, "CGSwdlFlashBase.cpp");
    }
    return s_swdlFlashBaseValue2;
}

bool CSwdlFlashAccess::lockMutex(int value)
{
    if (value)
        return !::lockMutex(this);
    return !tryLockMutex(this);
}

void CHBJobDU::vf2c(CHBJobDUData *jobDUData)
{
    if (m_396.operator==(*jobDUData->m_20)) {
        if (m_392) {
            m_292 += 1;
            sendRequestDownload();
            m_392 = 0;
        }
        m_396.stop();
    }
}
