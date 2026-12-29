/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLCheckedSocketStream;
class CASWDLCheckedSocketStreamItem;
class CASWDLFileAccesWorker;
class CASWDLFileAccesWorkerItem;
class CASWDLString;
class CSWDLITClient;
class CSwdlLocalFileSystem;

class CSwdlLocalFileSystem {
public:
    int vf1c(int value) __asm__("FUN_0869adf4");
};

class CSWDLITClient {
public:
    void onDisconnected() __asm__("FUN_086ad804");
    void onDisconnected2() __asm__("FUN_086b1bd4");

    int m_0[115];
    int m_460;
};

class CASWDLString {
public:
    CASWDLFileAccesWorkerItem *m_0;
};

class CASWDLFileAccesWorkerItem {
public:
    int m_0[4];
    char m_16;
    char m_17;
};

class CASWDLFileAccesWorker {
public:
    int check(const CASWDLString *name) __asm__("FUN_086d050c");
};

class CASWDLCheckedSocketStream {
public:
    bool vf1c(int value) __asm__("FUN_08c7713c");
    bool vf08(int value) __asm__("FUN_08c7715c");

    int m_0[2];
    CASWDLCheckedSocketStreamItem *m_8;
};

class CASWDLCheckedSocketStreamItem {
public:
    int m_0;
    int m_4;
};

int closeFile(int) __asm__("FUN_086e8aac");
int accessFile(const char *, int, int) __asm__("FUN_086e8cf8");
int waitForData(int, int) __asm__("FUN_08c7afd4");
int hbWaitWritable(int, int) __asm__("FUN_08c7b04c");

int CSwdlLocalFileSystem::vf1c(int value)
{
    return (signed char)closeFile(value);
}

void CSWDLITClient::onDisconnected()
{
    onDisconnected2();
    m_460 = 0;
}

int CASWDLFileAccesWorker::check(const CASWDLString *name)
{
    return !accessFile(&name->m_0->m_17, 0, 0);
}

bool CASWDLCheckedSocketStream::vf1c(int value)
{
    return hbWaitWritable(m_8->m_4, value) > 0;
}

bool CASWDLCheckedSocketStream::vf08(int value)
{
    return waitForData(m_8->m_4, value) > 0;
}
