/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorPhalanx {
public:
    void saveCalibration(int isWritten) __asm__("FUN_09377dd8");

    int m_0;
};

class CISPosKernelData : public CSensorPhalanx {
public:
    void stop() __asm__("FUN_09377f0c");
};

void CISPosKernelData::stop()
{
    saveCalibration(1);
}
