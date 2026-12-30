/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CHBIcuCollator.h"

void CHBIcuCollator::setStrength(int strength)
{
    if (m_strength != strength) {
        if (m_collator.get()) {
            icu_3_5::Collator *collator = createCollator(m_language, m_country);
            if (!collator)
                return;
            applyStrength(strength, collator);
            m_strength = strength;
            m_collator = collator;
            return;
        }
        applyStrength(strength, m_collator.get());
        m_strength = strength;
    }
}
