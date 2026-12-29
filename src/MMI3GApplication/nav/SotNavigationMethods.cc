/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPositionReliability {
public:
    void setStatus(unsigned int status) __asm__("FUN_08f3c3a8");

    int m_0;
};

class CSotNavigationData {
public:
    void vf10() __asm__("FUN_08f3aa94");

    int m_0;
};

class SotInitBuffer {
public:
    void initFrom(const void *source) __asm__("FUN_08f3bf78");
};

class SotNavigation {
public:
    void setStatus(unsigned int status) __asm__("FUN_082bafa4");
    void vf10() __asm__("FUN_082bafd8");
    void initFrom(const void *source) __asm__("FUN_082baf88");

private:
    char m_0[820];
    SotInitBuffer m_sotInitBuffer;
    char m_pad821[587];
    CPositionReliability m_status;
    int m_1412[7];
    CSotNavigationData m_1440;
};

void SotNavigation::setStatus(unsigned int status)
{
    m_status.setStatus(status);
}

void SotNavigation::vf10()
{
    m_1440.vf10();
}

void SotNavigation::initFrom(const void *source)
{
    m_sotInitBuffer.initFrom(source);
}
