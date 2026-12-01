// rea decompile_all
// name: FUN_00df02fc
// address: 0xdf02fc
// body: available
// range: 0xdf02fc-0xdf056f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df02fc(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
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
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "privateRegisterWithServer";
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
  FUN_01092b54(&local_50,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
               0x4a70000003c,lVar7 + 0x10,0,uVar4);
  if (local_50 != (undefined **)0x0) {
                    /* try { // try from 00df0448 to 00df04e7 has its CatchHandler @ 00df0588 */
    plVar5 = (long *)FUN_00df2b08(param_1,&local_50);
    lVar7 = *plVar5;
    local_60 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar7 = lVar7 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar7,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x31;
    local_a0 = "Sip::RegistrationCisco::privateRegisterWithServer";
    local_b0 = local_70;
    FUN_0117d7a0(lVar7,&local_a0,&local_b0);
    FUN_0117dc58(lVar7,&local_c0);
  }
  FUN_0109275c(&local_50);
  FUN_00df0bf8(param_1,1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
               0x4ab0000003c);
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013e7d40;
  local_40 = &LAB_00df3eb4;
  uStack_38 = 0;
                    /* try { // try from 00df0540 to 00df0547 has its CatchHandler @ 00df0574 */
  lStack_48 = param_1;
  local_28 = &local_50;
  FUN_00df748c(*(undefined8 *)(*(long *)(param_1 + 0x98) + (long)*(int *)(param_1 + 0x34) * 8),
               &local_50);
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00df0558 to 00df055f has its CatchHandler @ 00df0570 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
  return;
}

