/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGGRSmoothColorJob=0x09a09e44 _ZN21CGRSmoothColorJobBaseC2Ev=0x092f22b0 _ZN18CGGRSmoothColorJobC1EjP8CGGRTilej=0x092ecbc0 _ZN14CGGRFrameQueueC1Ev=0x092ecf28 */

#pragma interface

class CGGRTile;

class CGGRFrameQueue {
public:
    CGGRFrameQueue();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGRSmoothColorJobBase {
public:
    CGRSmoothColorJobBase();
    virtual ~CGRSmoothColorJobBase();

    int m_4[10];
};

class CGGRSmoothColorJob : public CGRSmoothColorJobBase {
public:
    CGGRSmoothColorJob(unsigned int value1, CGGRTile *grTile, unsigned int value2);
    virtual ~CGGRSmoothColorJob();

    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

CGGRSmoothColorJob::CGGRSmoothColorJob(unsigned int value1, CGGRTile *grTile, unsigned int value2)
{
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
}

CGGRFrameQueue::CGGRFrameQueue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
