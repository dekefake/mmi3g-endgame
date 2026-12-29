/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CCOMReceiverD0Ev=0x086bdaf4 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZTV12CCOMReceiver=0x095c6580 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

private:
    int m_4[12];
};

class CCOMReceiver : public CHBWorkerThread {
public:
    virtual ~CCOMReceiver();

private:
    char *m_52;
};

CCOMReceiver::~CCOMReceiver()
{
    if (m_52) {
        delete[] m_52;
        m_52 = 0;
    }
}
