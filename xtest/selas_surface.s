/* Instruction spellings selas accepts that selcc never emits.
   vendorchk.py folds selcc's own output into shapes, so the parts of
   the assembler the compiler does not use go unchecked; run
   `vendorchk.py selas_surface.s` to cover them against easm21k. */
.SECTION/PM seg_pmco;
.GLOBAL surf;
surf:
    R3 = LSHIFT R4 BY 5;
    R3 = LSHIFT R4 BY -5;
    R3 = ASHIFT R4 BY 5;
    R3 = ASHIFT R4 BY -5;
    R3 = ROT R4 BY 5;
    R3 = ROT R4 BY -5;
    R3 = R3 OR LSHIFT R4 BY 5;
    R3 = R3 OR LSHIFT R4 BY -5;
    R3 = R3 OR ASHIFT R4 BY 5;
    R3 = BSET R4 BY 5;
    R3 = BCLR R4 BY 5;
    R3 = BTGL R4 BY 5;
    BTST R4 BY 5;
    R3 = FEXT R4 BY 5:11;
    R3 = FDEP R4 BY 5:11;
    R3 = FEXT R4 BY 5:11 (SE);
    R3 = FDEP R4 BY 5:11 (SE);
    R3 = R3 OR FDEP R4 BY 5:11;
    R3 = R3 OR FDEP R4 BY 5:11 (SE);
    R3 = LSHIFT R4 BY R5;
    R3 = ASHIFT R4 BY R5;
    R3 = ROT R4 BY R5;
    R3 = R3 OR LSHIFT R4 BY R5;
    R3 = R3 OR ASHIFT R4 BY R5;
    R3 = FEXT R4 BY R5;
    R3 = FDEP R4 BY R5;
    R3 = FEXT R4 BY R5 (SE);
    R3 = FDEP R4 BY R5 (SE);
    R3 = R3 OR FDEP R4 BY R5;
    R3 = BSET R4 BY R5;
    R3 = BCLR R4 BY R5;
    R3 = BTGL R4 BY R5;
    BTST R4 BY R5;
    R3 = EXP R4;
    R3 = EXP R4 (EX);
    R3 = LEFTZ R4;
    R3 = LEFTO R4;
    R3 = FPACK F4;
    F3 = FUNPACK R4;
    RTS;
