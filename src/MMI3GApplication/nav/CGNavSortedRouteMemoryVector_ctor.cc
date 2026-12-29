/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CGNavRouteMemoryListC1Ev=0x08153ee0 _ZN28CGNavSortedRouteMemoryVectorC1Ei=0x0815cf9c */
class CGNavRouteMemoryList {
public:
    CGNavRouteMemoryList();

    int m_0[67];
};

class CGNavSortedRouteMemoryVector {
public:
    CGNavSortedRouteMemoryVector(int maximum);

private:
    CGNavRouteMemoryList m_list;
    int m_268;
};

CGNavSortedRouteMemoryVector::CGNavSortedRouteMemoryVector(int maximum) : m_268(maximum)
{
}
