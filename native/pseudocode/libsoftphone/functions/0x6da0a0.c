// rea decompile_all
// name: FUN_006da0a0
// address: 0x6da0a0
// body: available
// range: 0x6da0a0-0x6da237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006da0a0(undefined8 *param_1,long *param_2)

{
  undefined ***pppuVar1;
  long lVar2;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined **local_a8;
  long local_a0;
  undefined8 *local_88;
  undefined1 auStack_78 [16];
  undefined **local_68;
  undefined **local_60;
  undefined8 *local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  if (*param_2 == 0) {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    local_a8 = &PTR_FUN_013a97c0;
    local_a0 = 0;
    param_1[7] = &DAT_013a97e0;
    param_1[8] = &DAT_01432fc8;
    param_1[9] = &PTR_FUN_013a97c0;
    param_1[10] = 0;
    local_b8 = &DAT_013a97e0;
    local_b0 = &DAT_01432fc8;
    FUN_0126cb58(&local_a8);
    pppuVar1 = &local_40;
  }
  else {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    local_50 = &PTR_FUN_013a97c0;
    uStack_48 = 0;
    local_58 = &DAT_014a3558;
    FUN_0126cb58(&local_40);
    local_68 = &PTR_LAB_013b0a70;
    local_60 = &PTR_LAB_013b0a98;
                    /* try { // try from 006da0f8 to 006da10f has its CatchHandler @ 006da25c */
    FUN_006b624c(&local_b8,&DAT_014330c8,&local_68);
    param_1[7] = &DAT_013a97e0;
    param_1[8] = local_b0;
    param_1[10] = local_a0;
    if (local_a0 != 0) {
      *(int *)(local_a0 + 4) = *(int *)(local_a0 + 4) + 1;
    }
    param_1[9] = &PTR_FUN_013a97c0;
    local_b8 = &DAT_013a97e0;
    FUN_0126cb58(&local_a8);
    local_60 = (undefined **)&DAT_013a97e0;
    pppuVar1 = &local_50;
  }
  FUN_0126cb58(pppuVar1);
  local_b8 = (undefined8 *)0x0;
                    /* try { // try from 006da1a0 to 006da1b3 has its CatchHandler @ 006da274 */
  FUN_006ba87c(param_1,&PTR_PTR_013b26f0,&local_b8);
  *param_1 = &PTR_LAB_013b26b0;
  param_1[7] = &PTR_LAB_013b26d8;
  if (*param_2 != 0) {
                    /* try { // try from 006da1d0 to 006da1df has its CatchHandler @ 006da258 */
    FUN_012a1420(param_1,*param_2,&LAB_006db87c);
    lVar2 = *param_2;
    *(int *)(lVar2 + 0xa4) = *(int *)(lVar2 + 0xa4) + 1;
                    /* try { // try from 006da1f4 to 006da1ff has its CatchHandler @ 006da254 */
    FUN_01288a6c(&local_b8,lVar2 + 0x10,param_1);
                    /* try { // try from 006da204 to 006da20f has its CatchHandler @ 006da238 */
    FUN_0067e70c(param_1 + 5,&local_b8);
    local_88 = &DAT_013a97e0;
    FUN_0126cb58(auStack_78);
  }
  return;
}

