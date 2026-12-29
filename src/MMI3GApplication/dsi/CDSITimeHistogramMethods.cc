/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIAttribute {
public:
    int m_0;
    int m_4;
};

class CSWCallIdMap {
public:
    CDSIAttribute &at(int index) __asm__("FUN_0865c6f8");

    int m_0;
};

class CDSITimeHistogram : public CSWCallIdMap {
public:
    int *at(int index) __asm__("FUN_0865c7c8");
};

int *CDSITimeHistogram::at(int index)
{
    return &CSWCallIdMap::at(index).m_4;
}
