#include <gf/gf_camera.h>
#include <mt/mt_matrix.h>
#include <it/item.h>
#pragma force_active on
struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
 virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
 virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void processCamera();
 virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
 virtual void slot16(); virtual void renderOpa(); virtual void slot18(); virtual void slot19();
 virtual void slot20(); virtual void init(); virtual void slot22(); virtual void slot23();
 virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
 virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
 virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
 virtual void slot36(); virtual void slot37(); virtual void slot38(); virtual void slot39();
 virtual void slot40(); virtual void slot41(); virtual void slot42(); virtual void slot43();
};
extern "C" const float lbl_27_rodata_46C8[];
extern "C" double fn_80400AB8(double);
extern "C" void fn_27_28F8FC(BaseItem*, float);
extern "C" void fn_27_29AAC0(void*, BaseItem* self) {
 const float* k = lbl_27_rodata_46C8;
 soPostureModule* pos;
 const soModuleEnumeration* modules = self->m_moduleAccesser->m_enumerationStart;
 pos = modules->m_postureModule;
 soWorkManageModule* work = modules->m_workManageModule;
 gfCamera* camera;
 if (gfCameraManager::getManager() != 0) {
  gfCameraManager* manager = gfCameraManager::getManager();
  camera = &manager->m_cameras[0];
 } else {
  camera = 0;
 }
 if (camera != 0) {
  Vec3f local(work->getFloat(BaseItem::Instance::Work::Float_Value_1), work->getFloat(BaseItem::Instance::Work::Float_Value_2), work->getFloat(BaseItem::Instance::Work::Float_Value_3));
  gfCamera& cam = *camera;
  Matrix matrix((Matrix*)((char*)&cam + 0x30));
  float numerator = (float)fn_80400AB8(*(const double*)(k + 26));
  float fov = cam.unkD0;
  float denominator = (float)fn_80400AB8(fov);
  float ratio = denominator <= k[5] ? k[0] : numerator / denominator;
  local.m_z *= ratio * ratio;
  if (cam.m_near > k[11]) {
   float scale = cam.m_near / k[11];
   local.m_z *= scale;
   fn_27_28F8FC(self, scale);
  }
  Vec3f result, rotation;
  matrix.mulPos(&local, &result);
  matrix.getRotate(&rotation);
  pos->setPos(&result);
  float units = k[28];
  float x;
  float z = rotation.m_z;
  float y = rotation.m_y;
  x = rotation.m_x;
  Vec3f degrees;
  float ry = units * y;
  float rx = units * x;
  float rz = units * z;
  degrees.m_z = rz;
  degrees.m_x = rx;
  degrees.m_y = ry - k[29];
  pos->setRot(&degrees, 0);
  reinterpret_cast<Object_vptr_3c*>(self)->slot43();
 }
}