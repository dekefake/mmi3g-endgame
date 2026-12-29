/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBSocketStreamD2Ev=0x08c76fb8 _ZN25CASWDLCheckedSocketStreamD0Ev=0x086be5f4 _ZTV25CASWDLCheckedSocketStream=0x095c677c _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CHBSocketStream {
public:
    virtual ~CHBSocketStream();
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7();
};

class CListener {
public:
    virtual void listener();

private:
    int m_4[2];
};

class CASWDLCheckedSocketStream : public CHBSocketStream, public CListener {
public:
    virtual ~CASWDLCheckedSocketStream();

private:
    char *m_16;
};

CASWDLCheckedSocketStream::~CASWDLCheckedSocketStream()
{
    if (m_16) {
        delete[] m_16;
        m_16 = 0;
    }
}
