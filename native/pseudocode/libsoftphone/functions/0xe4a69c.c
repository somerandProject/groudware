// rea decompile_all
// name: FUN_00e4a69c
// address: 0xe4a69c
// body: available
// range: 0xe4a69c-0xe4aab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e4a69c(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  long lVar10;
  void *local_120;
  void *local_118;
  undefined1 auStack_110 [48];
  long *local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp",0x12300000037,
               param_1 + 1,0,uVar4);
  if (local_e0[0] != (long *)0x0) {
    uStack_48 = 7;
    local_50 = "Request";
                    /* try { // try from 00e4a704 to 00e4a70b has its CatchHandler @ 00e4ab20 */
    local_60 = (undefined *)FUN_0121b4a8(&local_50);
                    /* try { // try from 00e4a710 to 00e4a71b has its CatchHandler @ 00e4aaec */
    FUN_0122c578(auStack_110,&local_60);
    if (*(int *)(local_60 + -4) != 0) {
      puVar9 = local_60 + -8;
      iVar3 = FUN_013a0a00(0xffffffff,puVar9);
      if (iVar3 == 1) {
        operator_delete__(puVar9);
      }
    }
                    /* try { // try from 00e4a74c to 00e4a7f7 has its CatchHandler @ 00e4ab28 */
    FUN_00e4cf34(param_1[9],auStack_110);
    plVar5 = (long *)FUN_00e4b5c8(param_1,local_e0);
    lVar10 = *plVar5;
    local_50 = (char *)0x0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    uStack_48 = 0;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar10 = lVar10 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar10,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1f;
    local_90 = "Sip::Subscription::Subscription";
    local_a0 = local_60;
    FUN_0117d7a0(lVar10,&local_90,&local_a0);
    FUN_0117dc58(lVar10,&local_b0);
                    /* try { // try from 00e4a7f8 to 00e4a80b has its CatchHandler @ 00e4aae8 */
    FUN_0122cb4c(&local_70,auStack_110,2,0);
    local_50 = "Request";
    local_60 = &DAT_0029b1fb;
    uStack_48 = 7;
    uStack_58 = 3;
                    /* try { // try from 00e4a824 to 00e4a837 has its CatchHandler @ 00e4aad8 */
    FUN_00aa5c60(plVar5,&local_50,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
    FUN_0122c6f4(auStack_110);
  }
  FUN_0109275c(local_e0);
  plVar5 = (long *)param_1[0x31];
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x2c);
  }
  param_1[0x31] = (long)(param_1 + 0x2c);
  param_1[0x2c] = (long)&PTR_LAB_013e8948;
  param_1[0x2d] = (long)param_1;
  lVar10 = *param_1;
  param_1[0x2e] = (long)&LAB_00e4d2ac;
  param_1[0x2f] = 0;
  uVar2 = *(uint *)(lVar10 + 0x914);
  iVar3 = (*(int *)(lVar10 + 0x910) - uVar2) + 0x80;
  iVar8 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar8;
  if (iVar3 <= 0x80 - iVar8) {
    iVar1 = iVar3;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(lVar10 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar8 = uVar7 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar10 + (long)iVar8 * 8 + 0x918) = "global";
  *(uint *)(lVar10 + 0x914) = uVar7 + 1;
  plVar5 = *(long **)(*(long *)(lVar10 + 0x20) + 0x38);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x18))(local_e0,plVar5,param_1);
    plVar5 = local_e0[0];
    local_e0[0] = (long *)0x0;
    plVar6 = (long *)param_1[0x2b];
    param_1[0x2b] = (long)plVar5;
    if (((plVar6 != plVar5) && (plVar6 != (long *)0x0)) &&
       ((**(code **)(*plVar6 + 8))(), local_e0[0] != (long *)0x0)) {
      (**(code **)(*local_e0[0] + 8))();
    }
  }
  plVar5 = (long *)param_1[0x2b];
  if (plVar5 == (long *)0x0) {
    lVar10 = *param_1;
    FUN_00e4bdf8(&local_118,param_1,(int)param_1[0x19]);
                    /* try { // try from 00e4a9dc to 00e4a9eb has its CatchHandler @ 00e4aac4 */
    FUN_00e4bdf8(&local_120,param_1,0);
                    /* try { // try from 00e4a9ec to 00e4aa1b has its CatchHandler @ 00e4aab4 */
    FUN_00e4bc48(local_e0,lVar10,&local_118,&local_120,param_1,&LAB_00e4c6c4,0,&LAB_00e4cc38,0);
    plVar5 = local_e0[0];
    local_e0[0] = (long *)0x0;
    plVar6 = (long *)param_1[0xc];
    param_1[0xc] = (long)plVar5;
    if (((plVar6 != plVar5) && (plVar6 != (long *)0x0)) &&
       ((**(code **)(*plVar6 + 8))(), local_e0[0] != (long *)0x0)) {
      (**(code **)(*local_e0[0] + 8))();
    }
    local_e0[0] = (long *)0xffffffffffffffff;
    if (local_120 != (void *)0x0) {
      FUN_0122c6f4(local_120);
      operator_delete(local_120);
    }
    local_120 = (void *)0xffffffffffffffff;
    if (local_118 != (void *)0x0) {
      FUN_0122c6f4(local_118);
      operator_delete(local_118);
    }
  }
  else {
    *(undefined4 *)(param_1 + 3) = 0;
    (**(code **)(*plVar5 + 0x10))(local_e0,plVar5,0);
    plVar5 = local_e0[0];
    local_e0[0] = (long *)0x0;
    plVar6 = (long *)param_1[0x2a];
    param_1[0x2a] = (long)plVar5;
    if (((plVar6 != plVar5) && (plVar6 != (long *)0x0)) &&
       ((**(code **)(*plVar6 + 8))(), local_e0[0] != (long *)0x0)) {
      (**(code **)(*local_e0[0] + 8))();
    }
  }
  return;
}

