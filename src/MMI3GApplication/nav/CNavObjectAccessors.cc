/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRouteOption;
class CTransform;
class CTransformDescriptionsList;

class CRouteOption {
public:
    int flag() __asm__("FUN_0829b3f0");

    char m_0;
    signed char m_1;
};

class CTransform {
public:
    const int &value() const { return m_180; }

    int m_0[45];
    int m_180;
};

class CTransformDescriptionsList {
public:
    int transformValue() __asm__("FUN_08569c12");

    int m_0[15];
    CTransform *m_60;
};

int CRouteOption::flag()
{
    return (m_1 & 32) != 0;
}

int CTransformDescriptionsList::transformValue()
{
    return m_60->value();
}
