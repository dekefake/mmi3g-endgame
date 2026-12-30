/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CMapRendererQueueD0Ev=0x08d33220 _ZTV17CMapRendererQueue=0x0983370c _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CMapRendererQueue {
public:
    virtual ~CMapRendererQueue();

private:
    int m_4[4];
    CObject *m_20;
};

CMapRendererQueue::~CMapRendererQueue()
{
    delete m_20;
}
