/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z19getObjectPushFblockjP17CObjectPushWriteri=0x089d9f58 _ZN14CMostSubSystemC2EPKc=0x089ed9b4 _ZN17CObjectPushWriterC1EPKcjP25CscpObjectPushServiceImpl=0x089da058 _ZN19CObjectPushListenerC2Ev=0x089d9e3c _ZTV17CObjectPushWriter=0x09723754 */
#pragma interface

class CObjectPushFblock;
class CObjectPushWriter;
class CscpObjectPushServiceImpl;

CObjectPushFblock *getObjectPushFblock(unsigned instance, CObjectPushWriter *writer, int reserved);

class CMostListener {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();

private:
    int m_4[3];
};

class CMostEventSource {
public:
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
};

class CMostSubSystem : public CMostListener, public CMostEventSource {
public:
    CMostSubSystem(const char *name);

private:
    int m_20[3];
};

class CObjectPushListener {
public:
    CObjectPushListener();
    virtual void onObjectPush();
};

class CObjectPushWriter : public CMostSubSystem, public CObjectPushListener {
public:
    CObjectPushWriter(const char *name, unsigned instance, CscpObjectPushServiceImpl *service);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();

private:
    CObjectPushFblock *m_fblock;
    int m_40;
    CscpObjectPushServiceImpl *m_service;
};

CObjectPushWriter::CObjectPushWriter(const char *name, unsigned instance, CscpObjectPushServiceImpl *service)
    : CMostSubSystem(name), m_fblock(getObjectPushFblock((unsigned char)instance, this, 0)), m_40(0), m_service(service)
{
}
