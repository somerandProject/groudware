// rea decompile_all
// name: FUN_00e987bc
// address: 0xe987bc
// body: available
// range: 0xe987bc-0xe9889b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e987bc(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  int local_a0 [4];
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  ulong local_80;
  int local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_58 = 0;
  local_60 = &DAT_002bc31a;
  FUN_010bbbe0(&local_50,param_2,&local_60);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00e9880c to 00e98817 has its CatchHandler @ 00e988a8 */
  uVar1 = FUN_0121d03c(param_1,&local_40);
  local_68 = 1;
  local_70 = &DAT_002c6263;
                    /* try { // try from 00e9882c to 00e98833 has its CatchHandler @ 00e988a4 */
  uVar1 = FUN_0121d03c(uVar1,&local_70);
  stack0xffffffffffffff6c = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  uStack_8e = 0;
  uStack_8c = 0;
  local_a0[0] = 1;
                    /* try { // try from 00e98850 to 00e98857 has its CatchHandler @ 00e988a0 */
  FUN_0104f968(local_a0,*(undefined2 *)(param_2 + 0x24));
  local_80 = (ulong)local_a0 | 4;
  local_78 = local_a0[0] + -1;
                    /* try { // try from 00e9886c to 00e98877 has its CatchHandler @ 00e9889c */
  uVar1 = FUN_0121d03c(uVar1,&local_80);
  FUN_0121c4d4(&local_50);
  return uVar1;
}

