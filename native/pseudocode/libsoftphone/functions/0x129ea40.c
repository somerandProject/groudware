// rea decompile_all
// name: FUN_0129ea40
// address: 0x129ea40
// body: available
// range: 0x129ea40-0x129eb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0129ea40(undefined8 *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long local_70;
  long alStack_68 [2];
  char local_51;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_0129e764(&local_70,param_2);
  uVar2 = *(undefined8 *)((long)alStack_68 + *(long *)(local_70 + -0x18));
  lVar1 = *(long *)((long)alStack_68 + *(long *)(local_70 + -0x18) + 0x10);
  param_1[4] = &DAT_013a97e0;
  param_1[5] = uVar2;
  param_1[7] = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_70,&PTR_PTR_013f9d80);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
                    /* try { // try from 0129eac8 to 0129ead3 has its CatchHandler @ 0129eb78 */
  FUN_0129e764(&local_70,param_2);
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f9dc0;
  param_1[4] = &PTR_FUN_013f9de8;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  if (local_51 == '\0') {
                    /* try { // try from 0129eb10 to 0129eb1b has its CatchHandler @ 0129eb68 */
    FUN_0121c350(param_1 + 1,alStack_68,0,0x7fffffff);
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
  }
  FUN_012c2f94(&local_70,&PTR_PTR_013f9d80);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  *param_1 = &PTR_FUN_013f9d40;
  param_1[4] = &PTR_FUN_013f9d68;
  return;
}

