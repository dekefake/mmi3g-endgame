/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11IGCollector=0x099f9114 _ZN11IGCollectorC2Ev=0x092627d8 _ZN11IGCollectorD2Ev=0x092627f0 */

#pragma interface

class IGCollector {
public:
    IGCollector();
    virtual ~IGCollector();
};

IGCollector::IGCollector()
{
}

IGCollector::~IGCollector()
{
}
