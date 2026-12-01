// rea decompile_all
// name: FUN_006ce8b8
// address: 0x6ce8b8
// body: available
// range: 0x6ce8b8-0x6cea0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ce8b8(undefined8 *param_1,long *param_2)

{
  undefined ***pppuVar1;
  long lVar2;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined **local_80;
  long local_78;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined **local_40;
  undefined8 uStack_38;
  
  if (*param_2 == 0) {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    local_80 = &PTR_FUN_013a97c0;
    local_78 = 0;
    param_1[7] = &DAT_013a97e0;
    param_1[8] = &DAT_014320d8;
    param_1[9] = &PTR_FUN_013a97c0;
    param_1[10] = 0;
    local_90 = &DAT_013a97e0;
    local_88 = &DAT_014320d8;
    FUN_0126cb58(&local_80);
    pppuVar1 = &local_40;
  }
  else {
    FUN_006cea44(&local_90,&DAT_014321d8);
    param_1[7] = &DAT_013a97e0;
    param_1[8] = local_88;
    param_1[10] = local_78;
    if (local_78 != 0) {
      *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
    }
    pppuVar1 = &local_80;
    local_90 = &DAT_013a97e0;
    param_1[9] = &PTR_FUN_013a97c0;
  }
  FUN_0126cb58(pppuVar1);
                    /* try { // try from 006ce968 to 006ce97b has its CatchHandler @ 006cea2c */
  FUN_012a0ee8(param_1,&PTR_PTR_013b1b18,0);
  *param_1 = &PTR_LAB_013b1ad8;
  param_1[7] = &PTR_LAB_013b1b00;
  param_1[5] = param_1 + 7;
  param_1[6] = &DAT_01432228;
  if (*param_2 != 0) {
                    /* try { // try from 006ce9b0 to 006ce9bf has its CatchHandler @ 006cea28 */
    FUN_012a1420(param_1,*param_2,&LAB_006d6c60);
    lVar2 = *param_2;
    *(int *)(lVar2 + 0x68) = *(int *)(lVar2 + 0x68) + 1;
                    /* try { // try from 006ce9d4 to 006ce9df has its CatchHandler @ 006cea24 */
    FUN_01288a6c(&local_90,lVar2 + 0x10,param_1);
                    /* try { // try from 006ce9e0 to 006ce9ef has its CatchHandler @ 006cea10 */
    FUN_0067e70c(param_1 + 5,&local_90);
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
  }
  return;
}

