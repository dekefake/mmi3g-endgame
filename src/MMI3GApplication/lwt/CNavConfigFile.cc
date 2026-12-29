/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CRouteWay;
class SDirectory;
class SNavMessage;

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");

    int m_pad[4];
};

class CNavConfigFile : public CSensorChannel {
public:
    void constructLinearizer(const char *) __asm__("FUN_08f0c530");

    signed char m_flag;
};

class CNavMessageQueue {
public:
    SNavMessage *peek(const int &) __asm__("FUN_081fb9b8");
};

class CNavDataQueue : public CNavMessageQueue {
public:
};

class CLwtTryBestMatch {
public:
    void setResult(int, int) __asm__("FUN_08f148a2");
    static int search() __asm__("FUN_08f148b8");
    int isUnique(int) __asm__("FUN_08f14900");
    int matchColumn(int value) __asm__("FUN_08f14960");
};

class CLwtPoiSearchManager {
public:
    int openRoute(CRouteWay *) __asm__("FUN_08f1d424");
    int getRouteNumber() __asm__("FUN_08f1d47c");
};

class CRouteWay {
public:
    int m_pad[222];
};

class CLwtDirAccess {
public:
    int getNextDirItem(void *, unsigned, int &, int &) __asm__("FUN_08f20118");
    int closeDir() __asm__("FUN_08f20054");
    int getFirstDirItem(void *value, unsigned value2, int &value3, int &value4) __asm__("FUN_08f20364");

    SDirectory *m_directory;
    int m_pad;
    int m_value;
};

class CLwtSDSFileHeader {
public:
    int setLanguage(const char *text) __asm__("FUN_08f23640");

    int m_pad[1048];
    int m_value;
};

class CLwtPoiSearcher {
public:
    void setEntryPosition(int, int) __asm__("FUN_08f28550");
    int getPoiDistance(int value, int value2) __asm__("FUN_08f286c4");

    int m_pad[5];
    int m_value;
    int m_pad2[8];
    int m_value2;
};

class CLwtJobBase {
public:
    SNavMessage *getNextRequest(CNavDataQueue *navDataQueue) __asm__("FUN_08f0da34");
};

extern const char sLWT[] __asm__("d_0991e668");
extern char g_data[] __asm__("d_09d5e734");
extern const char sCLwtDirAccessGetFirstDirItemDirNotOpen[] __asm__("s_0992194c");

void handle(SDirectory *) __asm__("FUN_08049b5c");
int closedir(SDirectory *) __asm__("FUN_0804cee0");
void getWayEnd(const void *, const void *, const int &, const short &) __asm__("FUN_0827c708");
int copyLitText(void *, const char *, int) __asm__("FUN_08cd01ec");
void lwtTrace(void *, const char *, ...) __asm__("FUN_08f0c568");

void CNavConfigFile::constructLinearizer(const char *)
{
    m_flag = 0;
    setup(23, sLWT, 1, 1, 1, 0, 0, 1);
}

SNavMessage *CLwtJobBase::getNextRequest(CNavDataQueue *navDataQueue)
{
    int value;
    return navDataQueue->peek(value);
}

int CLwtTryBestMatch::matchColumn(int value)
{
    int result = 1;
    if (search()) {
        result = 0;
        if (!isUnique(0))
            result = 5;
    }
    setResult(value, result);
    return !result;
}

int CLwtPoiSearchManager::getRouteNumber()
{
    CRouteWay routeWay;
    return openRoute(&routeWay);
}

int CLwtDirAccess::closeDir()
{
    SDirectory *directory = m_directory;
    if (directory) {
        closedir(directory);
        m_directory = 0;
    }
    return 0;
}

int CLwtDirAccess::getFirstDirItem(void *value, unsigned value2, int &value3, int &value4)
{
    int result = 0;
    SDirectory *directory = m_directory;
    if (directory) {
        handle(directory);
        result = getNextDirItem(value, value2, value3, value4);
    } else {
        lwtTrace(g_data, sCLwtDirAccessGetFirstDirItemDirNotOpen, &m_value);
    }
    return result;
}

int CLwtSDSFileHeader::setLanguage(const char *text)
{
    if (text)
        copyLitText(&m_value, text, 6);
    return 0;
}

int CLwtPoiSearcher::getPoiDistance(int value, int value2)
{
    setEntryPosition(value, value2);
    short value3;
    int value4;
    getWayEnd(&m_value2, &m_value, value4, value3);
    return value4;
}
