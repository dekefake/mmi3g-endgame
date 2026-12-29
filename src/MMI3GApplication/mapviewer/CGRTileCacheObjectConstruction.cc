/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGRTileCacheWorker=0x09a0db9c _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN13CHBWorkerBaseD2Ev=0x08c7817c _ZN18CGRTileCacheWorkerD1Ev=0x0931e044 _ZN18CGRTileCacheWorkerD0Ev=0x0931e078 _ZdlPv=0x0807e414 _ZTV18CGRTileCacheObject=0x09a0dbcc _ZN17CMapviewerObject3D2Ev=0x0931eb08 _ZN18CGRTileCacheObjectD1Ev=0x0931e2fc _ZN18CGRTileCacheObjectD0Ev=0x0931e31c _ZTV19CGRTileCacheObject2=0x09a0dbe8 _ZN19CGRTileCacheObject2D0Ev=0x0931e78c */

#pragma interface

class CMapviewerObject3 {
public:
    virtual ~CMapviewerObject3();
};

class CGRTileCacheObject : public CMapviewerObject3 {
public:
    virtual ~CGRTileCacheObject();
};

class CGRTileCacheObject2 : public CMapviewerObject3 {
public:
    virtual ~CGRTileCacheObject2();

    int m_4[12];
    int m_52;
};

class CHBWorkerBase {
public:
    virtual ~CHBWorkerBase();

    int m_4;
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();

    int m_0;
};

class CGRTileCacheWorker : public CHBWorkerBase {
public:
    virtual ~CGRTileCacheWorker();

    CtemicscpMutex m_8;
    int m_12[7];
    int m_40;
};

CGRTileCacheWorker::~CGRTileCacheWorker()
{
    m_40 = 0;
}

CGRTileCacheObject::~CGRTileCacheObject()
{
}

CGRTileCacheObject2::~CGRTileCacheObject2()
{
    m_52 = 0;
}
