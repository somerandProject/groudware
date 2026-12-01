// rea decompile_all
// name: FUN_012ec764
// address: 0x12ec764
// body: available
// range: 0x12ec764-0x12ec85b inclusive
// range: 0x12ec8a8-0x12ec8f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012ec764(long *param_1)

{
  int iVar1;
  long local_70;
  undefined8 *local_68 [2];
  long alStack_58 [2];
  undefined **local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined **local_30;
  long local_28;
  
  (**(code **)(*param_1 + 0x28))(param_1,1);
  iVar1 = FUN_006af304(&DAT_014a8e98);
  if (iVar1 < 0x1a) {
    local_40 = (undefined **)((ulong)local_40._4_4_ << 0x20);
    local_38 = 0;
                    /* try { // try from 012ec8d8 to 012ec8e3 has its CatchHandler @ 012ec8f8 */
    FUN_0064f3cc((long)param_1 + *(long *)(*param_1 + -0x18),&DAT_014a80e0,alStack_58 + 8);
    return;
  }
  FUN_01302e74(&local_70);
  local_38 = *(undefined8 *)((long)local_68 + *(long *)(local_70 + -0x18));
  local_28 = *(long *)((long)alStack_58 + *(long *)(local_70 + -0x18));
  if (local_28 != 0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
  local_30 = &PTR_FUN_013a97c0;
  local_48 = &PTR_LAB_013fdd68;
  local_40 = &PTR_LAB_013fdd90;
                    /* try { // try from 012ec7f0 to 012ec807 has its CatchHandler @ 012ec85c */
  FUN_012ecd94(&DAT_014a7f00,param_1,alStack_58 + 2);
  local_40 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_30);
  local_68[0] = &DAT_013a97e0;
  FUN_0126cb58(alStack_58);
  return;
}

