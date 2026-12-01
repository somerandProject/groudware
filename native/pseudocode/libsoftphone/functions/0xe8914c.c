// rea decompile_all
// name: FUN_00e8914c
// address: 0xe8914c
// body: available
// range: 0xe8914c-0xe8924b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8914c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *local_118;
  undefined1 auStack_110 [112];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [16];
  undefined8 local_48;
  
  pvVar3 = operator_new(0x4c0);
  local_48 = *param_4;
  *param_4 = 0;
  uVar1 = *param_5;
  uVar2 = *param_6;
                    /* try { // try from 00e891a8 to 00e891b3 has its CatchHandler @ 00e8927c */
  FUN_0122ab10(auStack_70,param_7);
  local_118 = (int *)*param_8;
                    /* try { // try from 00e891c8 to 00e891cf has its CatchHandler @ 00e8926c */
  FUN_00932518(auStack_110,param_8 + 1);
                    /* try { // try from 00e891d8 to 00e891db has its CatchHandler @ 00e8925c */
  FUN_0122c3d4(auStack_a0,param_8 + 0xf);
  if (local_118 != (int *)0x0) {
    *local_118 = *local_118 + 1;
  }
                    /* try { // try from 00e891f0 to 00e8920f has its CatchHandler @ 00e8924c */
  FUN_00e75580(pvVar3,param_3,&local_48,uVar1,uVar2,auStack_70,&local_118);
  *param_1 = pvVar3;
  FUN_00dd3f0c(&local_118);
  thunk_FUN_0122acec(auStack_70);
  FUN_0092a3d0(&local_48);
  return;
}

