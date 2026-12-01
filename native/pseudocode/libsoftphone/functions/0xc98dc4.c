// rea decompile_all
// name: FUN_00c98dc4
// address: 0xc98dc4
// body: available
// range: 0xc98dc4-0xc98f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c98dc4(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  if (*(int *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0) == 1) {
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xc40) + 0x18))
              (local_d0,*(long *)(DAT_014693a0 + 0x130) + 0xc40);
    uVar2 = FUN_009cbc30(local_d0);
    *(undefined4 *)(param_1 + 0x160) = uVar2;
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xbf0) + 0x18))
              (local_d0,*(long *)(DAT_014693a0 + 0x130) + 0xbf0);
    uVar2 = FUN_009cbc30(local_d0);
  }
  else {
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x160) = 1;
  }
  *(undefined4 *)(param_1 + 0x164) = uVar2;
  local_40 = (char *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 00c98e5c to 00c98e87 has its CatchHandler @ 00c98fa8 */
  uVar3 = FUN_0108f990(0);
  FUN_01092bb8(local_d0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x39e0000004c,&local_40,0,uVar3);
  FUN_0121c4d4(&local_40);
  if (local_d0[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00c98ec4 to 00c98f27 has its CatchHandler @ 00c98fbc */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    lVar1 = local_d0[0] + 0x40;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1f;
    local_80 = "VoiceUnit: updated volume boost";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    local_50 = &DAT_0029b1fb;
    uStack_38._0_4_ = 8;
    local_40 = "Playback";
    uStack_48 = 3;
                    /* try { // try from 00c98f4c to 00c98f5b has its CatchHandler @ 00c98fa4 */
    uVar3 = FUN_00ca440c(local_d0,&local_40,&local_50,param_1 + 0x160);
    uStack_38 = CONCAT44(uStack_38._4_4_,8);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    local_40 = "Recorder";
                    /* try { // try from 00c98f78 to 00c98f83 has its CatchHandler @ 00c98fa0 */
    FUN_00ca440c(uVar3,&local_40,&local_50,param_1 + 0x164);
  }
  FUN_0109275c(local_d0);
  return;
}

