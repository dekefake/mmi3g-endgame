/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
const char *at_cmerText __asm__("d_083b0c34") = "\r\n+CMER:(3),(0),(0),(0,2)\r\nOK\r\n";

const char *at_cmeeText __asm__("d_083b0c38") = "\r\n+CMEE: (0,1)\r\nOK\r\n";

const char *RcCtrl_ResultNames[] __asm__("d_083b0c3c") = {
    "RC_CTRL_TIMEOUT", "RC_CTRL_OK", "RC_CTRL_ERROR", "RC_CTRL_PARAMETER_ERROR", "RC_CTRL_ABORTED", 0
};

const char *chat_hangup __asm__("d_083b2660") = "TIMEOUT 15  WAIT 3 ESCAPE   +++  WAIT 3 ''   AT  OK   ATH  OK  '' ";

const char *chat_reset __asm__("d_083b2664") = "TIMEOUT 5  WAIT 2 ESCAPE   +++  ''   AT  OK  '' ";

const char *gphonecops_cmds[] __asm__("d_083b5708") = {
    "AT+COPS=3,2\r", "AT+COPS=3,0\r"
};
