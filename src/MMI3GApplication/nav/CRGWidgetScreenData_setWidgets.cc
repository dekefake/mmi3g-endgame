/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CRGWidgetCollectoraSERKS_=0x082bf410 _ZN19CRGWidgetScreenDataaSERKS_=0x082bf748 */
class CRGWidgetCollector {
public:
    CRGWidgetCollector &operator=(const CRGWidgetCollector &widgets);

private:
    int m_data[22];
};

class CRGWidgetScreenData {
public:
    CRGWidgetScreenData &operator=(const CRGWidgetScreenData &data);

private:
    CRGWidgetCollector m_shown;
    CRGWidgetCollector m_pending;
};

CRGWidgetScreenData &CRGWidgetScreenData::operator=(const CRGWidgetScreenData &data)
{
    m_shown = data.m_shown;
    m_pending = data.m_pending;
    return *this;
}
