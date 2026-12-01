// rea decompile_all
// name: FUN_00ccd630
// address: 0xccd630
// body: available
// range: 0xccd630-0xccd74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ccd630(long param_1,long param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  long local_50;
  undefined8 uStack_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  FUN_0121c414(auStack_90,&local_40);
                    /* try { // try from 00ccd66c to 00ccd67b has its CatchHandler @ 00ccd7bc */
  FUN_0121c350(auStack_a0,param_2 + 0x18,0,0x7fffffff);
                    /* try { // try from 00ccd680 to 00ccd68f has its CatchHandler @ 00ccd7b4 */
  FUN_0121c350(auStack_b0,param_2 + 0x28,0,0x7fffffff);
                    /* try { // try from 00ccd690 to 00ccd6a7 has its CatchHandler @ 00ccd790 */
  FUN_0121c350(auStack_80,auStack_90,0,0x7fffffff);
                    /* try { // try from 00ccd6ac to 00ccd6bf has its CatchHandler @ 00ccd780 */
  FUN_0121c350(auStack_70,auStack_a0,0,0x7fffffff);
                    /* try { // try from 00ccd6c8 to 00ccd6d7 has its CatchHandler @ 00ccd770 */
  FUN_0121c350(auStack_60,auStack_b0,0,0x7fffffff);
  local_50 = (long)&uStack_48 + 4;
  uStack_48 = 0;
                    /* try { // try from 00ccd6e0 to 00ccd6e7 has its CatchHandler @ 00ccd760 */
  pvVar1 = operator_new(0xa8);
                    /* try { // try from 00ccd6ec to 00ccd6f3 has its CatchHandler @ 00ccd750 */
  FUN_010f1ba8(pvVar1,auStack_80);
  pvVar2 = *(void **)(param_1 + 0x18);
  *(void **)(param_1 + 0x18) = pvVar1;
  if ((pvVar2 != pvVar1) && (pvVar2 != (void *)0x0)) {
    FUN_010f1cd4(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_00b1557c(auStack_80);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_90);
  return param_1;
}

