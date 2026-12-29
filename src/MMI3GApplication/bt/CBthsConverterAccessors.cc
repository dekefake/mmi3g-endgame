/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class ConvEntry;
class ConvEntry08836098;

class CBthsConverter {
public:
    int forwardMode(int mode) __asm__("FUN_08836044");
    int simState(int activation) __asm__("FUN_0883615c");
};

int fromBthsConverter(CBthsConverter *self, int val, const ConvEntry *tab) __asm__("FUN_08835f9c");
int toBthsConverter(CBthsConverter *self, int val, const ConvEntry08836098 *tab) __asm__("FUN_08836098");
extern const ConvEntry convEntryObject __asm__("d_0966292c");
extern const ConvEntry08836098 convEntry08836098Object __asm__("d_09662a64");

int CBthsConverter::forwardMode(int mode)
{
    return fromBthsConverter(this, mode, &convEntryObject);
}

int CBthsConverter::simState(int activation)
{
    return toBthsConverter(this, activation, &convEntry08836098Object);
}
