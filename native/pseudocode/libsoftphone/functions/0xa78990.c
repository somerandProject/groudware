// rea decompile_all
// name: FUN_00a78990
// address: 0xa78990
// body: available
// range: 0xa78990-0xa78a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a78990(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined **local_60;
  undefined8 uStack_58;
  long *local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  long *local_18;
  
  uVar4 = FUN_00bb8808();
  local_50 = (long *)*param_3;
  if (local_50 != (long *)0x0) {
    *(int *)((long)local_50 + 0xa4) = *(int *)((long)local_50 + 0xa4) + 2;
  }
  local_38 = &local_60;
  uStack_48 = 0;
  local_41 = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d4e20;
                    /* try { // try from 00a789ec to 00a789fb has its CatchHandler @ 00a78a74 */
  uStack_58 = param_2;
  local_18 = local_50;
  FUN_00ae2ec4(param_1,uVar4,&local_18,&local_60);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00a78a0c to 00a78a13 has its CatchHandler @ 00a78a70 */
    (*(code *)(*local_38)[3])(local_38,&local_60);
    local_38 = (undefined ***)0x0;
  }
  plVar3 = local_18;
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 00a78a30 to 00a78a37 has its CatchHandler @ 00a78a6c */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

