#include <gr/gr_yakumono.h>
struct Names { char laser[16]; char arm[12]; char hero[16]; };
extern Names lbl_57_data_14B0;
class HalberdGround : public grYakumono {
public:
    virtual void fn_57_650();
    virtual void fn_57_658();
    virtual void fn_57_78EC(float);
    virtual void fn_57_8118(float);
    virtual void fn_57_82F0(float);
};
#pragma force_active on
#pragma push
#pragma opt_propagation off
extern "C" void fn_57_77BC(HalberdGround* self, float delta) {
    Names* base = &lbl_57_data_14B0;
    self->grGimmick::update(delta);
    if (*(unsigned char*)((char*)self + 0xc8)) {
        self->fn_57_78EC(delta);
        self->fn_57_8118(delta);
        self->fn_57_82F0(delta);
        self->updateG3dProcCalcWorld();
        *(unsigned char*)((char*)self + 0x6c) &= ~0x02;
        if (*(int*)((char*)self + 0x168) != 0) {
            self->getNodeMatrix((Matrix*)((char*)*(int*)((char*)self + 0x168) + 0xf0), 0, "laserPosition");
            self->getNodeMatrix((Matrix*)((char*)*(int*)((char*)self + 0x168) + 0x120), 0, "armPosition");
            self->getNodeMatrix((Matrix*)((char*)*(int*)((char*)self + 0x168) + 0x180), 0, "hero2Position");
        }
    }
}
#pragma pop
