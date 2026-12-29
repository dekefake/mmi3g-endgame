/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHBCollatorReferenceC1EPN7icu_3_58CollatorE=0x08c78bfc */

#include "CHBIcuCollator.h"

icu_3_5::Collator *CHBCollatorReference::collator() const
{
    return m_collator;
}

CHBCollatorReference::CHBCollatorReference(icu_3_5::Collator *collator)
    : m_count(1), m_collator(collator)
{
}
