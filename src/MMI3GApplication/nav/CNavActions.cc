/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorConsoleData;
struct NavObject2;

class CSensorConsoleData {
public:
    int first(int, int, int) __asm__("FUN_08e7d880");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

struct NavObject2 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
};

int isConnectedLane(int *lane) __asm__("FUN_0828705c");
int navObjectUpdate(CSensorConsoleData *object) __asm__("FUN_08e7d920");
int readLittleEndian(NavObject2 *data) __asm__("FUN_08e9a446");

int isConnectedLane(int *lane)
{
    return (*lane & 0xF00000) == 0;
}

int navObjectUpdate(CSensorConsoleData *object)
{
    object->m_0 = 0;
    object->m_4 = 0;
    object->m_8 = 0;
    object->m_12 = 0;
    object->m_20 = 0;
    object->m_16 = 1;
    object->m_24 = 0;
    object->m_28 = 1;
    return object->first(0, 0, 0);
}

int readLittleEndian(NavObject2 *data)
{
    return (((data->m_3 << 8) | data->m_2) << 8 | data->m_1) << 8 | data->m_0;
}
