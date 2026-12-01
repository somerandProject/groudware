// rea decompile_all
// name: FUN_009488f4
// address: 0x9488f4
// body: available
// range: 0x9488f4-0x948a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009488f4(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_d8 [16];
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [24];
  
  lVar2 = param_2[1];
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if ((int)lVar2 != 0) {
    lVar1 = *param_2;
    lVar2 = lVar1 + (long)(int)lVar2 * 0x28;
    do {
                    /* try { // try from 00948964 to 00948977 has its CatchHandler @ 00948a84 */
      FUN_0121c350(auStack_88,lVar1,0,0x7fffffff);
                    /* try { // try from 0094897c to 00948987 has its CatchHandler @ 00948a74 */
      FUN_010969ec(auStack_78,lVar1 + 0x10);
      if (*(int *)(param_1 + 1) != 0) {
        local_98 = &DAT_0028a274;
        local_90 = 1;
                    /* try { // try from 00948998 to 009489a3 has its CatchHandler @ 00948a3c */
        FUN_0121d03c(param_1,&local_98);
      }
      local_c8 = "%{} : %{}";
      local_c0 = 9;
                    /* try { // try from 009489ac to 009489b7 has its CatchHandler @ 00948a64 */
      FUN_010968bc(auStack_d8,auStack_78);
                    /* try { // try from 009489b8 to 009489cb has its CatchHandler @ 00948a54 */
      FUN_0064e380(&local_b8,&local_c8,auStack_88,auStack_d8);
      local_a8 = &DAT_002bc31a;
      if (local_b8 != (undefined4 *)0x0) {
        local_a8 = local_b8;
      }
      local_a0 = local_b0;
                    /* try { // try from 009489e4 to 009489ef has its CatchHandler @ 00948a44 */
      FUN_0121d03c(param_1,&local_a8);
      FUN_0121c4d4(&local_b8);
      FUN_0121c4d4(auStack_d8);
                    /* try { // try from 00948a00 to 00948a07 has its CatchHandler @ 00948a40 */
      FUN_01096c14(auStack_78);
      FUN_0121c4d4(auStack_88);
      lVar1 = lVar1 + 0x28;
    } while (lVar1 != lVar2);
  }
  return;
}

