_Py_Specialize_CallKW(callable, next_instr, oparg + (self_or_null != NULL), &stack_pointer);
if (next_instr->op.code == CALL_KW_EXTERNAL)
{
  oparg = next_instr->op.arg;
}