// rea decompile_all
// name: FUN_00e345ec
// address: 0xe345ec
// body: available
// range: 0xe345ec-0xe3483f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e345ec(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  int iVar10;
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
  
  lVar7 = *param_1;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar2 = iVar1;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x1b4900000031,
               lVar7 + 0x10,0,uVar4);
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
                    /* try { // try from 00e346f0 to 00e34753 has its CatchHandler @ 00e34848 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar7 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar7,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x20;
    local_80 = "Sip::Dialog::notifyServerRequest";
    local_90 = local_50;
    FUN_0117d7a0(lVar7,&local_80,&local_90);
    FUN_0117dc58(lVar7,&local_a0);
    local_60 = &DAT_00275f42;
    if (param_1[8] != 0) {
      local_60 = &DAT_0027c07d;
    }
    uVar6 = 2;
    if (param_1[8] == 0) {
      uVar6 = 3;
    }
    local_50 = &DAT_0029b1fb;
    local_40 = "Invariant Holds";
    _uStack_58 = CONCAT44(uStack_54,uVar6);
    uStack_48 = 3;
    uStack_38 = 0xf;
                    /* try { // try from 00e347a0 to 00e347b3 has its CatchHandler @ 00e34844 */
    uVar4 = FUN_008e22fc(local_d0,&local_40,&local_50,&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    local_70 = (char *)CONCAT44(local_70._4_4_,(int)param_1[5]);
    local_40 = "Queue Size";
    uStack_38 = 10;
                    /* try { // try from 00e347d8 to 00e347e7 has its CatchHandler @ 00e34840 */
    FUN_008e24ac(uVar4,&local_40,&local_50,&local_70);
  }
  FUN_0109275c(local_d0);
  plVar8 = (long *)*param_2;
  *param_2 = 0;
  plVar5 = (long *)param_1[8];
  param_1[8] = (long)plVar8;
  if ((plVar5 != plVar8) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  if ((int)param_1[5] != 0) {
    FUN_0109f05c(param_1 + 6);
  }
  return param_1;
}

