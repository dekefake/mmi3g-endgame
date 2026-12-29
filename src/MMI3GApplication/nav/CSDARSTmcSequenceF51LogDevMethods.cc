/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSDARSTmcSequenceF51LogDevData {
public:
    int m_0;
};

class CSDARSTmcSequenceF51LogDev {
public:
    SSDARSTmcSequenceF51LogDevData *vf08() __asm__("FUN_081f8bf0");
    SSDARSTmcSequenceF51LogDevData *vf0c() __asm__("FUN_081f8c04");
    SSDARSTmcSequenceF51LogDevData *vf20() __asm__("FUN_081f8c18");
    SSDARSTmcSequenceF51LogDevData *vf24() __asm__("FUN_081f8c2c");

private:
    int m_0[1320];
    SSDARSTmcSequenceF51LogDevData m_5280;
    int m_5284[155];
    SSDARSTmcSequenceF51LogDevData m_5904;
    int m_5908[138];
    SSDARSTmcSequenceF51LogDevData m_6460;
    int m_6464[132];
    SSDARSTmcSequenceF51LogDevData m_6992;
};

SSDARSTmcSequenceF51LogDevData *CSDARSTmcSequenceF51LogDev::vf08()
{
    return &m_5280;
}

SSDARSTmcSequenceF51LogDevData *CSDARSTmcSequenceF51LogDev::vf0c()
{
    return &m_5904;
}

SSDARSTmcSequenceF51LogDevData *CSDARSTmcSequenceF51LogDev::vf20()
{
    return &m_6460;
}

SSDARSTmcSequenceF51LogDevData *CSDARSTmcSequenceF51LogDev::vf24()
{
    return &m_6992;
}
