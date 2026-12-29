/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBitReader;
class MapPresCtrl;
class MapPresCtrlData;

class MapPresCtrlData {
public:
    int m_0;
};

class MapPresCtrl {
public:
    int isRotationSendable(MapPresCtrlData *mapPresCtrlData) __asm__("FUN_08560bac");
};

class CBitReader {
public:
    void doBegin(int value) __asm__("FUN_08e7df1c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

int MapPresCtrl::isRotationSendable(MapPresCtrlData *mapPresCtrlData)
{
    if (!mapPresCtrlData->m_0)
        return 1;
    mapPresCtrlData->m_0 = 2;
    return 0;
}

void CBitReader::doBegin(int value)
{
    if (this) {
        m_0 = value;
        m_12 = 0;
        m_8 = 0;
        m_4 = 1;
    }
}
