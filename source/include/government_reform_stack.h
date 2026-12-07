#pragma once

#include "clausewitz/pdx_core/persistent.h"
#include "clausewitz/pdx_core/fixedpoint.h"
#include "clausewitz/pdx_core/list.h"
#include "clausewitz/pdx_core/pdxarray.h"
#include "clausewitz/pdx_core/text.h"
#include "countrytag.h"
#include <boost/variant.hpp>
#include <cstdint>
#include <memory>

class CGovernmentReform;
class CRootTrigger;
class CFactionType;
struct STokenModifierEffect;
class CTradeGoods;

namespace NReformAttributeSet
{
using SValue = boost::variant<bool, int, CFixedPoint, CString, CPdxArray<int, int>, CRootTrigger,
    CList<const CFactionType *>, CPdxArray<int, int>,
    CPdxArray<std::unique_ptr<STokenModifierEffect>, int>, CPdxArray<const CTradeGoods *, int>>;

class SValueCache
{
private:
    const SValue *_Values[76];                                         
};
}                                 

class CGovernmentReformStack : public CPersistent
{
public:
    ~CGovernmentReformStack() override;                                                                            
    void WriteMembers(CWriter &Writer) override;                                                                                       
    void ReadMember(CReader &Reader, int Type) override;                                                                              

    bool IsNomad() const;                                                       

private:
    uint8_t m_pad0xc[0x10 - 0xc];                            
    const CGovernmentReform *_pDefaultsReform;                
    uint8_t m_pad0x18[0x40 - 0x18];                                                 
    uint8_t m_pad0x40[0x58 - 0x40];                                                      
    NReformAttributeSet::SValueCache _AttributeCache;         
    uint8_t m_pad0x2b8[0x2e0 - 0x2b8];                                                          
    uint8_t m_pad0x2e0[0x2f8 - 0x2e0];                         
};
