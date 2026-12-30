/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CMmeSourceMethod120C1Ev=0x084fbb58 _ZN19CMmeSourceMethod121C1Ev=0x084fbe24 _ZN19CMmeSourceMethod122C1Ev=0x084fc1a4 _ZN19CMmeSourceMethod125C1Ev=0x084fca88 _ZN19CMostStandardFblockC2Ei=0x08e449d4 _ZN21CMmeSourceProperty116C1Ev=0x084fb940 _ZN21CMmeSourceProperty123C1Ev=0x084fc524 _ZN21CMmeSourceProperty124C1Ev=0x084fc7b8 _ZN22CMostAudioSourceFblockC1Ei=0x084fd304 _ZTV22CMostAudioSourceFblock=0x0954569c */
#pragma interface

class CMostStandardFblock {
public:
    CMostStandardFblock(int);
    ~CMostStandardFblock();
    virtual void vf00();

    char m_unused4[5848];
};

class CMmeSourceProperty116 {
public:
    CMmeSourceProperty116();
    ~CMmeSourceProperty116();

    char m_data0[472];
};

class CMmeSourceMethod120 {
public:
    CMmeSourceMethod120();
    ~CMmeSourceMethod120();

    char m_data0[480];
};

class CMmeSourceMethod121 {
public:
    CMmeSourceMethod121();
    ~CMmeSourceMethod121();

    char m_data0[596];
};

class CMmeSourceMethod122 {
public:
    CMmeSourceMethod122();
    ~CMmeSourceMethod122();

    char m_data0[596];
};

class CMmeSourceProperty123 {
public:
    CMmeSourceProperty123();
    ~CMmeSourceProperty123();

    char m_data0[520];
};

class CMmeSourceProperty124 {
public:
    CMmeSourceProperty124();
    ~CMmeSourceProperty124();

    char m_data0[544];
};

class CMmeSourceMethod125 {
public:
    CMmeSourceMethod125();
    ~CMmeSourceMethod125();

    char m_data[4];
};

class CMostAudioSourceFblock : public CMostStandardFblock {
public:
    CMostAudioSourceFblock(int value);
    void registerProperties(int) __asm__("FUN_084fd09c");

    CMmeSourceProperty116 m_5852;
    CMmeSourceMethod120 m_6324;
    CMmeSourceMethod121 m_6804;
    CMmeSourceMethod122 m_7400;
    CMmeSourceProperty123 m_7996;
    CMmeSourceProperty124 m_8516;
    CMmeSourceMethod125 m_9060;
};

CMostAudioSourceFblock::CMostAudioSourceFblock(int value)
    : CMostStandardFblock(value)
{
    registerProperties(value);
}
