/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN31CSPHCarSuspensionControlRequestC1ER14CHBInputStream=0x09166480 */

class CHBInputStream;

class CSPHCarSuspensionControlRequest {
public:
    CSPHCarSuspensionControlRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarSuspensionControlRequest &value) __asm__("FUN_09166440");

CSPHCarSuspensionControlRequest::CSPHCarSuspensionControlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
