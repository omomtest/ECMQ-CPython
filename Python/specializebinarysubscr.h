_Py_Specialize_BinarySubscr(container, sub, next_instr,&stack_pointer);
if(next_instr->op.code == BINARY_SUBSCR_EXTERNAL){
    oparg = next_instr->op.arg;
}