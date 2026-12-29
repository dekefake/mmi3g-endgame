/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;
class SData;

class CBthsConverter {
public:
    int facility(int facility) __asm__("FUN_08836124");
};

extern SData2 g_data __asm__("d_096629d4");
extern SData g_data2 __asm__("d_09662964");
extern SData g_data3 __asm__("d_09662b1c");
extern SData g_data4 __asm__("d_09662b34");

int fromBthsConverter(int, int, SData2 *) __asm__("FUN_08835f9c");
int fromBthsConverter2(int value, int value2) __asm__("FUN_0883607c");
int toBthsConverter(CBthsConverter *, int, SData *) __asm__("FUN_08836098");
int thunkTarget5(CBthsConverter *self, int value) __asm__("FUN_08836194");
int thunkTarget4(CBthsConverter *self, int value) __asm__("FUN_088361b0");

int fromBthsConverter2(int value, int value2)
{
    return fromBthsConverter(value, value2, &g_data);
}

int CBthsConverter::facility(int facility)
{
    return toBthsConverter(this, facility, &g_data2);
}

int thunkTarget5(CBthsConverter *self, int value)
{
    return toBthsConverter(self, value, &g_data3);
}

int thunkTarget4(CBthsConverter *self, int value)
{
    return toBthsConverter(self, value, &g_data4);
}
