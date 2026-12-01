// rea decompile_all
// name: FUN_006749c0
// address: 0x6749c0
// body: available
// range: 0x6749c0-0x674b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006749c0(undefined8 *param_1,long param_2)

{
  undefined ***pppuVar1;
  undefined8 *puVar2;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined **local_120;
  long local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [48];
  undefined8 *local_d0;
  undefined **appuStack_c0 [2];
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 *apuStack_78 [5];
  undefined1 auStack_50 [16];
  
  if (*(int *)(param_2 + 8) == 0) {
    local_90 = &PTR_FUN_013a97c0;
    uStack_88 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_118 = 0;
    local_130 = &DAT_013a97e0;
    local_128 = &DAT_01425648;
    FUN_0126cb58(&local_90);
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_01425648;
    param_1[8] = 0;
  }
  else {
    local_a0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      local_a0 = *(undefined4 **)(param_2 + 0x10);
    }
    local_98 = *(undefined4 *)(param_2 + 0x18);
    FUN_00678eb4(&local_90,&local_a0);
    if ((*(char **)((long)apuStack_78 + (long)local_90[-3]) == (char *)0x0) ||
       (**(char **)((long)apuStack_78 + (long)local_90[-3]) != '\0')) {
      local_b0 = &PTR_FUN_013a97c0;
      uStack_a8 = 0;
      local_120 = &PTR_FUN_013a97c0;
      local_118 = 0;
      pppuVar1 = &local_b0;
      local_130 = &DAT_013a97e0;
      local_128 = &DAT_01425648;
    }
    else {
                    /* try { // try from 00674a88 to 00674a93 has its CatchHandler @ 00674ba4 */
      FUN_00678dd0(auStack_100,&local_90);
                    /* try { // try from 00674a94 to 00674aa7 has its CatchHandler @ 00674b94 */
      FUN_0121c350(auStack_110,param_2,0,0x7fffffff);
                    /* try { // try from 00674aa8 to 00674ac3 has its CatchHandler @ 00674b84 */
      FUN_00674fb0(&local_130,&DAT_01425748,auStack_100,auStack_110);
      FUN_0121c4d4(auStack_110);
      FUN_012c2f94(auStack_100,&PTR_PTR_013ac1b8);
      pppuVar1 = appuStack_c0;
      local_d0 = &DAT_013a97e0;
    }
    FUN_0126cb58(pppuVar1);
    FUN_012c2f94(&local_90,&PTR_PTR_013ac1b8);
    apuStack_78[3] = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    param_1[5] = &DAT_013a97e0;
    param_1[6] = local_128;
    param_1[8] = local_118;
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
  }
  param_1[7] = &PTR_FUN_013a97c0;
  local_130 = &DAT_013a97e0;
  FUN_0126cb58(&local_120);
  puVar2 = param_1 + 5;
  *puVar2 = &PTR_LAB_013ac150;
  *param_1 = &PTR_LAB_013ac128;
  param_1[1] = puVar2;
  param_1[2] = &DAT_01425798;
  param_1[3] = puVar2;
  param_1[4] = &DAT_014257e0;
  return;
}

