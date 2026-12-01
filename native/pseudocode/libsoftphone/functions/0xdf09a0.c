// rea decompile_all
// name: FUN_00df09a0
// address: 0xdf09a0
// body: available
// range: 0xdf09a0-0xdf0be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df09a0(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long local_c0 [6];
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "privateUnregisterFromServer";
  lVar7 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x20c) = uVar6 + 1;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar8 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar7 + 0x914) = uVar6 + 1;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_c0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",0x7130000003c
               ,lVar7 + 0x10,0,uVar4);
  if (local_c0[0] != 0) {
                    /* try { // try from 00df0aec to 00df0b8b has its CatchHandler @ 00df0be4 */
    plVar5 = (long *)FUN_00df2b08(param_1,local_c0);
    lVar7 = *plVar5;
    local_30 = 0;
    uStack_88 = 3;
    local_90 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_84,3);
    uStack_28 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_50 = &DAT_0029b1fb;
    FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
    uStack_58 = CONCAT44(uStack_24,uStack_28);
    lVar7 = lVar7 + 0x40;
    local_60 = local_30;
    FUN_0117db64(lVar7,&local_60);
    uStack_78 = CONCAT44(uStack_34,uStack_38);
    local_68 = 0x33;
    local_70 = "Sip::RegistrationCisco::privateUnregisterFromServer";
    local_80 = local_40;
    FUN_0117d7a0(lVar7,&local_70,&local_80);
    FUN_0117dc58(lVar7,&local_90);
  }
  FUN_0109275c(local_c0);
  FUN_00df0bf8(param_1,3,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
               0x7170000003c);
  FUN_00df5548(*(undefined8 *)(*(long *)(param_1 + 0x98) + (long)*(int *)(param_1 + 0x28) * 8),
               param_1,FUN_00df2718,0,param_1 + 0xf0);
  return;
}

