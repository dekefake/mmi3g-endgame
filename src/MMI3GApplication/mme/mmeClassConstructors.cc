/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPlaybackSkipActions=0x09505710 _ZN20CPlaybackSkipActionsC1Ev=0x08400f30 _ZTV20CPlaybackMainActions=0x09505c60 _ZN20CPlaybackMainActionsC1Ev=0x08402ff4 _ZTV10CMmeObject=0x09a583bc _ZN10CMmeObjectC1Ev=0x08c7a850 _ZTV11CMmeDtorObj=0x099426d0 _ZN11CMmeDtorObjC1Ev=0x08f94080 _ZN9CMmeBase1C2Ev=0x087db588 _ZTV12CMmeObject_2=0x09629cec _ZN12CMmeObject_2C1Ev=0x087d5cfc */

#pragma interface

class CPlaybackSkipActions {
public:
    CPlaybackSkipActions();
    virtual void vf0();

private:
    int m_4;
};

class CPlaybackMainActions {
public:
    CPlaybackMainActions();
    virtual void vf0();

private:
    int m_4;
};

class CMmeObject {
public:
    CMmeObject();
    virtual void vf0();
};

class CMmeDtorObj {
public:
    CMmeDtorObj();
    virtual void vf0();
};

class CMmeBase1 {
public:
    CMmeBase1();
    virtual void vf0();
};

class CMmeObject_2 : public CMmeBase1 {
public:
    CMmeObject_2();
    virtual void vf0();
};
CPlaybackSkipActions::CPlaybackSkipActions() : m_4(0)
{
}

CPlaybackMainActions::CPlaybackMainActions() : m_4(0)
{
}

CMmeObject::CMmeObject()
{
}

CMmeDtorObj::CMmeDtorObj()
{
}

CMmeObject_2::CMmeObject_2()
{
}
