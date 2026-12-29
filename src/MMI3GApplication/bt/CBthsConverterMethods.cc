/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class ConvEntry;
class ConvEntry08836098;

class CBthsConverter {
public:
    int forwardCondition(int condition) __asm__("FUN_08836028");
    int powerState(int activation) __asm__("FUN_08836140");
};

int fromBthsConverter(CBthsConverter *self, int val, const ConvEntry *tab) __asm__("FUN_08835f9c");
int toBthsConverter(CBthsConverter *self, int val, const ConvEntry08836098 *tab) __asm__("FUN_08836098");
extern const ConvEntry convEntryObject __asm__("d_096628f4");
extern const ConvEntry08836098 convEntry08836098Object __asm__("d_09662a04");

int CBthsConverter::forwardCondition(int condition)
{
    return fromBthsConverter(this, condition, &convEntryObject);
}

int CBthsConverter::powerState(int activation)
{
    return toBthsConverter(this, activation, &convEntry08836098Object);
}
