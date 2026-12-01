// rea decompile_all
// name: FUN_00d210b4
// address: 0xd210b4
// body: available
// range: 0xd210b4-0xd21173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d210b4(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_60;
  uint local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined8 local_40;
  uint local_38;
  
  uVar2 = *(undefined8 *)
           ((long)&PTR_s_aardvark_013e4d08 + ((ulong)(*(uint *)(param_1 + 0x6c0) >> 0x14) & 0xff0));
                    /* try { // try from 00d210e8 to 00d210f3 has its CatchHandler @ 00d21178 */
  local_38 = __strlen_chk(uVar2,0xffffffffffffffff);
  local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  local_40 = uVar2;
  FUN_0121d03c(param_2,&local_40);
  local_48 = 1;
  local_50 = &DAT_0027a833;
  FUN_0121d03c(param_2,&local_50);
  puVar1 = (&PTR_s_adroitness_013e4d10)[(ulong)*(byte *)(param_1 + 0x6c2) * 2];
                    /* try { // try from 00d21138 to 00d21143 has its CatchHandler @ 00d21174 */
  local_58 = __strlen_chk(puVar1,0xffffffffffffffff);
  local_58 = local_58 & ((int)local_58 >> 0x1f ^ 0xffffffffU);
  local_60 = puVar1;
  FUN_0121d03c(param_2,&local_60);
  return param_2;
}

