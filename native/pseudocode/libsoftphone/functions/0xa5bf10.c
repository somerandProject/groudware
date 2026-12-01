// rea decompile_all
// name: FUN_00a5bf10
// address: 0xa5bf10
// body: available
// range: 0xa5bf10-0xa5c06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5bf10(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined ***pppuVar3;
  undefined8 uVar4;
  undefined **local_58;
  long lStack_50;
  undefined8 local_48;
  undefined7 uStack_40;
  undefined1 local_39;
  undefined7 uStack_38;
  undefined ***local_30;
  long local_28;
  
  FUN_0097db8c(*param_2,2);
  (**(code **)(**(long **)(param_1 + 8) + 0x20))(*(long **)(param_1 + 8),*param_2);
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == *(int *)(param_1 + 0x44)) {
    FUN_00a6f288((long *)(param_1 + 0x38),(long)iVar1,0,param_2,1);
  }
  else {
    lVar2 = *param_2;
    *(long *)(*(long *)(param_1 + 0x38) + (long)iVar1 * 8) = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 0xa4) = *(int *)(lVar2 + 0xa4) + 1;
    }
    *(int *)(param_1 + 0x40) = iVar1 + 1;
  }
  if (*(char *)(param_1 + 0x130) != '\0') {
    return;
  }
  local_30 = &local_58;
  local_48 = 0;
  uStack_40 = 0;
  local_39 = 0;
  uStack_38 = 0;
  local_58 = &PTR_LAB_013d4590;
                    /* try { // try from 00a5bfe4 to 00a5c033 has its CatchHandler @ 00a5c070 */
  lStack_50 = param_1;
  local_28 = param_1;
  lVar2 = FUN_00a6cf7c(*(long *)(param_1 + 8) + 0x70,&local_28);
  pppuVar3 = *(undefined ****)(lVar2 + 0x28);
  if (pppuVar3 != local_30) {
    if (pppuVar3 != (undefined ***)0x0) {
      (*(code *)(*pppuVar3)[3])(pppuVar3,lVar2);
      *(undefined8 *)(lVar2 + 0x28) = 0;
    }
    if (local_30 == (undefined ***)0x0) goto LAB_00a5c054;
    uVar4 = (*(code *)(*local_30)[1])(local_30,lVar2);
    *(undefined8 *)(lVar2 + 0x28) = uVar4;
    pppuVar3 = local_30;
  }
  if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00a5c048 to 00a5c04f has its CatchHandler @ 00a5c06c */
    (*(code *)(*pppuVar3)[3])(pppuVar3,&local_58);
  }
LAB_00a5c054:
  *(undefined1 *)(param_1 + 0x130) = 1;
  return;
}

