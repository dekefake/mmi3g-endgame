/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CASWDLUpdateResult;

class CASWDLUpdateResultVectorMember4 {
public:
    CASWDLUpdateResult &operator[](int i) __asm__("FUN_086564ac");
};

class CASWDLUpdateResultVector {
public:
    CASWDLUpdateResult &operator[](int i) __asm__("FUN_086564e8");

private:
    int m_pad0;
    CASWDLUpdateResultVectorMember4 m_4;
};

CASWDLUpdateResult &CASWDLUpdateResultVector::operator[](int i)
{
    return m_4.operator[](i);
}
