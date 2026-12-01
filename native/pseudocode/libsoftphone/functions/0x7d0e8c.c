// rea decompile_all
// name: FUN_007d0e8c
// address: 0x7d0e8c
// body: available
// range: 0x7d0e8c-0x7d10b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d0e8c(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined1 auStack_138 [16];
  char *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  long local_f8 [5];
  undefined8 *local_d0;
  undefined1 auStack_c0 [16];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined8 uStack_48;
  
  lVar2 = param_2[1];
  *param_1 = lVar2;
  *(long *)((long)param_1 + *(long *)(lVar2 + -0x18)) = param_2[2];
  lVar2 = *param_2;
  *param_1 = lVar2;
  *(long *)((long)param_1 + *(long *)(lVar2 + -0x18)) = param_2[3];
  lVar2 = *(long *)(*param_1 + -0x18);
  param_1[2] = (long)&DAT_01447a38;
  plVar3 = param_1 + 1;
  *plVar3 = (long)param_1 + lVar2;
                    /* try { // try from 007d0ef0 to 007d0f03 has its CatchHandler @ 007d1138 */
  FUN_007d2c98(local_f8,&DAT_014479e8,param_1);
                    /* try { // try from 007d0f04 to 007d0f0b has its CatchHandler @ 007d1114 */
  lVar2 = FUN_012a15a4(local_f8);
  lVar2 = *(long *)(lVar2 + 0x128);
                    /* try { // try from 007d0f10 to 007d0f1b has its CatchHandler @ 007d1110 */
  FUN_00674d90(&local_50,plVar3);
  plVar1 = (long *)(lVar2 + 0x60);
  local_108 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_108 = local_50;
  }
  local_100 = (undefined4)uStack_48;
                    /* try { // try from 007d0f48 to 007d0f4f has its CatchHandler @ 007d1100 */
  lVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,&local_108);
  FUN_0121c4d4(&local_50);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
  if (lVar2 == 0) {
    local_50 = (undefined4 *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 007d0f84 to 007d0fab has its CatchHandler @ 007d10c8 */
    FUN_01092c80(local_f8,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
                 ,0x3400000071,&local_50,3,&PTR_PTR_0141b4c0);
    FUN_0121c4d4(&local_50);
    if (local_f8[0] != 0) {
      local_120 = 0x1b;
      local_128 = "No such preference key %{}\n";
                    /* try { // try from 007d0fd0 to 007d0fdb has its CatchHandler @ 007d10c0 */
      FUN_00674d90(auStack_138,plVar3);
                    /* try { // try from 007d0fdc to 007d0feb has its CatchHandler @ 007d10b8 */
      FUN_00652d10(&local_118,&local_128,auStack_138);
      local_50 = (undefined4 *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 007d1020 to 007d1087 has its CatchHandler @ 007d10dc */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar2 = local_f8[0] + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_90 = &DAT_002bc31a;
      if (local_118 != (undefined4 *)0x0) {
        local_90 = local_118;
      }
      local_88 = local_110;
      local_a0 = local_60;
      FUN_0117d7a0(lVar2,&local_90,&local_a0);
      FUN_0117dc58(lVar2,&local_b0);
      FUN_0121c4d4(&local_118);
      FUN_0121c4d4(auStack_138);
    }
    FUN_0109275c(local_f8);
  }
  return;
}

