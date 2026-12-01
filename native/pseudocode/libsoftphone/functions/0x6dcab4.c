// rea decompile_all
// name: FUN_006dcab4
// address: 0x6dcab4
// body: available
// range: 0x6dcab4-0x6dcbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006dcab4(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined **local_88;
  undefined **local_80;
  undefined8 *local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long local_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  local_40 = &PTR_FUN_013a97c0;
  uStack_38 = 0;
  local_70 = &PTR_FUN_013a97c0;
  uStack_68 = 0;
  local_78 = &DAT_014a3558;
  FUN_0126cb58(&local_40);
  local_88 = &PTR_LAB_013b0a70;
  local_80 = &PTR_LAB_013b0a98;
                    /* try { // try from 006dcb04 to 006dcb1b has its CatchHandler @ 006dcc08 */
  FUN_006b624c(&local_60,&DAT_014334f8,&local_88);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_58;
  param_1[8] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[7] = &PTR_FUN_013a97c0;
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
                    /* try { // try from 006dcb68 to 006dcb7b has its CatchHandler @ 006dcbf8 */
  FUN_012a0ee8(param_1,&PTR_PTR_013b1310,0);
  *param_1 = &PTR_LAB_013b12d0;
  param_1[5] = &PTR_LAB_013b12f8;
                    /* try { // try from 006dcb90 to 006dcb97 has its CatchHandler @ 006dcbf4 */
  pvVar1 = operator_new(200);
                    /* try { // try from 006dcb9c to 006dcba3 has its CatchHandler @ 006dcbe4 */
  FUN_006bcd60(pvVar1,param_2);
                    /* try { // try from 006dcba4 to 006dcbb7 has its CatchHandler @ 006dcbd4 */
  FUN_012a1420(param_1,pvVar1,FUN_006e53a4);
  FUN_006e5328(0);
  return;
}

