// rea decompile_all
// name: FUN_00cfdb00
// address: 0xcfdb00
// body: available
// range: 0xcfdb00-0xcfdc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfdb00(long param_1,undefined8 *param_2)

{
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  long lStack_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long lStack_58;
  undefined4 local_50;
  undefined1 auStack_48 [24];
  void *local_18;
  
  uStack_68 = param_2[1];
  local_70 = *param_2;
  FUN_00cfe928(&local_60,param_1,param_1 + 0xa0,&local_70);
  if (local_60 != 0) {
                    /* try { // try from 00cfdb48 to 00cfdb87 has its CatchHandler @ 00cfdc50 */
    FUN_0122b888(&local_18,lStack_58 + 0x10,local_50);
    if (local_18 != (void *)0x0) {
      FUN_0122c6f4(local_18);
      operator_delete(local_18);
    }
    local_18 = (void *)0xffffffffffffffff;
    FUN_00cf2f44(*(undefined8 *)(param_1 + 8),auStack_48);
    FUN_00cec8e8(*(undefined8 *)(param_1 + 8));
  }
  uStack_a8 = param_2[1];
  local_b0 = *param_2;
                    /* try { // try from 00cfdb94 to 00cfdba7 has its CatchHandler @ 00cfdc4c */
  FUN_00cfe928(&local_98,param_1,param_1 + 0xb8,&local_b0);
  lStack_58 = lStack_90;
  local_60 = local_98;
  local_50 = local_88;
  FUN_0121cd54(auStack_48,auStack_80,0,0x7fffffff);
  FUN_0121c4d4(auStack_80);
  if (local_60 != 0) {
                    /* try { // try from 00cfdbf4 to 00cfdc2f has its CatchHandler @ 00cfdc50 */
    FUN_0122b888(&local_b8,lStack_58 + 0x10,local_50);
    if (local_b8 != (void *)0x0) {
      FUN_0122c6f4(local_b8);
      operator_delete(local_b8);
    }
    local_b8 = (void *)0xffffffffffffffff;
    FUN_00cf2f44(*(undefined8 *)(param_1 + 8),auStack_48);
    FUN_00cec8e8(*(undefined8 *)(param_1 + 8));
  }
  FUN_0121c4d4(auStack_48);
  return;
}

