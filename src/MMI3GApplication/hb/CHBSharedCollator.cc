/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CHBCollatorReferenceC1EPN7icu_3_58CollatorE=0x08c78bfc _ZN17CHBSharedCollatorC1EPN7icu_3_58CollatorE=0x08c78c10 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

namespace icu_3_5 {
class Collator;
}

class CHBCollatorReference {
public:
    CHBCollatorReference(icu_3_5::Collator *collator);
    icu_3_5::Collator *collator() const __asm__("FUN_08c78c54");

private:
    int m_count;
    icu_3_5::Collator *m_collator;
};

class CHBSharedCollator {
public:
    CHBSharedCollator(icu_3_5::Collator *collator);
    CHBSharedCollator &operator=(icu_3_5::Collator *collator) __asm__("FUN_08c79174");

private:
    static void release(CHBCollatorReference *reference) __asm__("FUN_08c7911c");

    CHBCollatorReference *m_reference;
};

CHBSharedCollator::CHBSharedCollator(icu_3_5::Collator *collator) : m_reference(0)
{
    if (collator)
        m_reference = new CHBCollatorReference(collator);
}

CHBSharedCollator &CHBSharedCollator::operator=(icu_3_5::Collator *collator)
{
    if (m_reference) {
        if (m_reference->collator() == collator)
            return *this;
        release(m_reference);
        m_reference = 0;
    }
    if (collator)
        m_reference = new CHBCollatorReference(collator);
    return *this;
}
