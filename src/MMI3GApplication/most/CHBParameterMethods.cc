/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CHBParameter {
public:
    int vf50() const __asm__("FUN_0809e426");
    CHBMemoryStream *value() const __asm__("FUN_0809e45c");
    int intValue() __asm__("FUN_0809e4a4");
};

void hbAssertFailed(int value, const char *value2) __asm__("FUN_08084cfc");
extern const char textCHBParameterBaseCpp[] __asm__("s_093d8bc0");

int CHBParameter::vf50() const
{
    return 0;
}

CHBMemoryStream *CHBParameter::value() const
{
    hbAssertFailed(446, textCHBParameterBaseCpp);
    return 0;
}

int CHBParameter::intValue()
{
    hbAssertFailed(463, textCHBParameterBaseCpp);
    return 0;
}
