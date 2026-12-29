/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData2;

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual SData2 *vf08();
};

class CStreetInfoSourceBase {
public:
    int forward4(int, int) __asm__("FUN_08304812");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[4];
    CStreetInfoSourceBase m_4;
};

class SData3 {
public:
    char m_data[4];
};

class SData4 {
public:
    char m_unused0[884];
    SData3 m_884;
};

extern SData4 *g_value __asm__("d_09a5beb0");

SData *naviComponent() __asm__("FUN_08304464");
void updateRoute(int first, int second) __asm__("FUN_08ea2c04");
int getLocationTables() __asm__("FUN_08eaaa08");
int findRecord(int, int, int) __asm__("FUN_08ea3a54");
int getLoadedTable(int country, int table) __asm__("FUN_08ea4518");
int getPositionTables() __asm__("FUN_08eaa99c");
int isPositionTableLoaded(int value, int value2) __asm__("FUN_08ea4548");
int getBorderTables() __asm__("FUN_08eaa930");
int isBorderTableLoaded(int value, int value2) __asm__("FUN_08ea4578");
int getRecord(SData3 *, int) __asm__("FUN_08ea3a8e");
int navIsRegional(int kind) __asm__("FUN_08ea45a8");

void updateRoute(int first, int second)
{
    SData *data = naviComponent();
    data->vf08()->m_4.forward4(first, second);
}

int getLoadedTable(int country, int table)
{
    return findRecord(getLocationTables(), country, table);
}

int isPositionTableLoaded(int value, int value2)
{
    return findRecord(getPositionTables(), value, value2);
}

int isBorderTableLoaded(int value, int value2)
{
    return findRecord(getBorderTables(), value, value2);
}

int navIsRegional(int kind)
{
    return getRecord(&g_value->m_884, kind);
}
