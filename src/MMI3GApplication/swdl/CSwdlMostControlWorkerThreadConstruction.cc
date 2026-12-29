/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CSwdlMostControlWorkerThread=0x0994864c _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN28CSwdlMostControlWorkerThreadD1Ev=0x086aac14 _ZN28CSwdlMostControlWorkerThreadD0Ev=0x08f9e0e4 _ZdlPv=0x0807e414 */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CSwdlMostControlWorkerThread : public CHBWorkerThread {
public:
    virtual ~CSwdlMostControlWorkerThread();
};

CSwdlMostControlWorkerThread::~CSwdlMostControlWorkerThread()
{
}
