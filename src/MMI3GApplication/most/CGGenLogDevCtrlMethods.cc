/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcLocationTables;
class SGenLogDevCtrlData;

class CGGenLogDevCtrl {
public:
    void setAvailableLocationTables(const CTmcLocationTables &tables) __asm__("FUN_0903c34c");
    int vf14() const __asm__("FUN_0903c3bc");

private:
    int m_0[8];
    SGenLogDevCtrlData *m_32;
};

class SGenLogDevCtrlData {
public:
    short m_0[33];
    unsigned short m_66;
};

void CGGenLogDevCtrl::setAvailableLocationTables(const CTmcLocationTables &tables)
{
}

int CGGenLogDevCtrl::vf14() const
{
    return m_32->m_66;
}
