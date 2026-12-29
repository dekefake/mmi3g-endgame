/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData2;
class SData3;
class SData4;

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();

    char m_unused4[16];
};

class SData {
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
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(unsigned short);
    virtual void vf40(unsigned char);
    virtual void vf44();
    virtual void vf48(unsigned char);
};

class CSNCNavRouteGuidanceImpl : public SPrimaryBase, public SData {
public:
    void readRG_GuidanceMode(SData2 *message) __asm__("FUN_081ee014");
    void readRG_GuidedRoute(SData3 *message) __asm__("FUN_081ee030");
    void readRG_GuidanceStatus(SData4 *message) __asm__("FUN_081ee04a");
};

class SData2 {
public:
    char m_unused0[12];
    int m_12;
};

class SData3 {
public:
    char m_unused0[12];
    int m_12;
};

class SData4 {
public:
    char m_unused0[12];
    int m_12;
};

void CSNCNavRouteGuidanceImpl::readRG_GuidanceMode(SData2 *message)
{
    vf48(message->m_12);
}

void CSNCNavRouteGuidanceImpl::readRG_GuidedRoute(SData3 *message)
{
    vf3c(message->m_12);
}

void CSNCNavRouteGuidanceImpl::readRG_GuidanceStatus(SData4 *message)
{
    vf40(message->m_12);
}
