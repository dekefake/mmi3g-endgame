/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSpeechTextD1Ev=0x0828c750 _ZN13CNavRouteListD1Ev=0x0821e9f4 */

class CNavRouteList {
public:
    ~CNavRouteList();
};

class CSpeechText {
public:
    ~CSpeechText();

private:
    int m_pad0[55];
    CNavRouteList m_navRouteList;
};

CSpeechText::~CSpeechText()
{
}
