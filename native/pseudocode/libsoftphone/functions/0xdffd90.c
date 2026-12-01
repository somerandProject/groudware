// rea decompile_all
// name: FUN_00dffd90
// address: 0xdffd90
// body: available
// range: 0xdffd90-0xe0015f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dffd90(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long local_d8 [6];
  int local_a8 [2];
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
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x498) = "setState";
  lVar7 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x494) = uVar6 + 1;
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
  local_a8[0] = param_2;
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_d8,"/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp",
               0x1470000003e,lVar7 + 0x10,0,uVar5);
  lVar7 = local_d8[0];
  if (local_d8[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00dfff10 to 00dfff77 has its CatchHandler @ 00e00168 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    lVar7 = lVar7 + 0x40;
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    local_70 = local_40;
    FUN_0117db64(lVar7,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x22;
    local_80 = "Sip::RegistrationDefault::setState";
    local_90 = local_50;
    FUN_0117d7a0(lVar7,&local_80,&local_90);
    FUN_0117dc58(lVar7,&local_a0);
                    /* try { // try from 00dfff7c to 00dfffb7 has its CatchHandler @ 00e00164 */
    FUN_00dee1c4(&local_60,param_1 + 0x20);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 0xd;
    local_40 = "Current State";
    uStack_48 = 3;
    uVar5 = FUN_008bcf9c(local_d8,&local_40,&local_50,&local_60);
                    /* try { // try from 00dfffbc to 00dffffb has its CatchHandler @ 00e00160 */
    FUN_00dee1c4(&local_70,local_a8);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 10;
    local_40 = "Next State";
    uStack_48 = 3;
    FUN_008bcf9c(uVar5,&local_40,&local_50,&local_70);
  }
  FUN_0109275c(local_d8);
  if (*(int *)(param_1 + 0x20) != local_a8[0]) {
    FUN_00e048cc(param_1);
    FUN_00dee1c4(local_d8,param_1 + 0x20);
    uVar3 = *(uint *)(param_1 + 0x494);
    iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
    iVar8 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar8;
    if (iVar1 <= 0x80 - iVar8) {
      iVar2 = iVar1;
    }
    uVar6 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
      uVar6 = uVar3 - 0x80;
      *(undefined4 *)(param_1 + 0x490) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar8 = uVar6 - (uVar3 & 0xffffff80);
    }
    *(long *)(param_1 + (long)iVar8 * 8 + 0x498) = local_d8[0];
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x494) = uVar6 + 1;
    *(int *)(param_1 + 0x20) = local_a8[0];
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    FUN_00dee1c4(local_d8,param_1 + 0x20);
    uVar3 = *(uint *)(param_1 + 0x494);
    iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
    iVar8 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar8;
    if (iVar1 <= 0x80 - iVar8) {
      iVar2 = iVar1;
    }
    uVar6 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
      uVar6 = uVar3 - 0x80;
      *(undefined4 *)(param_1 + 0x490) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar8 = uVar6 - (uVar3 & 0xffffff80);
    }
    *(long *)(param_1 + (long)iVar8 * 8 + 0x498) = local_d8[0];
    *(uint *)(param_1 + 0x494) = uVar6 + 1;
    FUN_0109f05c(param_1 + 0x30);
    FUN_00e04a50(param_1);
  }
  return;
}

