// rea decompile_all
// name: FUN_00e3485c
// address: 0xe3485c
// body: available
// range: 0xe3485c-0xe34b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3485c(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  char *local_e0;
  undefined4 local_d8;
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
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar9 = *param_2;
  lVar6 = (long)(int)param_2[5] + -1;
  lVar8 = *(long *)(param_2[4] + lVar6 * 8);
  *(int *)(param_2 + 5) = (int)lVar6;
  *param_1 = lVar8;
  uVar3 = *(uint *)(lVar9 + 0x914);
  iVar1 = (*(int *)(lVar9 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar9 + 0x910) + 1, *(int *)(lVar9 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(lVar9 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar7 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar9 + (long)iVar7 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar9 + 0x914) = uVar5 + 1;
                    /* try { // try from 00e34910 to 00e3493b has its CatchHandler @ 00e34b14 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x1b6400000031,
               lVar9 + 0x10,0,uVar4);
  lVar6 = local_d0[0];
  if (local_d0[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e34970 to 00e34a5f has its CatchHandler @ 00e34b1c */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar6 = lVar6 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar6,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1e;
    local_80 = "Sip::Dialog::readServerRequest";
    local_90 = local_50;
    FUN_0117d7a0(lVar6,&local_80,&local_90);
    FUN_0117dc58(lVar6,&local_a0);
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar6 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar6,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1b;
    local_80 = "\nDialog request dispatched.";
    local_90 = local_50;
    FUN_0117d7a0(lVar6,&local_80,&local_90);
    FUN_0117dc58(lVar6,&local_a0);
    lVar6 = *param_1;
    local_50 = &DAT_0029b1fb;
    uStack_38 = 10;
    local_40 = "Request Id";
    uStack_48 = 3;
                    /* try { // try from 00e34a84 to 00e34a97 has its CatchHandler @ 00e34b0c */
    uVar4 = FUN_009c3f88(local_d0,&local_40,&local_50,lVar6);
    local_d8 = 6;
    local_e0 = "method";
                    /* try { // try from 00e34ab8 to 00e34aef has its CatchHandler @ 00e34b10 */
    lVar6 = FUN_008ad5b4(*(long *)(lVar6 + 8) + 0x20,&local_e0);
    uStack_38 = 6;
    local_50 = &DAT_0029b1fb;
    local_40 = "Method";
    uStack_48 = 3;
    FUN_00a01164(uVar4,&local_40,&local_50,lVar6 + 8);
  }
  FUN_0109275c(local_d0);
  return;
}

