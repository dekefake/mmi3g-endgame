/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGRPrimitiveOwner;
class CGGRPrimitiveOwnerItem;

class CGGRPrimitiveOwner {
public:
    void add(CGGRPrimitiveOwnerItem *value) __asm__("FUN_092f30a4");
    void add2(CGGRPrimitiveOwnerItem *strip) __asm__("FUN_092f307c");

    int m_0[2];
    CGGRPrimitiveOwnerItem *m_8;
    CGGRPrimitiveOwnerItem *m_12;
};

class CGGRPrimitiveOwnerItem {
public:
    int m_0;
    CGGRPrimitiveOwnerItem *m_4;
};

void CGGRPrimitiveOwner::add(CGGRPrimitiveOwnerItem *value)
{
    if (value) {
        if (!m_12)
            m_8 = value;
        else
            m_12->m_4 = value;
        m_12 = value;
        add2(value);
    }
}
