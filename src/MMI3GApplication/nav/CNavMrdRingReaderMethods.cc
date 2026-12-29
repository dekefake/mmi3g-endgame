/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavMrdRingReader {
public:
    void readRing() __asm__("FUN_081eae14");
    void readRingSpeicher() __asm__("FUN_081eaf2c");
};

void CNavMrdRingReader::readRingSpeicher()
{
    readRing();
}
