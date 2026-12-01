// rea decompile_all
// name: FUN_00e2a7f4
// address: 0xe2a7f4
// body: available
// range: 0xe2a7f4-0xe2abc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2a7f4(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  long local_f8 [6];
  undefined8 *local_c8;
  char *local_c0;
  undefined4 local_b8;
  long local_b0;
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
  
  local_b8 = 6;
  local_c0 = "method";
  local_a8 = param_2;
  lVar4 = FUN_008ad5b4(*param_3 + 0x20,&local_c0);
  local_b0 = *(long *)(lVar4 + 8);
  if (*(int *)(local_b0 + -4) != 0) {
    FUN_013a0a00(1,local_b0 + -8);
  }
                    /* try { // try from 00e2a854 to 00e2a85b has its CatchHandler @ 00e2abe8 */
  local_c8 = operator_new(0x10);
  lVar7 = *param_3;
  *param_3 = 0;
  lVar4 = param_1[5];
  iVar3 = *(int *)((long)param_1 + 0x2c);
  *local_c8 = local_a8;
  local_c8[1] = lVar7;
  if ((int)lVar4 < iVar3) {
                    /* try { // try from 00e2a884 to 00e2a8a7 has its CatchHandler @ 00e2abd8 */
    FUN_00e4395c(param_1 + 4,0,0,local_c8,1);
  }
  else {
    FUN_00e43ca8(param_1 + 4,0,0,local_c8,1);
  }
  lVar4 = *param_1;
  uVar2 = *(uint *)(lVar4 + 0x914);
  iVar3 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
  iVar8 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar8;
  if (iVar3 <= 0x80 - iVar8) {
    iVar1 = iVar3;
  }
  local_c8 = (undefined8 *)0xffffffffffffffff;
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar8 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar8 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar4 + 0x914) = uVar6 + 1;
                    /* try { // try from 00e2a934 to 00e2a95f has its CatchHandler @ 00e2abf0 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_f8,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x1c0400000031,
               lVar4 + 0x10,0,uVar5);
  lVar4 = local_f8[0];
  if (local_f8[0] != 0) {
    local_40 = (char *)0x0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e2a998 to 00e2aa87 has its CatchHandler @ 00e2abf8 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar4 = lVar4 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar4,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1f;
    local_80 = "Sip::Dialog::writeServerRequest";
    local_90 = local_50;
    FUN_0117d7a0(lVar4,&local_80,&local_90);
    FUN_0117dc58(lVar4,&local_a0);
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58._0_4_ = 3;
    uStack_58._4_4_ = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar4 = local_f8[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar4,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x17;
    local_80 = "\nDialog request queued.";
    local_90 = local_50;
    FUN_0117d7a0(lVar4,&local_80,&local_90);
    FUN_0117dc58(lVar4,&local_a0);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 10;
    local_40 = "Request Id";
    uStack_48 = 3;
                    /* try { // try from 00e2aaa8 to 00e2aabb has its CatchHandler @ 00e2abd4 */
    uVar5 = FUN_009c3f88(local_f8,&local_40,&local_50,&local_a8);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    uStack_38 = 6;
    local_40 = "Method";
                    /* try { // try from 00e2aad8 to 00e2aae7 has its CatchHandler @ 00e2abd0 */
    uVar5 = FUN_00a01164(uVar5,&local_40,&local_50,&local_b0);
    local_50 = &DAT_0029b1fb;
    local_70 = (char *)CONCAT44(local_70._4_4_,(int)param_1[5]);
    local_40 = "Queue Size";
    uStack_38 = 10;
    uStack_48 = 3;
                    /* try { // try from 00e2ab10 to 00e2ab1f has its CatchHandler @ 00e2abcc */
    uVar5 = FUN_008e24ac(uVar5,&local_40,&local_50,&local_70);
    local_60 = &DAT_0027c07d;
    if (param_1[8] != 0) {
      local_60 = &DAT_00275f42;
    }
    local_50 = &DAT_0029b1fb;
    uStack_38 = 9;
    local_40 = "Notifying";
    uVar9 = 2;
    if (param_1[8] != 0) {
      uVar9 = 3;
    }
    uStack_48 = 3;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar9);
                    /* try { // try from 00e2ab68 to 00e2ab77 has its CatchHandler @ 00e2abc8 */
    FUN_008e22fc(uVar5,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(local_f8);
                    /* try { // try from 00e2ab84 to 00e2ab87 has its CatchHandler @ 00e2abe8 */
  FUN_0109f05c(param_1 + 6);
  if (*(int *)(local_b0 + -4) != 0) {
    pvVar10 = (void *)(local_b0 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  return;
}

