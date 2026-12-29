/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SDiagPairEntryC1ERKiS1_=0x08fd72f8 _ZN15SDiagCtorMemberC1Ev=0x08fdacc4 _ZTV21CDiagParameterObject2=0x0996fc40 _ZN21CDiagParameterObject2C1Ev=0x08fdad90 _ZN11SDiagRecordC1Ev=0x093a5640 _ZN13SDiagRecord_2C1Ev=0x093a5658 */

#pragma interface

struct SDiagPairEntry {
    SDiagPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SDiagCtorMember {
    SDiagCtorMember();
    int m_0;
};

class CDiagParameterObject2 {
public:
    CDiagParameterObject2();
    virtual void vf0();

private:
    SDiagCtorMember m_4;
};

struct SDiagRecord {
    SDiagRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SDiagRecord_2 {
    SDiagRecord_2();

    int m_0;
    int m_4;
    int m_8;
};
SDiagPairEntry::SDiagPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CDiagParameterObject2::CDiagParameterObject2()
{
}

SDiagRecord::SDiagRecord() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SDiagRecord_2::SDiagRecord_2() : m_0(0), m_4(0), m_8(0)
{
}
