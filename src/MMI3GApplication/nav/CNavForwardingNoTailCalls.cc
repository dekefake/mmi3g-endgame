/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CHBParaTag;
class CNavDatabaseActivationFunction;

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");
};

class CNavDatabaseActivationFunction {
public:
    int currentValue() __asm__("FUN_08e18e44");

    int m_0[95];
    CHBParaTag m_380;
};

int CNavDatabaseActivationFunction::currentValue()
{
    return m_380.currentValue();
}
