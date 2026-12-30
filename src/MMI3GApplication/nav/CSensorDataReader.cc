/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIffDataWriter {
public:
    int isValid() const __asm__("FUN_09381334");
};

class CSensorDataReader : public CIffDataWriter {
public:
    int forward() __asm__("FUN_09375cac");
};

int CSensorDataReader::forward()
{
    return isValid();
}
