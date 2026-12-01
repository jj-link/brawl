#pragma force_active on
#pragma optimization_level 1

struct Tree;
class Class_8042B6D0;

extern "C" void fn_8001259C(void* self, Tree* tree, Class_8042B6D0* callback, unsigned int kind);

extern "C" void fn_8001258C(void* self, Class_8042B6D0* callback, unsigned int kind) {
    Tree* tree = reinterpret_cast<Tree*>(static_cast<char*>(self) + 0x40);
    fn_8001259C(self, tree, callback, kind);
}
