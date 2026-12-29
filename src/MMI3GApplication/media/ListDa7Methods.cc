/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class PmfFn;
class SListDa7Entry;

class ListDa7 {
public:
    SListDa7Entry &doAt(int i) __asm__("FUN_087d9314");
    PmfFn *at(int i) __asm__("FUN_087d934c");
};

class PmfFn {
public:
    int m_0;
};

class SListDa7Entry {
public:
    int m_0;
    PmfFn m_4;
};

PmfFn *ListDa7::at(int i)
{
    return &doAt(i).m_4;
}
