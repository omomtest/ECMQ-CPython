                int result = _PyExternal_TrySpecialize(next_instr,&stack_pointer,(_PyCache *)cache);
                if(result){
                    oparg = next_instr->op.arg;
                    //_Py_CODEUNIT* tmp = next_instr + 6;
                    //fprintf(stderr,"before dispatch with arg %d\n",tmp->op.code);
                }