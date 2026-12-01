// rea decompile_all
// name: FUN_010b23f8
// address: 0x10b23f8
// body: available
// range: 0x10b23f8-0x10b24ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b23f8(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined3 uStack_34;
  undefined ***local_30;
  long *local_28;
  
  local_28 = (long *)*param_2;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = &local_58;
  *param_2 = 0;
  local_58 = &PTR_LAB_013f3268;
                    /* try { // try from 010b2434 to 010b2443 has its CatchHandler @ 010b24b0 */
  uStack_50 = param_3;
  local_48 = param_4;
  uStack_40 = param_5;
  FUN_010a6ca4(param_1,&local_28,&local_58,0x1c);
  if (local_30 != (undefined ***)0x0) {
                    /* try { // try from 010b2454 to 010b245b has its CatchHandler @ 010b24ac */
    (*(code *)(*local_30)[3])(local_30,&local_58);
    local_30 = (undefined ***)0x0;
  }
  plVar1 = local_28;
  if (local_28 != (long *)0x0) {
    if (*(int *)(*local_28 + -4) != 0) {
      pvVar3 = (void *)(*local_28 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar2 == 1) {
        operator_delete__(pvVar3);
      }
    }
    operator_delete(plVar1);
  }
  return;
}

