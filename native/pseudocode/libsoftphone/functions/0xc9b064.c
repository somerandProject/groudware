// rea decompile_all
// name: FUN_00c9b064
// address: 0xc9b064
// body: available
// range: 0xc9b064-0xc9b1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c9b064(long *param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  long local_d8 [6];
  int local_a8 [2];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  (**(code **)(*param_1 + 0x10))(param_1,local_a8);
  if (local_a8[0] != 0) {
    uVar5 = 0;
    do {
      uVar1 = uVar5 + 1;
      (**(code **)(*param_1 + 0x10))(param_1,local_a8);
      FUN_0132bea0(10);
      if (local_a8[0] == 0) break;
      bVar3 = uVar5 < 199;
      uVar5 = uVar1;
    } while (bVar3);
    if (uVar1 == 200) {
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = 0;
                    /* try { // try from 00c9b0e4 to 00c9b10f has its CatchHandler @ 00c9b1d8 */
      uVar4 = FUN_0108f990(0);
      FUN_01092c80(local_d8,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x7590000004c,&local_40,0,uVar4);
      FUN_0121c4d4(&local_40);
      if (local_d8[0] != 0) {
        local_40 = 0;
        uStack_38 = uStack_38 & 0xffffffff00000000;
        uStack_98 = 3;
        local_a0 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_94,3);
        local_50 = 0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00c9b14c to 00c9b1af has its CatchHandler @ 00c9b1ec */
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        lVar2 = local_d8[0] + 0x40;
        uStack_68 = uStack_38;
        local_70 = local_40;
        FUN_0117db64(lVar2,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x45;
        local_80 = "VoiceUnit: ERROR - timeout waiting for recording to finish, giving up";
        local_90 = local_50;
        FUN_0117d7a0(lVar2,&local_80,&local_90);
        FUN_0117dc58(lVar2,&local_a0);
      }
      FUN_0109275c(local_d8);
      return 0;
    }
  }
  return 1;
}

