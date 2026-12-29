/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCipherStatusProperty {
public:
    void setErrorCode(unsigned char code) __asm__("FUN_08099b74");

    int m_0;
};

class CTmcRowRangeFunctionPropDynamicArrayOfRecord : public CCipherStatusProperty {
public:
    void setErrorCode(unsigned char code) __asm__("FUN_0923bd94");
};

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::setErrorCode(unsigned char code)
{
    CCipherStatusProperty::setErrorCode(code);
}
