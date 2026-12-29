/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CFolderCountQueryData=0x0962ac04 _ZN25CFolderCountQueryDataDataD1Ev=0x087d7e20 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN21CFolderCountQueryDataD0Ev=0x087d8b24 _ZdlPv=0x0807e414 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CFolderCountQueryDataData {
public:
    ~CFolderCountQueryDataData();

    int m_0;
};

class CFolderCountQueryData : public CHBDmsSqlClientListener {
public:
    virtual ~CFolderCountQueryData();
    void releaseAll() __asm__("FUN_087d8870");

private:
    CFolderCountQueryDataData m_8;
};

CFolderCountQueryData::~CFolderCountQueryData()
{
    releaseAll();
}
