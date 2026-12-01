// rea decompile_all
// name: FUN_00b06cc4
// address: 0xb06cc4
// body: available
// range: 0xb06cc4-0xb07557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b06cc4(long param_1,undefined1 *param_2,long param_3)

{
  int iVar1;
  undefined1 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 auVar5 [8];
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  size_t __n;
  short *psVar11;
  long *plVar12;
  long *plVar13;
  long *unaff_x26;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  void *local_170;
  undefined8 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  long *local_130;
  undefined1 auStack_128 [8];
  void *local_120;
  undefined8 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined4 local_88;
  long *local_80;
  undefined1 local_78 [8];
  long *local_70;
  int iStack_68;
  undefined4 uStack_64;
  
  local_a0 = "Broadsoft::onPartialRequestDone\n";
  local_98 = 0x20;
  FUN_00c30fe4(&local_a0);
  local_130 = (long *)CONCAT44(local_130._4_4_,3);
  FUN_009a9020(param_1,&local_130);
  psVar11 = (short *)&DAT_002bc31a;
  if (*(short **)(param_3 + 0x68) != (short *)0x0) {
    psVar11 = *(short **)(param_3 + 0x68);
  }
  if ((*(int *)(param_3 + 0x70) == 3) &&
     ((*psVar11 == 0x3033 && (char)psVar11[1] == '2' ||
      (*psVar11 == 0x3033 && (char)psVar11[1] == '7')))) {
    local_a8 = 8;
    local_b0 = "Location";
    lVar7 = FUN_00b65084(param_3,&local_b0);
    if (lVar7 != 0) {
      local_120 = (void *)((long)&local_118 + 4);
      local_110 = local_104;
      local_118 = local_118 & 0xffffff0000000000;
      local_108 = 0;
      local_100 = local_f4;
      local_130 = (long *)(auStack_128 + 4);
      local_104[0] = 0;
      local_f0 = local_e4;
      local_f8 = 0;
      local_f4[0] = 0;
      local_e0 = local_d4;
      local_e8 = 0;
      local_e4[0] = 0;
      local_d0 = local_c4;
      local_d8 = 0;
      local_d4[0] = 0;
      local_c0 = local_b4;
      local_c8 = 0;
      local_c4[0] = 0;
      local_b8 = 0;
      local_b4[0] = 0;
      local_138 = *(undefined4 *)(lVar7 + 0x18);
      auStack_128 = (undefined1  [8])((ulong)auStack_128 & 0xffffff0000000000);
      local_140 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar7 + 0x10) != (undefined4 *)0x0) {
        local_140 = *(undefined4 **)(lVar7 + 0x10);
      }
                    /* try { // try from 00b06e40 to 00b06e63 has its CatchHandler @ 00b07618 */
      uVar8 = FUN_01224320(&local_130,&local_140);
      if ((uVar8 & 1) != 0) {
        FUN_0121cbc8(param_1 + 0x308,&local_100,0,0x7fffffff);
        uVar2 = *param_2;
        FUN_0109b820(&local_70);
                    /* try { // try from 00b06e78 to 00b06e7f has its CatchHandler @ 00b07614 */
        plVar9 = operator_new(0x28);
        *plVar9 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar9 + 1);
        plVar9[3] = param_1;
        *(undefined1 *)(plVar9 + 4) = uVar2;
        plVar9[2] = CONCAT44(uStack_64,iStack_68);
        plVar9[1] = (long)local_70;
        *plVar9 = (long)&PTR_LAB_013d9470;
                    /* try { // try from 00b06eb8 to 00b06ecf has its CatchHandler @ 00b075f4 */
        local_70 = plVar9;
        FUN_0130ac14(&local_70,0,0,0,0);
        if (local_70 != (long *)0x0) {
          (**(code **)(*local_70 + 8))();
        }
        FUN_0121c4d4(&local_c0);
        FUN_0121c4d4(&local_d0);
        FUN_0121c4d4(&local_e0);
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(&local_110);
        FUN_0121c4d4(&local_120);
        FUN_0121c4d4(&local_130);
        return;
      }
      FUN_0121c4d4(&local_c0);
      FUN_0121c4d4(&local_d0);
      FUN_0121c4d4(&local_e0);
      FUN_0121c4d4(&local_f0);
      FUN_0121c4d4(&local_100);
      FUN_0121c4d4(&local_110);
      FUN_0121c4d4(&local_120);
      FUN_0121c4d4(&local_130);
    }
  }
  if ((*(char *)(param_3 + 0x50) == '\0') || (iVar1 = *(int *)(param_3 + 0x70), iVar1 == 0)) {
LAB_00b06fc4:
    local_148 = 0x39;
    local_150 = "Source::Broadsoft::onRequestDone, !response.isSuccessful\n";
    FUN_00c30fe4(&local_150);
    if (*(int *)(param_3 + 0x70) == 3) {
      psVar11 = (short *)&DAT_002bc31a;
      if (*(short **)(param_3 + 0x68) != (short *)0x0) {
        psVar11 = *(short **)(param_3 + 0x68);
      }
      if (*psVar11 == 0x3034 && (char)psVar11[1] == '1') {
        uVar10 = 2;
        goto LAB_00b07020;
      }
    }
    uVar10 = 3;
    goto LAB_00b07020;
  }
  psVar11 = *(short **)(param_3 + 0x68);
  if ((char)*psVar11 == '2') {
    if (iVar1 == 3) goto LAB_00b07050;
LAB_00b07070:
    lVar7 = FUN_00b63e8c(param_3);
    local_130 = (long *)0x2760fa;
    auStack_128._0_4_ = 10;
    uVar6 = FUN_0122bc3c((long *)(lVar7 + 0x10),&local_130,0xffffffff);
    if (((int)uVar6 < 0) ||
       (plVar9 = *(long **)(*(long *)(lVar7 + 0x10) + (ulong)uVar6 * 8), plVar9 == (long *)0x0)) {
      plVar9 = (long *)FUN_0122c33c();
    }
    lVar7 = FUN_00b63e8c(param_3);
    local_130 = (long *)0x27f1d2;
    auStack_128._0_4_ = 0xf;
    uVar6 = FUN_0122bc3c((long *)(lVar7 + 0x10),&local_130,0xffffffff);
    if (((int)uVar6 < 0) ||
       (plVar13 = *(long **)(*(long *)(lVar7 + 0x10) + (ulong)uVar6 * 8), plVar13 == (long *)0x0)) {
      plVar13 = (long *)FUN_0122c33c();
    }
    lVar7 = FUN_00b63e8c(param_3);
    local_130 = (long *)0x281e61;
    auStack_128._0_4_ = 0x15;
    uVar6 = FUN_0122bc3c((long *)(lVar7 + 0x10),&local_130,0xffffffff);
    if (((int)uVar6 < 0) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (ulong)uVar6 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    plVar12 = (long *)plVar9[1];
    local_130 = (long *)&DAT_002bc31a;
    if (plVar12 != (long *)0x0) {
      local_130 = plVar12;
    }
    iStack_68 = *(int *)((long)plVar12 + -4);
    local_80 = (long *)0x0;
    auStack_128 = (undefined1  [8])CONCAT44(uStack_64,iStack_68);
    local_70 = local_130;
    uVar8 = FUN_01051e1c(&local_80,0xffffffff80000000,0x7fffffff,&local_130,&local_70);
    if (((uVar8 & 1) != 0) && (iStack_68 == 0)) {
      plVar9 = local_80;
    }
    plVar12 = (long *)plVar13[1];
    local_130 = (long *)&DAT_002bc31a;
    if (plVar12 != (long *)0x0) {
      local_130 = plVar12;
    }
    iStack_68 = *(int *)((long)plVar12 + -4);
    local_80 = (long *)0x0;
    auStack_128 = (undefined1  [8])CONCAT44(uStack_64,iStack_68);
    local_70 = local_130;
    uVar8 = FUN_01051e1c(&local_80,0xffffffff80000000,0x7fffffff,&local_130,&local_70);
    if (((uVar8 & 1) != 0) && (iStack_68 == 0)) {
      plVar13 = local_80;
    }
    plVar12 = *(long **)(lVar7 + 8);
    local_130 = (long *)&DAT_002bc31a;
    if (plVar12 != (long *)0x0) {
      local_130 = plVar12;
    }
    iStack_68 = *(int *)((long)plVar12 + -4);
    local_80 = (long *)0x0;
    auStack_128 = (undefined1  [8])CONCAT44(uStack_64,iStack_68);
    local_70 = local_130;
    uVar8 = FUN_01051e1c(&local_80,0xffffffff80000000,0x7fffffff,&local_130,&local_70);
    if (((uVar8 & 1) != 0) && (iStack_68 == 0)) {
      unaff_x26 = local_80;
    }
    uVar10 = FUN_00b63e8c(param_3);
    FUN_00b0e3fc(param_1,param_1 + 0x318,uVar10);
    iVar1 = (int)plVar13 + (int)plVar9;
    *(int *)(param_1 + 0x300) = iVar1;
    if (iVar1 <= (int)unaff_x26) {
      uVar2 = *param_2;
      FUN_0109b820(&local_130);
      auVar5 = auStack_128;
      plVar9 = local_130;
      plVar13 = operator_new(0x28);
      *plVar13 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar13 + 1);
      *(undefined1 *)(plVar13 + 4) = uVar2;
      plVar13[2] = (long)auVar5;
      plVar13[3] = param_1;
      *plVar13 = (long)&PTR_LAB_013d9498;
      plVar13[1] = (long)plVar9;
                    /* try { // try from 00b074bc to 00b074d3 has its CatchHandler @ 00b0759c */
      local_130 = plVar13;
      FUN_0130ac14(&local_130,0,0,0,0);
      if (local_130 == (long *)0x0) {
        return;
      }
      (**(code **)(*local_130 + 8))();
      return;
    }
    local_70 = *(long **)(param_1 + 0x318);
    local_170 = (void *)0x0;
    local_168 = 0;
    local_130 = (long *)CONCAT44(local_130._4_4_,3);
    iStack_68 = *(undefined4 *)(param_1 + 800);
    auStack_128 = (undefined1  [8])0x0;
    local_120 = (void *)0x0;
                    /* try { // try from 00b0728c to 00b07293 has its CatchHandler @ 00b075e0 */
    FUN_00676408(auStack_128,&local_70);
                    /* try { // try from 00b07294 to 00b0729f has its CatchHandler @ 00b075cc */
    FUN_0104eca8(&local_170,&local_130);
                    /* try { // try from 00b072a0 to 00b072a7 has its CatchHandler @ 00b075c8 */
    FUN_01096c14(&local_130);
                    /* try { // try from 00b072a8 to 00b072b7 has its CatchHandler @ 00b075c4 */
    uVar8 = FUN_00b0b3f4(param_1,param_3,&local_170);
    if ((uVar8 & 1) == 0) {
      local_188 = 0x38;
      local_190 = "Source::Broadsoft::onRequestDone, no change in contacts\n";
                    /* try { // try from 00b07520 to 00b07527 has its CatchHandler @ 00b07568 */
      FUN_00c30fe4(&local_190);
    }
    else {
      local_178 = 0x40;
      local_180 = "Source::Broadsoft::onRequestDone, change in contacts identified\n";
                    /* try { // try from 00b072d0 to 00b072d7 has its CatchHandler @ 00b07598 */
      FUN_00c30fe4(&local_180);
                    /* try { // try from 00b072d8 to 00b072e3 has its CatchHandler @ 00b07594 */
      FUN_00b08b90(&local_130,param_1);
      pvVar3 = local_170;
      uVar4 = (undefined4)local_168;
      local_80 = (long *)(local_78 + 4);
      local_78 = (undefined1  [8])0x0;
                    /* try { // try from 00b072fc to 00b07307 has its CatchHandler @ 00b07570 */
      FUN_010816cc(&local_130,&local_80,local_118 & 0xffffffff);
      local_90 = pvVar3;
      local_88 = uVar4;
      local_70 = (long *)&DAT_002bc31a;
      if (local_80 != (long *)0x0) {
        local_70 = local_80;
      }
      iStack_68 = local_78._0_4_;
                    /* try { // try from 00b07328 to 00b07333 has its CatchHandler @ 00b0756c */
      FUN_0107fe18(&local_70,&local_90);
      FUN_0121c4d4(&local_80);
      if ((int)local_118 != 0) {
        iVar1 = (int)local_118 + -1;
        local_118 = CONCAT44(local_118._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar7 = (long)(int)local_118;
          local_118._4_4_ = (int)(local_118 >> 0x20);
          local_118 = CONCAT44(local_118._4_4_,(int)(lVar7 + -1));
          FUN_0121c4d4((void *)((long)local_120 + (lVar7 + -1) * 0x10));
        }
      }
      if (local_118._4_4_ != 0) {
        memset(local_120,0,(long)local_118._4_4_ << 4);
      }
      if (local_120 != (void *)0x0) {
        operator_delete__(local_120);
      }
      local_120 = (void *)0xffffffffffffffff;
      local_118 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_130);
      local_70 = (long *)((ulong)local_70 & 0xffffffff00000000);
                    /* try { // try from 00b073c0 to 00b073cb has its CatchHandler @ 00b075c0 */
      uVar8 = FUN_00b0a110(&local_70,param_3);
      if ((uVar8 & 1) != 0) {
                    /* try { // try from 00b073d0 to 00b073db has its CatchHandler @ 00b07564 */
        FUN_00b08b90(&local_130,param_1);
                    /* try { // try from 00b073e0 to 00b073eb has its CatchHandler @ 00b07558 */
        FUN_01081790(&local_130,(ulong)local_70 & 0xffffffff);
        if ((int)local_118 != 0) {
          iVar1 = (int)local_118 + -1;
          local_118 = CONCAT44(local_118._4_4_,iVar1);
          FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            lVar7 = (long)(int)local_118;
            local_118._4_4_ = (int)(local_118 >> 0x20);
            local_118 = CONCAT44(local_118._4_4_,(int)(lVar7 + -1));
            FUN_0121c4d4((void *)((long)local_120 + (lVar7 + -1) * 0x10));
          }
        }
        if (local_118._4_4_ != 0) {
          memset(local_120,0,(long)local_118._4_4_ << 4);
        }
        if (local_120 != (void *)0x0) {
          operator_delete__(local_120);
        }
        local_118 = 0x3fffffff7fffffff;
        local_120 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_130);
      }
                    /* try { // try from 00b07464 to 00b0746f has its CatchHandler @ 00b075c0 */
      FUN_006f90a4(param_1,0);
    }
    uVar6 = local_168._4_4_;
    __n = (size_t)(int)local_168._4_4_;
    local_168 = (ulong)local_168._4_4_ << 0x20;
    if (uVar6 != 0) {
      memset(local_170,0,__n);
    }
    if (local_170 != (void *)0x0) {
      operator_delete__(local_170);
    }
  }
  else {
    if ((iVar1 != 3) || (*psVar11 != 0x3033 || (char)psVar11[1] != '4')) goto LAB_00b06fc4;
LAB_00b07050:
    if (*psVar11 != 0x3033 || (char)psVar11[1] != '4') goto LAB_00b07070;
    local_158 = 0x39;
    local_160 = "Source::Broadsoft::onRequestDone, response.isNotModified\n";
    FUN_00c30fe4(&local_160);
  }
  uVar10 = 1;
LAB_00b07020:
  FUN_00b0a73c(param_1,uVar10);
  return;
}

