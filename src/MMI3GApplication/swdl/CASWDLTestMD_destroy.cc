/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLTestMDD0Ev=0x08634e04 _ZTV12CASWDLTestMD=0x095ae610 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CASWDLTestMD {
public:
    virtual ~CASWDLTestMD();

private:
    CObject *m_parts[6];
};

extern signed char testInstanceCount __asm__("d_09a38440");

CASWDLTestMD::~CASWDLTestMD()
{
    if (m_parts[0]) {
        delete m_parts[0];
        m_parts[0] = 0;
    }
    if (m_parts[1]) {
        delete m_parts[1];
        m_parts[1] = 0;
    }
    if (m_parts[2]) {
        delete m_parts[2];
        m_parts[2] = 0;
    }
    if (m_parts[3]) {
        delete m_parts[3];
        m_parts[3] = 0;
    }
    if (m_parts[4]) {
        delete m_parts[4];
        m_parts[4] = 0;
    }
    if (m_parts[5]) {
        delete m_parts[5];
        m_parts[5] = 0;
    }
    testInstanceCount--;
}
