/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBSharedMemoryD1Ev=0x08c7aa60 _ZN17CGIrcFileContentsD1Ev=0x09028f34 _ZN17CGIrcFileIOStreamD0Ev=0x09029030 _ZTV17CGIrcFileIOStream=0x0997c128 _ZdlPv=0x0807e414 */
#pragma interface

class CGIrcFileContents {
public:
    ~CGIrcFileContents();
};

class CHBSharedMemory {
public:
    ~CHBSharedMemory();
};

class CComponent {
public:
    virtual void v0(), v1();
};

class CListener {
public:
    virtual void listener();

private:
    int m_4;
};

class CGIrcFileIOStream : public CComponent, public CListener {
public:
    virtual ~CGIrcFileIOStream();

private:
    CGIrcFileContents *m_12;
    CHBSharedMemory *m_16;
    int m_20;
};

CGIrcFileIOStream::~CGIrcFileIOStream()
{
    if (m_12) {
        delete m_12;
        m_12 = 0;
    }
    if (m_16) {
        delete m_16;
        m_16 = 0;
    }
    m_20 = 0;
}
