/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14SDmsClientViewD2Ev=0x087d1970 */
class CDSIQueueElement;

class CDSIElementList {
public:
    void removeFirst() __asm__("FUN_0805f304");
    CDSIQueueElement *const &first() __asm__("FUN_0805f418");
};

class CDmsClientViews : public CDSIElementList {
public:
    void clear() __asm__("FUN_087d1a68");

    int m_value;
};

class SDmsClientView {
public:
    ~SDmsClientView();
};

class CDSIQueueElement : public SDmsClientView {
public:
};

void CDmsClientViews::clear()
{
    while (m_value) {
        CDSIQueueElement *dsiQueueElement = first();
        removeFirst();
        delete dsiQueueElement;
    }
}
