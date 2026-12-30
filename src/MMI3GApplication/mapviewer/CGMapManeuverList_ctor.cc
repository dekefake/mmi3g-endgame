/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN17CGMapManeuverListC1Ev=0x080c09d4 */

class SManeuverSettings
{
public:
    SManeuverSettings()
        : m_12(0),
          m_16(0),
          m_20(0),
          m_24(0),
          m_28(0),
          m_32(0),
          m_36(0),
          m_40(0),
          m_44(1),
          m_48(1),
          m_52(1),
          m_56(1)
    {
    }

    short m_12;
    int m_16;
    short m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class CGMapManeuverList
{
public:
    CGMapManeuverList();
    int m_0;
    int m_4;
    int m_8;
    SManeuverSettings m_settings;
};

CGMapManeuverList::CGMapManeuverList() : m_0(0), m_4(0), m_8(0) {}
