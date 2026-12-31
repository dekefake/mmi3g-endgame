#include "wmv9_core.h"

extern int fn_80731560(Wmv9Decoder **decoder, int a, int b, int c, int d, int e, int f);
extern void fn_8090e660(Wmv9Decoder *decoder, int b, int c, int d, int e, int f);

int fn_8090e5c0(Wmv9Decoder **decoder, int a, int b, int c, int d, int e, int f)
{
    int result = fn_80731560(decoder, a, b, c, d, e, f);

    fn_8090e660(*decoder, b, c, d, e, f);
    return result;
}
