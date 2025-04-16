_Py_Specialize_Call(callable, next_instr, oparg + (self_or_null != NULL),&stack_pointer);
if(next_instr->op.code == CALL_EXTERNAL){
    oparg = next_instr->op.arg;
}