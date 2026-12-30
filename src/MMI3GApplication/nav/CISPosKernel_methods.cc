/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CISPosKernel {
public:
    void update() __asm__("FUN_08ee03b8");
    int setGpsPosition() __asm__("FUN_08edf8f8");
    void updateHeight() __asm__("FUN_08ee056c");

    char m_unused0[24];
    int m_24;
};

class SPosResult {
public:
    void collect() __asm__("FUN_08ee1700");

    char m_data[4];
};

class SData {
public:
    char m_unused0[5876];
    SPosResult m_5876;
};

SData *getPosition(CISPosKernel *) __asm__("FUN_08ee8698");

void CISPosKernel::updateHeight()
{
    SData *data = getPosition(this);
    update();
    m_24 += 1;
    data->m_5876.collect();
    setGpsPosition();
}
