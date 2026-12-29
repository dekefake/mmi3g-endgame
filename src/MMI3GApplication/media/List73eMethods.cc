/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class PmfFn;
class SList73eEntry;

class List73e {
public:
    SList73eEntry &doAt(int i) __asm__("FUN_0876f988");
    PmfFn *at(int i) __asm__("FUN_0876f9c0");
};

class PmfFn {
public:
    int m_0;
};

class SList73eEntry {
public:
    int m_0;
    PmfFn m_4;
};

PmfFn *List73e::at(int i)
{
    return &doAt(i).m_4;
}
