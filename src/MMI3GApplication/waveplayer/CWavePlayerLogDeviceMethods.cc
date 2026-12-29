/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWavePlayerSetUpProperty {
public:
    int m_0;
};

class CWavePlayerPlayProperty {
public:
    int m_0;
};

class CWavePlayerLogDevice {
public:
    CWavePlayerSetUpProperty *setUp() __asm__("FUN_0904fc84");
    CWavePlayerPlayProperty *play() __asm__("FUN_0904fc98");

private:
    int m_0[1815];
    CWavePlayerSetUpProperty m_setUp;
    int m_7264[141];
    CWavePlayerPlayProperty m_play;
};

CWavePlayerSetUpProperty *CWavePlayerLogDevice::setUp()
{
    return &m_setUp;
}

CWavePlayerPlayProperty *CWavePlayerLogDevice::play()
{
    return &m_play;
}
