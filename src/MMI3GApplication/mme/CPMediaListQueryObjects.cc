/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPMediaListQuery=0x095e5ac8 _ZN19CMediaListQueryDataD1Ev=0x087719e4 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN16CPMediaListQueryD0Ev=0x087734f0 _ZdlPv=0x0807e414 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CMediaListQueryData {
public:
    ~CMediaListQueryData();

    int m_0;
};

class CPMediaListQuery : public CHBDmsSqlClientListener {
public:
    virtual ~CPMediaListQuery();
    void cancel() __asm__("FUN_087728e4");

private:
    CMediaListQueryData m_8;
};

CPMediaListQuery::~CPMediaListQuery()
{
    cancel();
}
