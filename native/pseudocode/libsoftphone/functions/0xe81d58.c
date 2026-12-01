// rea decompile_all
// name: FUN_00e81d58
// address: 0xe81d58
// body: available
// range: 0xe81d58-0xe81f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e81d58(long param_1)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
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
  
  uVar2 = FUN_00e81f88();
  lVar4 = *(long *)(param_1 + 8);
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x145e0000002e,lVar4 + 0x10
               ,0,uVar3);
  if (local_d0[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_54 = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e81de0 to 00e81e43 has its CatchHandler @ 00e81f74 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar4 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar4,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x31;
    local_80 = "Siphone::UserAgent<Sip>::networkParametersChanged";
    local_90 = local_50;
    FUN_0117d7a0(lVar4,&local_80,&local_90);
    FUN_0117dc58(lVar4,&local_a0);
    local_50 = &DAT_0029b1fb;
    lVar4 = *(long *)(*(long *)(param_1 + 8) + 8);
    local_40 = "Active Call Count";
    uStack_38 = 0x11;
    uStack_48 = 3;
    local_70 = (char *)CONCAT44(local_70._4_4_,*(int *)(lVar4 + 0x20) + *(int *)(lVar4 + 0x10));
                    /* try { // try from 00e81e7c to 00e81e8f has its CatchHandler @ 00e81f70 */
    uVar3 = FUN_008e24ac(local_d0,&local_40,&local_50,&local_70);
    bVar1 = (uVar2 & 1) == 0;
    local_50 = &DAT_0029b1fb;
    local_60 = &DAT_00275f42;
    if (bVar1) {
      local_60 = &DAT_0027c07d;
    }
    uVar5 = 2;
    if (!bVar1) {
      uVar5 = 3;
    }
    uStack_48 = 3;
    _uStack_58 = CONCAT44(uStack_54,uVar5);
    uStack_38 = 10;
    local_40 = "Can Ignore";
                    /* try { // try from 00e81ed4 to 00e81ee3 has its CatchHandler @ 00e81f6c */
    FUN_008e22fc(uVar3,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(local_d0);
  if ((uVar2 & 1) == 0) {
    FUN_00e51774(*(long *)(param_1 + 8) + 0x728);
    if (*(long *)(*(long *)(param_1 + 8) + 0x870) != 0) {
      FUN_00cd05a0();
    }
  }
  lVar4 = *(long *)(param_1 + 8);
  iVar6 = *(int *)(*(long *)(lVar4 + 8) + 0x10);
  if (iVar6 != 0) {
    plVar7 = (long *)(*(long *)(*(long *)(lVar4 + 8) + 8) + (long)iVar6 * 8);
    while( true ) {
      iVar6 = iVar6 + -1;
      plVar7 = plVar7 + -1;
      if (*(long *)(*plVar7 + 0x240) == lVar4) {
        FUN_00e72ecc();
      }
      if (iVar6 == 0) break;
      lVar4 = *(long *)(param_1 + 8);
    }
  }
  return param_1;
}

