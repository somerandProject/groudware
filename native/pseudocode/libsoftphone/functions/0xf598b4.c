// rea decompile_all
// name: FUN_00f598b4
// address: 0xf598b4
// body: available
// range: 0xf598b4-0xf59c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf59bac to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf59c2c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f598b4(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  
  iVar7 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    dVar10 = log((double)*(int *)(param_1 + 0x14));
    dVar11 = log((double)(long)**(int **)(param_1 + 0x40));
    iVar7 = (int)(dVar10 / dVar11);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar7 <= *(int *)(param_1 + 0xc)) {
    iVar1 = iVar7;
  }
  *(int *)(param_1 + 8) = iVar1;
  if (*(long *)(param_1 + 0x30) == 0) {
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59c3c to 00f59c4f has its CatchHandler @ 00f59c54 */
    FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
  }
  else {
    (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x28) + 0x48))
              ((long *)**(undefined8 **)(param_1 + 0x28),**(undefined8 **)(param_1 + 0x38));
    if (*(long *)(param_1 + 0x30) != 0) {
      uVar9 = (long)*(int *)(param_1 + 8) - 1;
      iVar7 = *(int *)(param_1 + 0x10);
      do {
        while( true ) {
          if ((long)uVar9 < 1) {
            uVar4 = (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x28) + 0x40))();
            **(undefined8 **)(param_1 + 0x38) = uVar4;
            return;
          }
          uVar3 = FUN_00f74fe8();
          if (*(long *)(param_1 + 0x30) == 0) {
            uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59b3c to 00f59b4f has its CatchHandler @ 00f59c80 */
            FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
            goto LAB_00f59c18;
          }
          uVar4 = (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x28) + 0x40))();
          *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar9 * 8) = uVar4;
          if (iVar7 < 1) break;
          puVar5 = operator_new(0x38);
          if (*(long *)(param_1 + 0x30) == 0) {
            uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59b84 to 00f59b97 has its CatchHandler @ 00f59c6c */
            FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
                    /* try { // try from 00f59b98 to 00f59baf has its CatchHandler @ 00f59c68 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
          }
          plVar8 = (long *)**(undefined8 **)(param_1 + 0x28);
                    /* try { // try from 00f599fc to 00f59a03 has its CatchHandler @ 00f59c94 */
          FUN_00f74d08(puVar5);
          *(undefined4 *)(puVar5 + 5) = 0;
          puVar5[1] = &PTR_LAB_013ed138;
          *puVar5 = &PTR_LAB_013ed0c0;
          pvVar6 = calloc((long)(int)uVar3,1);
          puVar5[3] = pvVar6;
          puVar5[6] = (long)(int)uVar3;
                    /* try { // try from 00f59a38 to 00f59a5b has its CatchHandler @ 00f59c9c */
          uVar4 = (**(code **)(*plVar8 + 0x40))(plVar8);
          puVar5[4] = uVar4;
          (**(code **)(*plVar8 + 0x20))(plVar8,puVar5[3],uVar3 & 0xffffffff);
          uVar3 = *(ulong *)(param_1 + 0x30);
          if (uVar3 <= uVar9) {
            uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59bbc to 00f59bcf has its CatchHandler @ 00f59c64 */
            FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
            goto LAB_00f59c18;
          }
          *(undefined8 **)(*(long *)(param_1 + 0x28) + uVar9 * 8) = puVar5;
          uVar9 = uVar9 - 1;
          iVar7 = iVar7 + -1;
          if (uVar3 == 0) goto LAB_00f59b54;
        }
        if (*(long *)(param_1 + 0x30) == 0) {
          uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59be0 to 00f59bf3 has its CatchHandler @ 00f59c60 */
          FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
          goto LAB_00f59c18;
        }
        uVar4 = (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x28) + 0x10))();
        if (*(ulong *)(param_1 + 0x30) <= uVar9) {
          uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59c04 to 00f59c17 has its CatchHandler @ 00f59c5c */
          FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
          goto LAB_00f59c18;
        }
        *(undefined8 *)(*(long *)(param_1 + 0x28) + uVar9 * 8) = uVar4;
        if ((((long)uVar3 < 0x400) && (*(char *)(param_1 + 0x70) != '\0')) &&
           (FUN_00f75b60(*(undefined8 *)(*(long *)(param_1 + 0x28) + uVar9 * 8),uVar3 & 0xffffffff),
           *(long *)(param_1 + 0x30) == 0)) {
          uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59ae4 to 00f59af7 has its CatchHandler @ 00f59c58 */
          FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
          goto LAB_00f59c18;
        }
        plVar8 = (long *)**(undefined8 **)(param_1 + 0x28);
        lVar2 = (**(code **)(*plVar8 + 0x40))(plVar8);
        (**(code **)(*plVar8 + 0x48))(plVar8,lVar2 + uVar3);
        uVar9 = uVar9 - 1;
      } while (*(long *)(param_1 + 0x30) != 0);
    }
LAB_00f59b54:
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59b60 to 00f59b73 has its CatchHandler @ 00f59c7c */
    FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
  }
LAB_00f59c18:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
}

