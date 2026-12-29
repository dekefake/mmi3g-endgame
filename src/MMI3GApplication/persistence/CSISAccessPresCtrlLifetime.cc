/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CDtcStatusStubC2Ev=0x0853ef08 _ZN18CSISAccessPresCtrlC1Ei=0x088fc7a0 _ZN20CNavCheckerNdrClientC2EPv=0x0853f8ec _ZN9CHBObjectC2Ev=0x08075388 _ZTV18CSISAccessPresCtrl=0x096b961c */
#pragma interface

class CDtcStatusStub;
class CHBObject;
class PersistenceObject2;
class PersistenceObject3;
class CNavCheckerNdrClient;
class CSISAccessPresCtrl;

class CDtcStatusStub {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    CDtcStatusStub();

    int m_pad4[26];
};

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    CHBObject();

    int m_pad4[4];
};

class PersistenceObject2 {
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

    int m_pad4[3];
};

class PersistenceObject3 {
public:
    virtual void vf00();
};

class CNavCheckerNdrClient : public PersistenceObject2, public PersistenceObject3 {
public:
    CNavCheckerNdrClient(void *);
};

class CSISAccessPresCtrl : public CHBObject, public CDtcStatusStub, public CNavCheckerNdrClient {
public:
    CSISAccessPresCtrl(int);
    virtual ~CSISAccessPresCtrl();

    int m_pad148[2];
    int m_156;
};

extern char s_state[] __asm__("d_096b96c8");

CSISAccessPresCtrl::CSISAccessPresCtrl(int value)
    : CNavCheckerNdrClient(s_state)
{
    m_156 = value;
    144;
}
