// rea decompile_all
// name: FUN_00e34b38
// address: 0xe34b38
// body: available
// range: 0xe34b38-0xe34d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e34b38(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  void *local_e0;
  long local_d8 [6];
  undefined8 local_a8;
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
  
  lVar6 = *param_1;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar6 + 0x914) = uVar7 + 1;
  local_a8 = param_2;
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_d8,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x1b7600000031,
               lVar6 + 0x10,0,uVar5);
  if (local_d8[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e34c40 to 00e34ca3 has its CatchHandler @ 00e34d48 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar6 = local_d8[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar6,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x20;
    local_80 = "Sip::Dialog::writeServerResponse";
    local_90 = local_50;
    FUN_0117d7a0(lVar6,&local_80,&local_90);
    FUN_0117dc58(lVar6,&local_a0);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 10;
    local_40 = "Request Id";
    uStack_48 = 3;
                    /* try { // try from 00e34cc4 to 00e34cd7 has its CatchHandler @ 00e34d30 */
    FUN_009c3f88(local_d8,&local_40,&local_50,&local_a8);
  }
  FUN_0109275c(local_d8);
  lVar6 = *param_1;
  local_e0 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00e34cf4 to 00e34cff has its CatchHandler @ 00e34d34 */
  FUN_00e1b6dc(lVar6,param_1,local_a8,&local_e0);
  pvVar4 = local_e0;
  if (local_e0 != (void *)0x0) {
    FUN_0122c6f4(local_e0);
    operator_delete(pvVar4);
  }
  return param_1;
}

