// rea decompile_all
// name: FUN_0067c430
// address: 0x67c430
// body: available
// range: 0x67c430-0x67c593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x67c590 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067c430(undefined8 *param_1,long param_2)

{
  undefined8 **ppuVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  char *local_78;
  undefined4 local_70 [4];
  long alStack_60 [2];
  undefined8 *local_50;
  undefined8 *local_40 [2];
  undefined8 *apuStack_30 [2];
  
  uVar3 = param_2 + 7U & 0xfffffffffffffff8;
  if (uVar3 == 0 || *(char *)(param_2 + 0x11f) != '\0') {
    if ((uVar3 == 0) || (*(char *)(param_2 + 0x11f) != '\x01')) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(0xf8);
      local_78 = "Unknown message variant";
      local_70[0] = 0x17;
                    /* try { // try from 0067c568 to 0067c56f has its CatchHandler @ 0067c594 */
      FUN_0107f418(puVar2,&local_78);
      *puVar2 = &PTR_FUN_013ad028;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&PTR_PTR_013acbf0,FUN_0065e6a0);
    }
    FUN_0067c748(&local_78);
    lVar4 = *(long *)((long)alStack_60 + *(long *)(local_78 + -0x18));
    param_1[2] = *(undefined8 *)((long)local_70 + *(long *)(local_78 + -0x18));
    param_1[4] = lVar4;
    if (lVar4 != 0) {
      *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
    }
    ppuVar1 = apuStack_30;
    param_1[3] = &PTR_FUN_013a97c0;
    *param_1 = &PTR_LAB_013acd10;
    param_1[1] = &PTR_LAB_013acd38;
    local_40[0] = &DAT_013a97e0;
  }
  else {
    FUN_0067c5a8(&local_78);
    lVar4 = *(long *)((long)alStack_60 + *(long *)(local_78 + -0x18));
    param_1[2] = *(undefined8 *)((long)local_70 + *(long *)(local_78 + -0x18));
    param_1[4] = lVar4;
    if (lVar4 != 0) {
      *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
    }
    ppuVar1 = local_40;
    param_1[3] = &PTR_FUN_013a97c0;
    *param_1 = &PTR_LAB_013acd10;
    param_1[1] = &PTR_LAB_013acd38;
    local_50 = &DAT_013a97e0;
  }
  FUN_0126cb58(ppuVar1);
  return;
}

