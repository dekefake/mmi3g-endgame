/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class ConvEntry;
class ConvEntry08836098;

class CBthsConverter {
public:
    int barringFacility(int facility) __asm__("FUN_08836060");
    int disconnectReason(int reason) __asm__("FUN_08836178");
};

int fromBthsConverter(CBthsConverter *self, int val, const ConvEntry *tab) __asm__("FUN_08835f9c");
int toBthsConverter(CBthsConverter *self, int val, const ConvEntry08836098 *tab) __asm__("FUN_08836098");
extern const ConvEntry convEntryObject __asm__("d_09662964");
extern const ConvEntry08836098 convEntry08836098Object __asm__("d_09662aa4");

int CBthsConverter::barringFacility(int facility)
{
    return fromBthsConverter(this, facility, &convEntryObject);
}

int CBthsConverter::disconnectReason(int reason)
{
    return toBthsConverter(this, reason, &convEntry08836098Object);
}
