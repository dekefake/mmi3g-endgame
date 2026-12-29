/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CSmsSmsJob3=0x096ef52c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN11CSmsSmsJob3D1Ev=0x0896d538 _ZN11CSmsSmsJob3D0Ev=0x0896d4f4 _ZdlPv=0x0807e414 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSmsJob {
public:
    virtual ~CSmsJob();

    int m_4[5];
};

class CSmsSmsJob3 : public CSmsJob {
public:
    virtual ~CSmsSmsJob3();

private:
    CPersistenceIntArray m_24;
    int m_28[3];
    CPersistenceIntArray m_40;
};

CSmsSmsJob3::~CSmsSmsJob3()
{
}
