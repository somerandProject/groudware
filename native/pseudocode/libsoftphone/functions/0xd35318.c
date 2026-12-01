// rea decompile_all
// name: FUN_00d35318
// address: 0xd35318
// body: available
// range: 0xd35318-0xd3551f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d35318(long param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xeb90000002a,param_1 + 0x10,0,
               uVar4);
  if (local_d0[0] != 0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_60 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar5 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar5 = 3;
      local_60 = &DAT_002873af;
    }
    _uStack_58 = CONCAT44(uStack_54,uVar5);
    uStack_48 = 3;
    local_40 = "State";
    uStack_38 = 5;
    local_50 = &DAT_0029b1fb;
                    /* try { // try from 00d353d0 to 00d3546f has its CatchHandler @ 00d35524 */
    FUN_008bcf9c(local_d0,&local_40,&local_50,&local_60);
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = 3;
    uStack_54 = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x22;
    local_80 = "Rtp::Session::concludeEarlySession";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    bVar3 = (param_2 & 1) == 0;
    local_50 = &DAT_0029b1fb;
    local_60 = &DAT_00275f42;
    if (bVar3) {
      local_60 = &DAT_0027c07d;
    }
    uVar5 = 2;
    if (!bVar3) {
      uVar5 = 3;
    }
    _uStack_58 = CONCAT44(uStack_54,uVar5);
    uStack_38 = 0x16;
    local_40 = "Conclude Early Session";
    uStack_48 = 3;
                    /* try { // try from 00d354b8 to 00d354cb has its CatchHandler @ 00d35520 */
    FUN_008e22fc(local_d0,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(local_d0);
  if (((param_2 & 1) != 0) && (*(char *)(param_1 + 0x1380) == '\0')) {
    *(char *)(param_1 + 0x1380) = '\x01';
    *(undefined1 *)(param_1 + 0x14e8) = 1;
    if (*(long *)(param_1 + 0x1398) != 0) {
      FUN_00d72760();
    }
    if (*(long *)(param_1 + 0x1500) != 0) {
      FUN_00dcc0c0();
    }
  }
  return;
}

