#pragma force_active on
extern void fn_801D7E9C(void *, void *, void *);

#pragma push
#pragma opt_propagation off
void fn_801D7FC4(void *context, void *unused)
{
    int offset = 1;

    fn_801D7E9C(context, unused, (char *)context + offset - 1);
}
#pragma pop
