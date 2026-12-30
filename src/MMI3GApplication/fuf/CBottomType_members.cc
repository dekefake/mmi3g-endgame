/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBottomType;
class CBottomTypeInfo;
class CBottomTypeInterface;

class CBottomTypeInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CBottomTypeInfo *);
};

class CBottomTypeBase {
public:
    virtual void vf00();

    int m_4;
};

class CBottomType : public CBottomTypeBase, public CBottomTypeInterface {
public:
    int forward() __asm__("FUN_08e748a4");
    int forward2() __asm__("FUN_08e74914");
    int forward3() __asm__("FUN_08e74984");
    int forward4() __asm__("FUN_08e749f4");
    int forward5() __asm__("FUN_08e74a64");
};

class CBottomTypeInfo {
public:
};

extern CBottomTypeInfo s_bottomTypeValue __asm__("d_09d11780");

int CBottomType::forward()
{
    if (!this)
        return 0;
    return vf08(&s_bottomTypeValue);
}

int CBottomType::forward2()
{
    if (!this)
        return 0;
    return vf08(&s_bottomTypeValue);
}

int CBottomType::forward3()
{
    if (!this)
        return 0;
    return vf08(&s_bottomTypeValue);
}

int CBottomType::forward4()
{
    if (!this)
        return 0;
    return vf08(&s_bottomTypeValue);
}

int CBottomType::forward5()
{
    if (!this)
        return 0;
    return vf08(&s_bottomTypeValue);
}
