// rea decompile_all
// name: FUN_00b00054
// address: 0xb00054
// body: available
// range: 0xb00054-0xb0010b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b00054(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong local_f8;
  int local_f0;
  int local_e0 [12];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [104];
  
  FUN_0108be20(auStack_98);
  if ((int)param_2[1] != 0) {
    lVar2 = (long)(int)param_2[1] << 4;
    puVar1 = (undefined8 *)*param_2;
    do {
      uStack_a8 = puVar1[1];
      local_b0 = *puVar1;
      FUN_0108bf14(auStack_98,&local_b0);
      FUN_0108be9c(auStack_98,0x3a);
      lVar2 = lVar2 + -0x10;
      puVar1 = puVar1 + 2;
    } while (lVar2 != 0);
  }
  FUN_0108d0a8(&local_f8,auStack_98);
                    /* try { // try from 00b000bc to 00b000cf has its CatchHandler @ 00b00110 */
  FUN_0070ea6c(local_e0,&local_f8,0);
  local_f8 = (ulong)local_e0 | 4;
  local_f0 = local_e0[0] + -1;
                    /* try { // try from 00b000e4 to 00b000ef has its CatchHandler @ 00b0010c */
  FUN_0121c414(param_1,&local_f8);
  FUN_0108be68(auStack_98);
  return;
}

