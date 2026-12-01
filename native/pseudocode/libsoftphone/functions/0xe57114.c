// rea decompile_all
// name: FUN_00e57114
// address: 0xe57114
// body: available
// range: 0xe57114-0xe5723f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e57114(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long *local_50;
  int local_48;
  long *local_40;
  undefined8 local_38;
  
  if (*(int *)(param_1 + 0x10) != 1) {
    return;
  }
  pvVar4 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar4 == (void *)0x0) {
LAB_00e57164:
    FUN_0109ef70(param_1 + 0x50);
  }
  else {
    FUN_00e5daa4(pvVar4);
    operator_delete(pvVar4);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00e57178;
    if (*(int *)(param_1 + 0x10) == 1) goto LAB_00e57164;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00e57820(param_1);
LAB_00e57178:
  plVar2 = *(long **)(param_1 + 0x18);
  lVar3 = *plVar2;
  iVar1 = *(int *)(lVar3 + 0x14) + 1;
  *(int *)(lVar3 + 0x14) = iVar1;
  if (iVar1 == *(int *)(lVar3 + 8)) {
    local_48 = *(int *)(param_1 + 0x20);
    local_40 = plVar2 + 1;
    pvVar4 = (void *)*plVar2;
    local_38 = CONCAT44(local_38._4_4_,local_48 + -1);
    local_50 = plVar2;
    FUN_00e5e3bc(&local_50,&local_40);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    lVar3 = *(long *)((long)pvVar4 + 0x18);
    if (lVar3 != 0) {
      plVar2 = *(long **)(lVar3 + 0x78);
      local_40 = (long *)0x0;
      local_38 = 0;
      *(undefined8 *)(lVar3 + 0x78) = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
      if (*(int *)(lVar3 + 0x70) != 1) {
        *(undefined4 *)(lVar3 + 0x70) = 1;
                    /* try { // try from 00e57210 to 00e57213 has its CatchHandler @ 00e57240 */
        FUN_0109f05c(lVar3 + 0x90);
      }
    }
    FUN_008ee6b4(pvVar4);
    operator_delete(pvVar4);
  }
  FUN_00e5a9f8(param_1);
  return;
}

