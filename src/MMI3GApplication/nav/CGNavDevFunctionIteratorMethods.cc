/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevRouteList;

class CGNavDevFunctionIterator {
public:
    unsigned short functionId() const __asm__("FUN_08da1bdc");

    int m_0;
    CGNavDevRouteList *m_4;
};

class CGNavDevMachineRouteIterator {
public:
    unsigned short functionId() const __asm__("FUN_08da1a54");

    int m_0;
    CGNavDevRouteList *m_4;
};

class CGNavDevRoute {
public:
    unsigned short m_0;
};

class CGNavDevRouteList {
public:
    CGNavDevRoute &operator[](int index) __asm__("FUN_08da1a1c");
};

unsigned short CGNavDevMachineRouteIterator::functionId() const
{
    return m_4->operator[](m_0).m_0;
}

unsigned short CGNavDevFunctionIterator::functionId() const
{
    return m_4->operator[](m_0).m_0;
}
