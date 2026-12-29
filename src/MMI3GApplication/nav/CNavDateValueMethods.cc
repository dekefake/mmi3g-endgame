/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavContainerReader {
public:
    void readContainer() __asm__("FUN_08e3f09c");

    int m_0;
};

class CNavDateValue {
public:
    void doVf08() __asm__("FUN_08e3ec04");
    void vf08() __asm__("FUN_08e3ec60");
};

class CNavDeviationParameter : public CNavContainerReader {
public:
    void readContainer() __asm__("FUN_08e3e87c");
};

void CNavDeviationParameter::readContainer()
{
    CNavContainerReader::readContainer();
}

void CNavDateValue::vf08()
{
    doVf08();
}
