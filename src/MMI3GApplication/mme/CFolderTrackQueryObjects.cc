/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CFolderTrackQueryData=0x0962b240 _ZN25CFolderTrackQueryDataDataD1Ev=0x087d9408 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN21CFolderTrackQueryDataD0Ev=0x087da278 _ZdlPv=0x0807e414 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CFolderTrackQueryDataData {
public:
    ~CFolderTrackQueryDataData();

    int m_0;
};

class CFolderTrackQueryData : public CHBDmsSqlClientListener {
public:
    virtual ~CFolderTrackQueryData();
    void releaseAll() __asm__("FUN_087d9fb4");

private:
    CFolderTrackQueryDataData m_8;
};

CFolderTrackQueryData::~CFolderTrackQueryData()
{
    releaseAll();
}
