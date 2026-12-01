// rea decompile_all
// name: FUN_00dba298
// address: 0xdba298
// body: available
// range: 0xdba298-0xdba38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dba298(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  param_1[4] = 0x100000000;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 5) = 0x42a41221;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
                    /* try { // try from 00dba304 to 00dba30b has its CatchHandler @ 00dba390 */
  FUN_00d2d528(auStack_48);
                    /* try { // try from 00dba30c to 00dba327 has its CatchHandler @ 00dba3a8 */
  FUN_0121f360(auStack_40,0);
  FUN_01181944(auStack_48,auStack_40);
  iVar2 = FUN_0121f0f4();
                    /* try { // try from 00dba32c to 00dba333 has its CatchHandler @ 00dba38c */
  FUN_00d2d528(auStack_50);
                    /* try { // try from 00dba334 to 00dba34f has its CatchHandler @ 00dba398 */
  FUN_0121f360(auStack_40,0);
  FUN_01181944(auStack_50,auStack_40);
  iVar3 = FUN_0121f0f4();
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = (iVar2 + 199) / iVar3;
  }
  FUN_00d2e16c(auStack_50);
  FUN_00d2e16c(auStack_48);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(int *)(param_1 + 0xb) = iVar1;
  *(int *)((long)param_1 + 0x5c) = iVar1 << 2;
  return;
}

