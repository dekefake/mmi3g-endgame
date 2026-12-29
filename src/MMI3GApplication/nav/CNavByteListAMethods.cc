/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CLaneDirections {
public:
    int readFromStream(const CNavDataBuffer &payload) __asm__("FUN_08e3da00");

    int m_0;
};

class CNavByteListA : public CLaneDirections {
public:
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e3dab0");
};

int CNavByteListA::read(const CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}
