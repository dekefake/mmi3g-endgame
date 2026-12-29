/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CGRouteSegmentC2Eiiiiii=0x093411e4 */
#include "CHBTrace.h"

class MhpReceive;
class SDirectory;

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CAllocateMethod {
public:
    int send() __asm__("FUN_0903ee40");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CGRouteSetting {
public:
    int m_pad[4];
    int m_value;
    int m_value2;
};

class CGRouteSegment : public CGRouteSetting {
public:
    CGRouteSegment(int value, int value2, int value3, int value4, int value5, int value6);
};

class SFileInfo {
public:
    int m_pad[2];
    unsigned m_value;
    int m_pad2[15];
};

class CDirectoryReader {
public:
    unsigned getSize(const char *text) __asm__("FUN_09386bcc");
};

void callback() __asm__("FUN_093c9748");
extern const CHBTraceInfo traceMhpGetBufIntf __asm__("d_09da9d8c");

int stat(const char *, SFileInfo *) __asm__("FUN_0804c55c");
int closedir2(SDirectory *) __asm__("FUN_0804cee0");
int handle2() __asm__("FUN_092176f8");
void handle(CGRouteSetting *, int, int, int, int) __asm__("FUN_0934119c");
void mhpReceiveSetBuffer(int, void (*)(), int) __asm__("FUN_093bc220");
void constructDefaultSetting(CGRouteSetting *routeSetting) __asm__("FUN_093411b4");
int closedir(SDirectory *&value) __asm__("FUN_09386b7c");
int mhpReceiveAccept(MhpReceive *) __asm__("FUN_093c9784");

int CAllocateMethod::send()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    return 1;
}

void constructDefaultSetting(CGRouteSetting *routeSetting)
{
    handle(routeSetting, 1, -1, -1, 0);
    routeSetting->m_value = -1;
    routeSetting->m_value2 = -1;
}

CGRouteSegment::CGRouteSegment(int value, int value2, int value3, int value4, int value5, int value6)
{
    handle(this, value3, value4, value5, value6);
    m_value = value;
    m_value2 = value2;
}

int closedir(SDirectory *&value)
{
    SDirectory *directory = value;
    if (directory) {
        closedir2(directory);
        value = 0;
    }
    return 0;
}

unsigned CDirectoryReader::getSize(const char *text)
{
    unsigned result = 0;
    SFileInfo fileInfo;
    if (!stat(text, &fileInfo))
        result = fileInfo.m_value;
    return result;
}

int mhpReceiveAccept(MhpReceive *)
{
    CHBTrace trace(&traceMhpGetBufIntf);
    mhpReceiveSetBuffer(2, callback, handle2());
    return 0;
}
