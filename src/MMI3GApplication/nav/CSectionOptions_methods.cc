/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSectionOptionsC1ERK13CSectionTypes=0x082023fc _ZN21CManeuverFlagsMember0C1Ev=0x08202100 _ZN16SNavNosibPartB_3C1Ev=0x0820228c */
class CSectionTypes;

class SNavNosibPartB_3 {
public:
    SNavNosibPartB_3();
    ~SNavNosibPartB_3();
    int update2(const SNavNosibPartB_3 *) __asm__("FUN_08200488");

    char m_data[4];
};

class CManeuverFlagsMember0 {
public:
    CManeuverFlagsMember0();
    ~CManeuverFlagsMember0();

    char m_data0[40];
};

class CSectionOptions {
public:
    CSectionOptions(const CSectionTypes &sectionTypes);
    int update() __asm__("FUN_08200448");
    CSectionOptions &operator=(const CSectionOptions &other) __asm__("FUN_082004b0");
    void update3(const CSectionTypes &) __asm__("FUN_08202380");

    CManeuverFlagsMember0 m_0;
    SNavNosibPartB_3 m_40;
};

CSectionOptions &CSectionOptions::operator=(const CSectionOptions &other)
{
    update();
    m_40.update2(&other.m_40);
    return *this;
}

CSectionOptions::CSectionOptions(const CSectionTypes &sectionTypes)
{
    update3(sectionTypes);
}
