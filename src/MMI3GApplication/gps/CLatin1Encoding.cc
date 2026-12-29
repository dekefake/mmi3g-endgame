/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CLatin1Encoding {
public:
    int value() const __asm__("FUN_08e7f074");
    int value_2() const __asm__("FUN_08e7fa24");
};

int CLatin1Encoding::value() const
{
    return 2;
}

int CLatin1Encoding::value_2() const
{
    return 1;
}
