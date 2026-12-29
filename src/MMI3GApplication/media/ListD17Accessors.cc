/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class PmfFn;

class ListD17 {
public:
    PmfFn *at(int i) __asm__("FUN_087cffe4");
};

class PmfFn {
public:
    int m_0;
};

class SListD17Entry {
public:
    int m_0;
    PmfFn m_4;
};

SListD17Entry &ix98(ListD17 *l, int i) __asm__("FUN_087cff98");

PmfFn *ListD17::at(int i)
{
    return &ix98(this, i).m_4;
}
