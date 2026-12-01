// rea decompile_all
// name: FUN_0127f26c
// address: 0x127f26c
// body: available
// range: 0x127f26c-0x127f3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0127f26c(undefined8 *param_1,long *param_2)

{
  undefined ***pppuVar1;
  long lVar2;
  undefined **local_88;
  undefined **local_80;
  undefined8 *local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined **local_50;
  long local_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  if (*param_2 == 0) {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
    param_1[6] = &DAT_013a97e0;
    param_1[7] = &DAT_0149bf48;
    param_1[8] = &PTR_FUN_013a97c0;
    param_1[9] = 0;
    local_60 = &DAT_013a97e0;
    local_58 = &DAT_0149bf48;
    FUN_0126cb58(&local_50);
    pppuVar1 = &local_40;
  }
  else {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    local_70 = &PTR_FUN_013a97c0;
    uStack_68 = 0;
    local_78 = &DAT_014a3558;
    FUN_0126cb58(&local_40);
    local_88 = &PTR_LAB_013b0a70;
    local_80 = &PTR_LAB_013b0a98;
                    /* try { // try from 0127f2c4 to 0127f2db has its CatchHandler @ 0127f3f0 */
    FUN_006b624c(&local_60,&DAT_0149c048,&local_88);
    param_1[6] = &DAT_013a97e0;
    param_1[7] = local_58;
    param_1[9] = local_48;
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
    param_1[8] = &PTR_FUN_013a97c0;
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(&local_50);
    local_80 = (undefined **)&DAT_013a97e0;
    pppuVar1 = &local_70;
  }
  FUN_0126cb58(pppuVar1);
  param_1[5] = &PTR_LAB_013abcc0;
  param_1[6] = &PTR_LAB_013abce8;
                    /* try { // try from 0127f378 to 0127f38b has its CatchHandler @ 0127f408 */
  FUN_012a0ee8(param_1,&PTR_PTR_013abb68,0);
  *param_1 = &PTR_LAB_013abae8;
  param_1[5] = &PTR_LAB_013abb28;
  param_1[6] = &PTR_LAB_013abb50;
  lVar2 = *param_2;
  if (lVar2 != 0) {
    *param_2 = 0;
                    /* try { // try from 0127f3b4 to 0127f3c3 has its CatchHandler @ 0127f3e0 */
    FUN_012a1420(param_1,lVar2,&LAB_01287408);
  }
  return;
}

