/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CPersistencyCacheIndexOrder;
class CPersistencyCacheIterator;

class CPersistencyCacheIndexOrder {
public:
    int compare(int, int) __asm__("FUN_08519140");
};

class CPersistencyCacheIterator {
public:
    int *apply() __asm__("FUN_0851902c");

    int m_0;
};

int compareTextIgnoreCase(int, int) __asm__("FUN_0804bcd4");

int constructInitializer(int initializer, int (*initialize)(void)) __asm__("FUN_0807e338");

int constructInitializer(int initializer, int (*initialize)(void))
{
    return initialize();
}

int CPersistencyCacheIndexOrder::compare(int value, int value2)
{
    int value3;
    CPersistencyCacheIterator data2;
    CPersistencyCacheIterator data;

    data.m_0 = value2;
    data2.m_0 = value;
    value3 = *data2.apply();
    return compareTextIgnoreCase(*data.apply(), value3);
}
