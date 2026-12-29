/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDBErrorList;

class CPNavUpdateCtrl {
public:
    void sendCheckResultsToSwdl(const CDBErrorList &errors) __asm__("FUN_0858c310");
    void updateStateOfOperation() __asm__("FUN_0858d9e0");
    void reportCheckResults(const CDBErrorList &errors) __asm__("FUN_0858e064");
};

void CPNavUpdateCtrl::reportCheckResults(const CDBErrorList &errors)
{
    sendCheckResultsToSwdl(errors);
    updateStateOfOperation();
}
