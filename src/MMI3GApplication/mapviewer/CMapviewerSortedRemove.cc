/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapviewerSortedContainerAlpha {
public:
    int indexOf(int key) __asm__("FUN_09244124");
    void removeRange(int first, int last) __asm__("FUN_09244440");
    void remove(int key) __asm__("FUN_092444a0");
};

void CMapviewerSortedContainerAlpha::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}

class CMapviewerSortedContainerBeta {
public:
    int indexOf(int key) __asm__("FUN_0925bcd4");
    void removeRange(int first, int last) __asm__("FUN_0925c974");
    void remove(int key) __asm__("FUN_0925ca08");
};

void CMapviewerSortedContainerBeta::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}

class CMapviewerSortedContainerGamma {
public:
    int indexOf(int key) __asm__("FUN_092647dc");
    void removeRange(int first, int last) __asm__("FUN_092661f0");
    void remove(int key) __asm__("FUN_09266284");
};

void CMapviewerSortedContainerGamma::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}

class CMapviewerSortedContainerDelta {
public:
    int indexOf(int key) __asm__("FUN_092fc094");
    void removeRange(int first, int last) __asm__("FUN_093008e4");
    void remove(int key) __asm__("FUN_09300954");
};

void CMapviewerSortedContainerDelta::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}

class CMapviewerSortedContainerEpsilon {
public:
    int indexOf(int key) __asm__("FUN_0933f2f8");
    void removeRange(int first, int last) __asm__("FUN_0933fee4");
    void remove(int key) __asm__("FUN_0933ff60");
};

void CMapviewerSortedContainerEpsilon::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}

class CMapviewerSortedContainerZeta {
public:
    int indexOf(int key) __asm__("FUN_0933335c");
    void removeRange(int first, int last) __asm__("FUN_0934a5d4");
    void remove(int key) __asm__("FUN_0934a644");
};

void CMapviewerSortedContainerZeta::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}
