/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CGMapStyleStreetRulesD1Ev=0x092693d0 _ZdlPv=0x0807e414 */
class CGMapStyleStreetRules;
class CGMapStyleStreetRulesItem;

class CGMapStyleStreetRules {
public:
    ~CGMapStyleStreetRules();

    CGMapStyleStreetRulesItem *m_0;
};

class CGMapStyleStreetRulesItem {
public:
};

CGMapStyleStreetRules::~CGMapStyleStreetRules()
{
    if (m_0)
        delete m_0;
    m_0 = 0;
}
