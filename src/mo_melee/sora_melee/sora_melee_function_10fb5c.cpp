#include <ft/ft_audience_manager.h>
#include <sr/sr_common.h>
#pragma force_active on
extern "C" void* fn_27_10FC94(void*);
extern "C" const unsigned char lbl_27_data_26D20[];
namespace {
struct ManagerLayout {
    ftAudienceImpl* audienceImpl;
    ftAudienceNull nullAudience;
    ftAudience* activeAudience;

    ManagerLayout() : activeAudience(reinterpret_cast<ftAudience*>(&(*reinterpret_cast<const void**>(&nullAudience) = lbl_27_data_26D20))) {
        void* o = operator new(sizeof(ftAudienceImpl), Heaps::System);
        if (o) o = fn_27_10FC94(o);
        audienceImpl = static_cast<ftAudienceImpl*>(o);
    }
};
}
extern "C" void fn_27_10FB5C() {
    g_ftAudienceManager = reinterpret_cast<ftAudienceManager*>(new (Heaps::System) ManagerLayout);
}
