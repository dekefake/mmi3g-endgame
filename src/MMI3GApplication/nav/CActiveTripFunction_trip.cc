/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavExLogdevParameter {
public:
    const CHBMemoryStream &payload() const __asm__("FUN_0809baa4");

    char m_0;
};

class CActiveTripFunction {
public:
    const CHBMemoryStream &trip() __asm__("FUN_08e18a50");

private:
    int m_pad[89];
    CNavExLogdevParameter m_target;
};

const CHBMemoryStream &CActiveTripFunction::trip()
{
    return m_target.payload();
}
