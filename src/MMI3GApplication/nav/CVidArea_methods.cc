/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class SNearestSearch {
public:
    int doInit(const int *, SNearestSearch *, SData *) __asm__("FUN_0820e344");

    char m_data0[4];
};

class SData {
public:
    char m_data[4];
};

class CVidArea {
public:
    void setName(const int &name) __asm__("FUN_0820e3e0");

    char m_unused0[24];
    SNearestSearch m_24;
    SData m_28;
};

void CVidArea::setName(const int &name)
{
    m_24.doInit(&name, &m_24, &m_28);
}
