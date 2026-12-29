/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBParaNumber {
public:
    int getInt32() __asm__("FUN_0809d630");
};

class CSimulationProperty {
public:
    int getInt32() __asm__("FUN_08dfc62c");

private:
    int m_pad0[83];
    CHBParaNumber m_paraNumber;
};

int CSimulationProperty::getInt32()
{
    return m_paraNumber.getInt32();
}
