/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDSICallTimesEntry;

class CDSICallTime {
public:
    int m_0;
};

class CDSICallTimes {
public:
    SDSICallTimesEntry &keyAt(int index) __asm__("FUN_086fa014");
    CDSICallTime *at(int index) __asm__("FUN_086fa04c");
};

class SDSICallTimesEntry {
public:
    int m_0;
    CDSICallTime m_4;
};

CDSICallTime *CDSICallTimes::at(int index)
{
    return &keyAt(index).m_4;
}
