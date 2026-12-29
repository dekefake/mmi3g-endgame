/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class PmfFn;
class SListD8dEntry;

class ListD8d {
public:
    SListD8dEntry &doAt(int i) __asm__("FUN_087d7d2c");
    PmfFn *at(int i) __asm__("FUN_087d7d78");
};

class PmfFn {
public:
    int m_0;
};

class SListD8dEntry {
public:
    int m_0;
    PmfFn m_4;
};

PmfFn *ListD8d::at(int i)
{
    return &doAt(i).m_4;
}
