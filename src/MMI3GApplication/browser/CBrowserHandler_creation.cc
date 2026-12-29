/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN15CHBEZUIObserverC1EP19CHBEZUIObserverData=0x083b64e8 */
#include "CHBString.h"

class CHBEZUIObserverData;

class CHBEZUIObserver {
public:
    CHBEZUIObserver(CHBEZUIObserverData *ezuiObserverData);

    int m_value;
    CHBString m_string;
    CHBString m_string2;
};

class CHBEZUIObserverData {
public:
    int m_value;
    CHBString m_string;
    CHBString m_string2;
};

CHBEZUIObserver::CHBEZUIObserver(CHBEZUIObserverData *ezuiObserverData)
    : m_value(ezuiObserverData->m_value), m_string(ezuiObserverData->m_string), m_string2(ezuiObserverData->m_string2)
{
}
