/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSelectedParametersC1ERKS_=0x080a553c _ZN22CSelectedParameterListC1ERKS_=0x080a54a8 _ZN23CSelectedParameterNamesC1ERKS_=0x080997c4 */
class CSelectedParameterList {
public:
    CSelectedParameterList(const CSelectedParameterList &list);

private:
    int m_0[5];
};

class CSelectedParameterNames {
public:
    CSelectedParameterNames(const CSelectedParameterNames &names);

private:
    int m_0[4];
};

class CSelectedParameters {
public:
    CSelectedParameters(const CSelectedParameters &parameters);

private:
    CSelectedParameterList m_list;
    int m_20;
    CSelectedParameterNames m_names;
};

CSelectedParameters::CSelectedParameters(const CSelectedParameters &parameters)
    : m_list(parameters.m_list), m_20(parameters.m_20), m_names(parameters.m_names)
{
}
