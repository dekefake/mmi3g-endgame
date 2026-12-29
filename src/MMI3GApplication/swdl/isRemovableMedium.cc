/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

static inline int isOneOf(int medium, int first, int second)
{
    return medium == first || medium == second;
}

int isRemovableMedium(unsigned char medium) __asm__("FUN_0863b904");

int isRemovableMedium(unsigned char medium)
{
    int result = 0;
    if (isOneOf(medium, 138, 140) || isOneOf(medium, 145, 129) || isOneOf(medium, 158, 133) ||
        isOneOf(medium, 143, 131) || isOneOf(medium, 159, 161) || isOneOf(medium, 132, 134) ||
        isOneOf(medium, 135, 137) || isOneOf(medium, 141, 156) || isOneOf(medium, 144, 147) ||
        isOneOf(medium, 148, 150) || (medium == 151 || medium == 152) || isOneOf(medium, 154, 163) ||
        medium == 164)
        result = 1;
    return result;
}
