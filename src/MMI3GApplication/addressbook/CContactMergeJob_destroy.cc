/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CContactMergeJobD0Ev=0x088aac88 _ZN17CContactMergeBaseD2Ev=0x088abc8c _ZTV16CContactMergeJob=0x0969271c _ZdlPv=0x0807e414 */
#pragma interface

class CQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release();
};

class CContactMergeBase {
public:
    virtual ~CContactMergeBase();

private:
    int m_4[4];
};

class CContactMergeJob : public CContactMergeBase {
public:
    virtual ~CContactMergeJob();

private:
    CQuery *m_20;
    CQuery *m_24;
};

CContactMergeJob::~CContactMergeJob()
{
    if (m_20) {
        m_20->release();
        m_20 = 0;
    }
    if (m_24) {
        m_24->release();
        m_24 = 0;
    }
}
