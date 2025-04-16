_Py_Specialize_BinaryOp(lhs, rhs, next_instr, oparg, LOCALS_ARRAY,&stack_pointer);
//fprintf(stderr, "Specialized binary operation\n");
if(next_instr->op.code == BINARY_OP_EXTERNAL){
    oparg = next_instr->op.arg;
}