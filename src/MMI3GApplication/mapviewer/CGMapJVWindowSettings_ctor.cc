/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CGMapJVWindowSettingsC1Ev=0x080bbc88 _ZN21CGMapJVWindowSettingsC2Ev=0x080bbcc4 _ZN7CHBListIiEC1Ev=0x08073e7c _ZTV21CGMapJVWindowSettings=0x093e0c3c _ZdaPv=0x0807e79c */
#pragma interface

#include "CHBList.h"

template <> CHBList<int>::CHBList();

class CGMapJVWindowSettings {
public:
    virtual void vf00();
    CGMapJVWindowSettings();

private:
    int m_4;
    int m_8;
    char m_name[52];
    int m_64;
    int m_68;
    CHBList<int> m_72;
};

CGMapJVWindowSettings::CGMapJVWindowSettings() : m_4(0), m_8(0), m_64(0), m_68(0)
{
    m_name[0] = 0;
}
