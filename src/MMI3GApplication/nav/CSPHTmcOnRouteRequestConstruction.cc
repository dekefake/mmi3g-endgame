/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSPHTmcOnRouteRequestC1ER14CHBInputStream=0x0906fc50 */

class CHBInputStream;

class CSPHTmcOnRouteRequest {
public:
    CSPHTmcOnRouteRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcOnRouteRequest &value) __asm__("FUN_0906fc30");

CSPHTmcOnRouteRequest::CSPHTmcOnRouteRequest(CHBInputStream &stream)
{
    stream >> *this;
}
