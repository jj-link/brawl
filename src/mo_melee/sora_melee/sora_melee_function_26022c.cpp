#include <types.h>
#include <gr/ground.h>
#include <ut/ut_nw.h>
#pragma force_active on

void Ground::setVisibility(u32 visibility) {
    if (m_resFile.ptr() != 0) {
        m_isVisible = visibility & 1;
        nw4r::g3d::ScnMdlSimple* model;
        u32 offset;
        u32 count = m_modelAnimNum;
        if (m_isVisible) {
            u32 i = 0;
            offset = 0;
            for (; i < count; offset += 4, ++i) {
                (*reinterpret_cast<nw4r::g3d::ScnMdlSimple**>(reinterpret_cast<char*>(m_sceneModels) + offset))->SetScnObjOption(0x10001, 0);
            }
            model = m_sceneModels[0];
            if (model != 0) {
                model->SetScnObjOption(1, *(u32*)((char*)this + 0x74));
                model->SetScnObjOption(2, *(u32*)((char*)this + 0x78));
                model->SetScnObjOption(3, *(u32*)((char*)this + 0x7C));
                model->SetScnObjOption(4, *(u32*)((char*)this + 0x80));
                model->SetScnObjOption(5, *(u32*)((char*)this + 0x84));
                model->SetScnObjOption(6, *(u32*)((char*)this + 0x88));
                model->SetScnObjOption(7, *(u32*)((char*)this + 0x8C));
                model->SetScnObjOption(8, *(u32*)((char*)this + 0x90));
                model->SetScnObjOption(9, *(u32*)((char*)this + 0x94));
                nwSMSetVisibility(model, true);
            }
        } else {
            for (u32 i = 0, offset = 0; i < count; offset += 4, ++i) {
                (*reinterpret_cast<nw4r::g3d::ScnMdlSimple**>(reinterpret_cast<char*>(m_sceneModels) + offset))->SetScnObjOption(0x10001, 1);
            }
            model = m_sceneModels[0];
            if (model != 0) {
                nwSMSetVisibility(model, false);
                model->SetScnObjOption(1, 1);
                model->SetScnObjOption(2, 1);
                model->SetScnObjOption(3, 1);
                model->SetScnObjOption(4, 1);
                model->SetScnObjOption(5, 1);
                model->SetScnObjOption(6, 1);
                model->SetScnObjOption(7, 1);
                model->SetScnObjOption(8, 1);
                model->SetScnObjOption(9, 0);
            }
        }
    }
}
