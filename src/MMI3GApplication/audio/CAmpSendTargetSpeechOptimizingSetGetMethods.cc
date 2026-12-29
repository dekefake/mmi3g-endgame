/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevFieldMask {
public:
    void mark(int index) __asm__("FUN_0809b566");

    int m_0;
};

class CAmpSendTargetSpeechOptimizingSetGet {
public:
    int update() __asm__("FUN_08373754");

    int m_0[97];
    CGNavDevFieldMask m_update;
};

class CAmpSendTargetSubwooferActivitySetGet {
public:
    int update() __asm__("FUN_083739e8");

    int m_0[97];
    CGNavDevFieldMask m_update;
};

class CAmpSendTargetSubwooferSetGet2 {
public:
    int update() __asm__("FUN_08371afc");

    int m_0[97];
    CGNavDevFieldMask m_update;
};

class CAmpTargetLenses {
public:
    int update() __asm__("FUN_083741f0");

    int m_0[97];
    CGNavDevFieldMask m_update;
};

int CAmpSendTargetSubwooferSetGet2::update()
{
    m_update.mark(0);
    return 1;
}

int CAmpSendTargetSpeechOptimizingSetGet::update()
{
    m_update.mark(0);
    return 1;
}

int CAmpSendTargetSubwooferActivitySetGet::update()
{
    m_update.mark(0);
    return 1;
}

int CAmpTargetLenses::update()
{
    m_update.mark(0);
    return 1;
}
