/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CRGWgtSymbols {
public:
    void *m_value;
    int m_pad;
    void *m_value2;
};

class SWgtSymbol {
public:
    int m_pad[2];
};

class CManeuverIcon {
public:
    void showNone() __asm__("FUN_082ea220");
    void showTurn(int value) __asm__("FUN_082ea37c");
    void showStraight(int value) __asm__("FUN_082ea3e8");
    void showFerry() __asm__("FUN_082ea454");

    void *m_value;
    int m_pad;
    void *m_value2;
};

void initSymbol(SWgtSymbol *) __asm__("FUN_082bd950");
void setSymbolKind(SWgtSymbol *, int) __asm__("FUN_082e9d80");
void setSymbolAngle(SWgtSymbol *, unsigned char) __asm__("FUN_082e9d90");
void addSymbolFlag(SWgtSymbol *, int) __asm__("FUN_082e9da4");
int isSymbolNear(void *) __asm__("FUN_082e9e78");
void showSymbol(void *, SWgtSymbol *) __asm__("FUN_082e9fd8");
void showTurn(CRGWgtSymbols *rgWgtSymbols, unsigned char value) __asm__("FUN_082ea1b4");

void showTurn(CRGWgtSymbols *rgWgtSymbols, unsigned char value)
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 13);
    setSymbolAngle(&wgtSymbol, value);
    addSymbolFlag(&wgtSymbol, 1);
    if (isSymbolNear(rgWgtSymbols->m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(rgWgtSymbols->m_value2, &wgtSymbol);
}

void CManeuverIcon::showNone()
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 0);
    showSymbol(m_value2, &wgtSymbol);
}

void CManeuverIcon::showTurn(int value)
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 19);
    setSymbolAngle(&wgtSymbol, value);
    addSymbolFlag(&wgtSymbol, 1);
    if (isSymbolNear(m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(m_value2, &wgtSymbol);
}

void CManeuverIcon::showStraight(int value)
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 20);
    setSymbolAngle(&wgtSymbol, value);
    addSymbolFlag(&wgtSymbol, 1);
    if (isSymbolNear(m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(m_value2, &wgtSymbol);
}

void CManeuverIcon::showFerry()
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 3);
    if (isSymbolNear(m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(m_value2, &wgtSymbol);
}
