/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class PmfFn {
public:
    int m_0;
};

class CPIPodSortCElem {
public:
    int m_0;
    PmfFn m_4;
};

class CPIPodSortCList {
public:
    CPIPodSortCElem &operator[](int i) const __asm__("FUN_087bcfb8");

    int m_0;
};

class ListC2a : public CPIPodSortCList {
public:
    PmfFn *at(int i) __asm__("FUN_087bd004");
};

PmfFn *ListC2a::at(int i)
{
    return &operator[](i).m_4;
}
