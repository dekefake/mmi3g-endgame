/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CDSIRequestC1ERKsRK14CDSIAttributes=0x086fd768 memcpy=0x08049910 */
class CDSIAttributes {
public:
    int m_data[5];
};

class CDSIRequest {
public:
    CDSIRequest(const short &id, const CDSIAttributes &attributes);

private:
    short m_id;
    CDSIAttributes m_attributes;
};

CDSIRequest::CDSIRequest(const short &id, const CDSIAttributes &attributes) : m_id(id), m_attributes(attributes)
{
}
