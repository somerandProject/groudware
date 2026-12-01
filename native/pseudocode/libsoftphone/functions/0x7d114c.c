// rea decompile_all
// name: FUN_007d114c
// address: 0x7d114c
// body: available
// range: 0x7d114c-0x7d1393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d114c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 auStack_148 [16];
  char *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  long local_108 [5];
  undefined8 *local_e0;
  undefined1 auStack_d0 [16];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *local_60;
  undefined8 uStack_58;
  
  param_1[3] = &DAT_013a97e0;
  param_1[4] = &DAT_01447810;
  lVar2 = *(long *)(param_2 + 8);
  param_1[6] = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  param_1[5] = &PTR_FUN_013a97c0;
  *param_1 = &PTR_LAB_013be9b0;
  param_1[3] = &PTR_LAB_013be9d8;
  puVar3 = param_1 + 1;
  *puVar3 = param_1 + 3;
  param_1[2] = &DAT_01447a38;
                    /* try { // try from 007d11d0 to 007d11e3 has its CatchHandler @ 007d1400 */
  FUN_007d2c98(local_108,&DAT_014479e8,param_1);
                    /* try { // try from 007d11e4 to 007d11eb has its CatchHandler @ 007d13e8 */
  lVar2 = FUN_012a15a4(local_108);
  lVar2 = *(long *)(lVar2 + 0x128);
                    /* try { // try from 007d11f0 to 007d11fb has its CatchHandler @ 007d13e4 */
  FUN_00674d90(&local_60,puVar3);
  plVar1 = (long *)(lVar2 + 0x60);
  local_118 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_118 = local_60;
  }
  local_110 = (undefined4)uStack_58;
                    /* try { // try from 007d1228 to 007d122f has its CatchHandler @ 007d13d4 */
  lVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,&local_118);
  FUN_0121c4d4(&local_60);
  local_e0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_d0);
  if (lVar2 == 0) {
    local_60 = (undefined4 *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 007d125c to 007d1283 has its CatchHandler @ 007d13a4 */
    FUN_01092c80(local_108,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
                 ,0x3400000071,&local_60,3,&PTR_PTR_0141b4c0);
    FUN_0121c4d4(&local_60);
    if (local_108[0] != 0) {
      local_130 = 0x1b;
      local_138 = "No such preference key %{}\n";
                    /* try { // try from 007d12a8 to 007d12b3 has its CatchHandler @ 007d139c */
      FUN_00674d90(auStack_148,puVar3);
                    /* try { // try from 007d12b4 to 007d12c3 has its CatchHandler @ 007d1394 */
      FUN_00652d10(&local_128,&local_138,auStack_148);
      local_60 = (undefined4 *)0x0;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 007d12f8 to 007d135f has its CatchHandler @ 007d13b4 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      lVar2 = local_108[0] + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(lVar2,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_a0 = &DAT_002bc31a;
      if (local_128 != (undefined4 *)0x0) {
        local_a0 = local_128;
      }
      local_98 = local_120;
      local_b0 = local_70;
      FUN_0117d7a0(lVar2,&local_a0,&local_b0);
      FUN_0117dc58(lVar2,&local_c0);
      FUN_0121c4d4(&local_128);
      FUN_0121c4d4(auStack_148);
    }
    FUN_0109275c(local_108);
  }
  return;
}

