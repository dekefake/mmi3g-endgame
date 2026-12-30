/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SGMapSelectionIdC1Eii=0x0928669e _ZN20CGMapObjectSelectionC1ERKS_=0x08d328bc _ZN20CGMapSelectionLookupC1ERK20CGMapObjectSelectionii=0x09288790 */

class CGMapObjectSelection {
public:
    CGMapObjectSelection(const CGMapObjectSelection &other);
    ~CGMapObjectSelection();

    char m_data0[128];
};

class SGMapSelectionId {
public:
    SGMapSelectionId(int, int);
    ~SGMapSelectionId();

    char m_data[4];
};

class CGMapSelectionLookup {
public:
    CGMapSelectionLookup(const CGMapObjectSelection &gMapObjectSelection, int value, int value2);

    CGMapObjectSelection m_0;
    SGMapSelectionId m_128;
};

CGMapSelectionLookup::CGMapSelectionLookup(const CGMapObjectSelection &gMapObjectSelection, int value, int value2)
    : m_0(gMapObjectSelection), m_128(value, value2)
{
}
