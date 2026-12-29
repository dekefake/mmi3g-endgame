/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CG25DBuffers=0x09a0c524 _ZN8CGAGLQnxD1Ev=0x08d0844c _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN12CG25DBuffersD1Ev=0x0930d900 */

#pragma interface

class CGAGLQnx {
public:
    ~CGAGLQnx();

    int m_0;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CG25DBuffers {
public:
    virtual ~CG25DBuffers();

private:
    int m_4;
    int m_8;
    int m_12[2];
    CHBRecordColumn m_20;
    int m_24[3];
    CGAGLQnx m_36;
};

CG25DBuffers::~CG25DBuffers()
{
    m_8 = 0;
}
