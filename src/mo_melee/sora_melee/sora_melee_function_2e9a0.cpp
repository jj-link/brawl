#include <types.h>
#include <so/ground/so_ground_shape_impl.h>
#include <sr/sr_common.h>
#pragma force_active on

struct GroundShapeData {
    u8 kind;
};

struct CollStatusFlags {
    bool first : 1;
    u8 nextByte;
    u8 : 3;
    bool tracer : 1;
};

extern "C" grCollStatus* fn_8013344C(Heaps::HeapType, int, int);

extern "C" void fn_27_2E9A0(soGroundShapeImpl* shape, int taskId,
                            const GroundShapeData* data, Heaps::HeapType heap,
                            bool calcLineMove, grCollStatusEventReceiver* receiver) {
    switch (data->kind) {
    case soGroundShapeImpl::Shape_Rhombus_Modify:
    case soGroundShapeImpl::Shape_Rhombus:
    case soGroundShapeImpl::Shape_Rhombus_Follow_Node:
        shape->m_collStatus = fn_8013344C(heap, 2, 0);
        break;
    }

    reinterpret_cast<CollStatusFlags*>(reinterpret_cast<u8*>(shape->m_collStatus) + 0x71)->first = false;
    shape->m_collStatus->m_isCalcLineMove = calcLineMove;
    *reinterpret_cast<grCollStatusEventReceiver**>(shape->m_collStatus->_spacer4) = receiver;
    shape->m_collStatus->m_isEventToGround = false;
    shape->m_collStatus->m_taskId = taskId;
    reinterpret_cast<CollStatusFlags*>(reinterpret_cast<u8*>(shape->m_collStatus) + 0x71)->tracer = false;
    *reinterpret_cast<const GroundShapeData**>(shape->_0) = data;
    shape->m_shapeKind = static_cast<soGroundShapeImpl::ShapeKind>(data->kind);
}
