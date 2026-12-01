// rea decompile_all
// name: FUN_01293988
// address: 0x1293988
// body: available
// range: 0x1293988-0x1293adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01293988(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 *local_58;
  long local_50;
  long lStack_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  if (*param_2 == 0) {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_0149d008;
    param_1[7] = &PTR_FUN_013a97c0;
    param_1[8] = 0;
    FUN_0126cb58(&local_40);
                    /* try { // try from 01293a3c to 01293a4f has its CatchHandler @ 01293b0c */
    FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
    *param_1 = &PTR_LAB_013c2eb8;
    param_1[5] = &PTR_LAB_013c2ee0;
  }
  else {
    puVar1 = operator_new(0x18);
    lStack_48 = param_2[1];
    local_50 = *param_2;
    *puVar1 = 0;
                    /* try { // try from 012939c8 to 012939d3 has its CatchHandler @ 01293b24 */
    uVar2 = FUN_01096df4(puVar1,&local_50,0);
    if ((uVar2 & 1) == 0) {
      local_40 = &PTR_FUN_013a97c0;
      uStack_38 = 0;
      param_1[5] = &DAT_013a97e0;
      param_1[6] = &DAT_0149d008;
      param_1[7] = &PTR_FUN_013a97c0;
      param_1[8] = 0;
      FUN_0126cb58(&local_40);
                    /* try { // try from 01293a94 to 01293aa7 has its CatchHandler @ 01293ae8 */
      FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
      *param_1 = &PTR_LAB_013c2eb8;
      param_1[5] = &PTR_LAB_013c2ee0;
                    /* try { // try from 01293abc to 01293ac3 has its CatchHandler @ 01293ae4 */
      FUN_01096c14(puVar1);
      operator_delete(puVar1);
    }
    else {
                    /* try { // try from 012939e0 to 012939eb has its CatchHandler @ 01293afc */
      local_58 = puVar1;
      FUN_012934c0(param_1,&local_58);
      puVar1 = local_58;
      if (local_58 != (undefined4 *)0x0) {
                    /* try { // try from 012939f4 to 012939fb has its CatchHandler @ 01293ae0 */
        FUN_01096c14(local_58);
        operator_delete(puVar1);
      }
    }
  }
  return;
}

