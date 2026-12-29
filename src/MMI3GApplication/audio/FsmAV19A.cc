/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMixer.h"

void put083662bc(int, int *) __asm__("FUN_083662bc");
void f083659a0(char *self, int x) __asm__("FUN_083659a0");

void f083659a0(char *self, int x)
{
    int v = 14;
    switch (x) {
    case 0: v = 0; break;
    case 1: v = 1; break;
    case 2: v = 2; break;
    case 3: v = 3; break;
    case 4: v = 5; break;
    case 5: v = 6; break;
    case 6: v = 7; break;
    default: v = 1; break;
    }
    put083662bc(*(int *)(self + 32), &v);
}

class CMixerDevCtrl {
public:
    void f08363ba8(const int &source) __asm__("FUN_08363ba8");

private:
    struct Mixers {
        char m_0[28];
        CMixer *m_mixer;
    };

    char m_0[124];
    Mixers m_mixers;
};

void CMixerDevCtrl::f08363ba8(const int &source)
{
    m_mixers.m_mixer->m_queue.post(1, source, m_mixers.m_mixer->m_attributes.m_validity.flag76());
}
