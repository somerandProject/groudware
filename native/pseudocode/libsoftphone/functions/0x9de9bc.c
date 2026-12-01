// rea decompile_all
// name: FUN_009de9bc
// address: 0x9de9bc
// body: available
// range: 0x9de9bc-0x9deaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009de9bc(undefined8 *param_1,long param_2)

{
  int iVar1;
  
  if (((DAT_0145aa68 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0145aa68), iVar1 != 0)) {
    DAT_0145aa60 = 0;
    DAT_0145aa50 = &PTR_LAB_013d18c0;
    DAT_0145aa58 = 0;
    __cxa_atexit(&LAB_009dcd20,&DAT_0145aa50,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0145aa68);
  }
  param_1[7] = 0;
  param_1[8] = &DAT_0145aa50;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x1044);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  *param_1 = &PTR_FUN_013d1920;
                    /* try { // try from 009dea18 to 009dea1f has its CatchHandler @ 009deabc */
  FUN_007fb294(param_1 + 9,param_2 + 0xd58);
                    /* try { // try from 009dea28 to 009dea33 has its CatchHandler @ 009deaac */
  FUN_0121c350(param_1 + 0x19,param_2 + 0x58,0,0x7fffffff);
  *(undefined1 *)((long)param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = (undefined1 *)((long)param_1 + 0xec);
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  return;
}

