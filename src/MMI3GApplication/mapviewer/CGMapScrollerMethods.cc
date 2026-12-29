/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcLocationTables;

class CHBTimer {
public:
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");

    int m_0;
};

class CGMapScroller {
public:
    void setAvailableLocationTables(const CTmcLocationTables &tables) __asm__("FUN_08d21d70");

private:
    int m_0[5];
    CHBTimer m_availableLocationTables;
    int m_24[7];
    int m_52;
};

void CGMapScroller::setAvailableLocationTables(const CTmcLocationTables &tables)
{
    m_availableLocationTables.start(m_52, -1);
}
