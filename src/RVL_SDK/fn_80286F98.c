#pragma force_active on

typedef enum _va_arg_type
{
  arg_ARGPOINTER,
  arg_WORD,
  arg_DOUBLEWORD,
  arg_ARGREAL
} _va_arg_type;
typedef struct __va_list_struct
{
  char gpr;
  char fpr;
  char *input_arg_area;
  char *reg_save_area;
} va_list[1];
void *__va_arg(va_list argp, int type);
typedef signed long intptr_t;
typedef unsigned long uintptr_t;
typedef intptr_t ptrdiff_t;
typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef unsigned long long u64;
typedef signed long long s64;
typedef unsigned long u32;
typedef signed long s32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef double f64;
typedef int UNKWORD;
typedef void UNKTYPE;
enum 
{
  FALSE,
  TRUE
};
typedef int BOOL;
typedef void (*funcptr_t)(void);
typedef f32 Mtx[3][4];
typedef f32 Mtx44[4][4];
typedef struct Vec
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
typedef struct Quaternion
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Quaternion;
void PSMTXIdentity(Mtx);
void PSMTXCopy(const Mtx, Mtx);
void PSMTXConcat(const Mtx, const Mtx, Mtx);
void PSMTXConcatArray(const Mtx, const Mtx, Mtx, u32);
void PSMTXTranspose(const Mtx, Mtx);
u32 PSMTXInverse(const Mtx, Mtx);
u32 PSMTXInvXpose(const Mtx, Mtx);
void PSMTXRotRad(Mtx, f32, char);
void PSMTXRotTrig(Mtx, f32, f32, char);
void PSMTXRotAxisRad(Mtx, const Vec *, f32);
void PSMTXTrans(Mtx, f32, f32, f32);
void PSMTXTransApply(const Mtx, Mtx, f32, f32, f32);
void PSMTXScale(Mtx, f32, f32, f32);
void PSMTXScaleApply(const Mtx, Mtx, f32, f32, f32);
void PSMTXQuat(Mtx, const Quaternion *);
void C_MTXLookAt(Mtx, const Vec *, const Vec *, const Vec *);
void C_MTXLightFrustum(Mtx, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void C_MTXLightPerspective(Mtx, f32, f32, f32, f32, f32, f32);
void C_MTXLightOrtho(Mtx, f32, f32, f32, f32, f32, f32, f32, f32);
#pragma fp_contract on
extern const float lbl_805A3D70;
typedef struct Vec4
{
  float x;
  float y;
  float z;
  float w;
} __attribute__((aligned(16))) Vec4;
typedef struct TransformState
{
  Mtx matrix;
  Vec4 translation;
  Vec4 pointA;
  Vec4 pointB;
  Vec4 cachedRotation;
  Vec4 rotation;
  Vec4 localOffset;
  Vec4 zero;
} TransformState;
void fn_80286F98(const Vec4 *p, TransformState *s)
{
  Vec4 delta;
  float deltaX;
  float deltaZ;
  float basisXY;
  float yProduct;
  float inputY;
  float new_var;
  const float zero = lbl_805A3D70;
  float deltaY;
  float offsetX;
  float offsetZ;
  float *basisZ;
  offsetX = s->localOffset.x;
  offsetZ = s->localOffset.z;
  basisZ = s->matrix[2];
  {
    float partialX;
    float partialY;
    float partialZ;
    float savedW;
    float translatedW;
    s->zero.w = zero;
    s->zero.z = zero;
    s->zero.y = zero;
    s->zero.x = zero;
    partialX = (yProduct = (partialZ = s->localOffset.y));
    partialX = partialX * s->matrix[1][0];
    yProduct = s->localOffset.y * s->matrix[1][1];
    partialY = yProduct;
    partialZ = partialZ * s->matrix[1][2];
    s->translation.x = p->x;
    s->translation.y = p->y;
    s->translation.z = p->z;
    savedW = s->pointA.w;
    translatedW = p->w + zero;
    s->pointB.w = translatedW;
    s->pointA.w = translatedW;
    delta.x = (partialX + (offsetX * s->matrix[0][0])) + (offsetZ * s->matrix[2][0]);
    delta.y = (partialY + (offsetX * s->matrix[0][1])) + (offsetZ * basisZ[1]);
    {
      float basisXZ = s->matrix[0][2];
      delta.z = (partialZ + (offsetX * basisXZ)) + (offsetZ * s->matrix[2][2]);
    }
    s->translation.w = p->w;
    deltaY = delta.y;
    inputY = p->y;
    deltaZ = delta.z;
    new_var = delta.x;
    s->pointA.x = p->x + new_var;
    s->pointA.y = inputY + deltaY;
    s->pointA.z = p->z + deltaZ;
    s->pointB.x = p->x + new_var;
    s->pointB.y = p->y + deltaY;
    s->pointB.z = p->z + deltaZ;
    s->cachedRotation.x = s->rotation.x;
    s->cachedRotation.y = s->rotation.y;
    s->cachedRotation.z = s->rotation.z;
    s->cachedRotation.w = s->rotation.w;
    s->pointA.w = savedW;
    s->pointB.w = zero;
  }
  delta.w = zero;
}
