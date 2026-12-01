// rea decompile_all
// name: FUN_00f25a80
// address: 0xf25a80
// body: available
// range: 0xf25a80-0xf25c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf25c58 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f25a80(long param_1)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  byte *pbVar13;
  
  if ((*(char *)(param_1 + 0x1d0) != '\0') || (*(char *)(param_1 + 0x1d1) != '\0')) {
    plVar5 = *(long **)(param_1 + 0x1b8);
    while (plVar5 != (long *)(param_1 + 0x1c0)) {
      if ((*(char *)(param_1 + 0x1d1) != '\0') && ((long *)plVar5[5] != (long *)0x0)) {
        (**(code **)(*(long *)plVar5[5] + 8))();
      }
      plVar6 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar6 = plVar5 + 2;
        bVar3 = *(long **)*plVar6 != plVar5;
        plVar5 = (long *)*plVar6;
        if (bVar3) {
          do {
            lVar10 = *plVar6;
            plVar6 = (long *)(lVar10 + 0x10);
            plVar5 = (long *)*plVar6;
          } while (*(long *)*plVar6 != lVar10);
        }
      }
      else {
        do {
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00f2becc(param_1 + 0x1b8,*(undefined8 *)(param_1 + 0x1c0));
  *(long *)(param_1 + 0x1b8) = param_1 + 0x1c0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    puVar7 = (undefined1 *)(param_1 + 0x49);
    *(byte *)(param_1 + 0x48) = 0;
  }
  else {
    puVar7 = *(undefined1 **)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  *puVar7 = 0;
  puVar11 = *(undefined8 **)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (puVar11 != (undefined8 *)0x0) {
    pbVar13 = (byte *)*puVar11;
    if (pbVar13 != (byte *)0x0) {
      pbVar8 = (byte *)puVar11[1];
      if (pbVar8 == pbVar13) {
        pbVar8 = pbVar13;
      }
      else {
        bVar1 = pbVar8[-0x18];
        pbVar2 = pbVar8 + -0x18;
        while( true ) {
          if ((bVar1 & 1) != 0) {
            operator_delete(*(void **)(pbVar8 + -8));
          }
          if (pbVar13 == pbVar2) break;
          bVar1 = pbVar2[-0x18];
          pbVar8 = pbVar2;
          pbVar2 = pbVar2 + -0x18;
        }
        pbVar8 = (byte *)*puVar11;
      }
      puVar11[1] = pbVar13;
      operator_delete(pbVar8);
    }
    operator_delete(puVar11);
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
  FUN_00f25ccc(param_1);
  uVar9 = *(ulong *)(param_1 + 0x1a8);
  *(undefined2 *)(param_1 + 0x1fc) = 0;
  if (uVar9 != 0) {
    uVar12 = 0;
    do {
      if (uVar9 <= uVar12) {
        uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f25c30 to 00f25c43 has its CatchHandler @ 00f25c5c */
        FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x1a0) + uVar12 * 8) + 0x158) = 0;
      FUN_00f32f4c();
      uVar9 = *(ulong *)(param_1 + 0x1a8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar9);
  }
  *(undefined8 *)(param_1 + 0x240) = 0;
  return;
}

