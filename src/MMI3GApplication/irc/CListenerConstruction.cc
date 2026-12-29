/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CListener=0x099e3b3c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN7CUptimeC1Ev=0x0876cf9c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN9CListenerC2Ev=0x09217968 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CUptime {
public:
    CUptime();

    int m_0;
};

class CPersistenceData {
public:
    CPersistenceData();

    int m_0;
};

class CListener : public CHBStubBase {
public:
    CListener();
    virtual ~CListener();

private:
    CUptime m_108;
    int m_112[3];
    CUptime m_124;
    int m_128[4];
    CPersistenceData m_144;
    int m_148[3];
    CPersistenceData m_160;
    int m_164[5];
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
};

extern const char textSPHOnOff[] __asm__("s_099e3ba4");

CListener::CListener()
    : CHBStubBase(textSPHOnOff, 13)
{
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
}
