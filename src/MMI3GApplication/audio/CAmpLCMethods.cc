/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SAmpLCData;

class CAmpFunction {
public:
    void clearError() __asm__("FUN_0836dbf4");

    int m_0[15];
    int m_60;
};

class CAmpLC {
public:
    int amplifierIndex() __asm__("FUN_0836f3d8");
    int instId() __asm__("FUN_0836f54c");

    int m_0[6];
    SAmpLCData *m_24;
    int m_28[11];
    int m_amplifierIndex;
};

class SAmpLCData {
public:
    int m_0[16];
    unsigned char m_64;
};

void CAmpFunction::clearError()
{
    m_60 = 0;
}

int CAmpLC::amplifierIndex()
{
    return m_amplifierIndex;
}

int CAmpLC::instId()
{
    return m_24->m_64;
}
