/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLDeviceDescriptionDataData {
public:
    void remove(int value1, int value2) __asm__("FUN_0865b6c4");

    int m_0;
};

class CASWDLDeviceDescriptionData {
public:
    void removeModule(int index) __asm__("FUN_0865b73c");

private:
    int m_0;
    CASWDLDeviceDescriptionDataData m_4;
};

void CASWDLDeviceDescriptionData::removeModule(int index)
{
    m_4.remove(index, index);
}
