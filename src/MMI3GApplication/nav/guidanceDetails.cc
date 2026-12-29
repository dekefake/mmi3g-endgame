/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_guidanceDetails=0x082ba968 _ZN16CGuidanceDetailsC1Ev=0x082083f4 guidanceDetails=0x09cb8de4 */

class CGuidanceDetails {
public:
    CGuidanceDetails();

private:
    int m_details[60];
};

CGuidanceDetails guidanceDetails;
