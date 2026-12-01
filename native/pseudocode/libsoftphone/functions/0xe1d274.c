// rea decompile_all
// name: FUN_00e1d274
// address: 0xe1d274
// body: available
// range: 0xe1d274-0xe1da03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e1d700) */
/* WARNING: Removing unreachable block (ram,0x00e1d718) */

void FUN_00e1d274(long param_1,long param_2,long *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  void *pvVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  void *local_1f0;
  void *local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  undefined8 local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  char *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined8 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar13 = (int)uVar3 % 0x80;
  iVar5 = 0x80 - iVar13;
  if (iVar4 <= 0x80 - iVar13) {
    iVar5 = iVar4;
  }
  uVar11 = uVar3;
  if ((iVar5 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar11 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar11) {
      uVar3 = uVar11;
    }
    iVar13 = uVar11 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar13 * 8 + 0x918) = "writeMessage";
  *(uint *)(param_1 + 0x914) = uVar11 + 1;
  if (*(char *)(param_1 + 0x26b) != '\0') {
    piVar14 = *(int **)*param_3;
    if ((piVar14[-1] == 7) && (*piVar14 == 0x75716552 && *(int *)((long)piVar14 + 3) == 0x74736575))
    {
      local_e0 = "method";
      local_d8 = 6;
      lVar6 = FUN_008ad5b4((undefined8 *)*param_3 + 4,&local_e0);
      iVar4 = FUN_00e40780(param_2 + 0x118,lVar6 + 8);
      if (iVar4 == *(int *)(param_2 + 0x120)) {
        uVar7 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xee100000031,
                     param_1 + 0x10,0,uVar7);
        pcVar1 = local_110;
        if (local_110 != (char *)0x0) {
          local_70 = (char *)0x0;
          uStack_68 = 0;
          uStack_c8 = 3;
          local_d0 = &DAT_0029b1fb;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (undefined *)0x0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00e1d404 to 00e1d4f3 has its CatchHandler @ 00e1da2c */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          pcVar1 = pcVar1 + 0x40;
          local_a0 = local_70;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_a8 = 0x19;
          local_b0 = "Sip::Shared::writeMessage";
          local_c0 = local_80;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
          local_d0 = &DAT_0029b1fb;
          local_70 = (char *)0x0;
          uStack_68 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (undefined *)0x0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          pcVar1 = local_110 + 0x40;
          local_a0 = local_70;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_a8 = 0x1b;
          local_b0 = "\nIgnoring outgoing request.";
          local_c0 = local_80;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
          local_80 = &DAT_0029b1fb;
          local_118 = 0x36;
          local_120 = "The method is not in the dialog\'s allowed method list.";
          local_70 = "Reason";
          uStack_78 = 3;
          uStack_68 = 6;
                    /* try { // try from 00e1d528 to 00e1d53b has its CatchHandler @ 00e1da08 */
          plVar8 = (long *)FUN_008e22fc(&local_110,&local_70,&local_80,&local_120);
          local_130 = (char *)((long)&local_128 + 4);
          local_128 = 0;
                    /* try { // try from 00e1d554 to 00e1d55b has its CatchHandler @ 00e1da04 */
          FUN_011097f8(&local_130,*param_3,param_1 + 0x90);
          local_d0 = &DAT_0029b1fb;
          lVar6 = *plVar8;
          local_70 = (char *)0x0;
          uStack_68 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (undefined *)0x0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00e1d584 to 00e1d5f3 has its CatchHandler @ 00e1da0c */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          lVar6 = lVar6 + 0x60;
          local_a0 = local_70;
          FUN_0117db64(lVar6,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_b0 = "";
          if (local_130 != (char *)0x0) {
            local_b0 = local_130;
          }
          local_a8 = (undefined4)local_128;
          local_c0 = local_80;
          FUN_0117d7a0(lVar6,&local_b0,&local_c0);
          FUN_0117dc58(lVar6,&local_d0);
          FUN_0121c4d4(&local_130);
        }
        FUN_0109275c(&local_110);
        return;
      }
    }
  }
  local_138 = 7;
  local_140 = "Headers";
  lVar6 = FUN_0081a9b4(*param_3 + 0x10,&local_140);
  lVar6 = lVar6 + 0x10;
  local_150 = &DAT_0027ef35;
  local_148 = 2;
  lVar9 = FUN_0081a9b4(lVar6,&local_150);
  local_158 = 6;
  local_160 = "Params";
  lVar9 = FUN_0081a9b4(lVar9 + 0x10,&local_160);
  local_110 = "";
  if (*(char **)(param_2 + 0x18) != (char *)0x0) {
    local_110 = *(char **)(param_2 + 0x18);
  }
  local_108 = *(undefined4 *)(param_2 + 0x20);
  uVar7 = FUN_0121b4a8(&local_110);
  local_110 = "tag";
  local_108 = 3;
                    /* try { // try from 00e1d6b4 to 00e1d6bf has its CatchHandler @ 00e1da60 */
  lVar9 = FUN_008ad5b4(lVar9 + 0x20,&local_110);
  lVar12 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar7;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar18 = (void *)(lVar12 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar18);
    if (iVar4 == 1) {
      operator_delete__(pvVar18);
    }
  }
  piVar14 = *(int **)*param_3;
  if ((piVar14[-1] == 7) && (*piVar14 == 0x75716552 && *(int *)((long)piVar14 + 3) == 0x74736575)) {
    FUN_0122c3d4(&local_190,param_2 + 0xe8);
    local_198 = 10;
    local_1a0 = "Route-List";
                    /* try { // try from 00e1d8dc to 00e1d8e7 has its CatchHandler @ 00e1da1c */
    puVar10 = (undefined8 *)FUN_0081a9b4(lVar6,&local_1a0);
    uVar7 = *puVar10;
    uVar2 = puVar10[1];
    *puVar10 = local_190;
    uVar15 = puVar10[2];
    uVar22 = puVar10[3];
    uVar17 = puVar10[4];
    puVar10[1] = local_188;
    puVar10[2] = local_180;
    *(undefined4 *)(puVar10 + 3) = (undefined4)local_178;
    *(undefined4 *)((long)puVar10 + 0x1c) = local_178._4_4_;
    uVar23 = puVar10[5];
    puVar10[4] = local_170;
    *(undefined4 *)(puVar10 + 5) = (undefined4)local_168;
    *(undefined4 *)((long)puVar10 + 0x2c) = local_168._4_4_;
    local_190 = uVar7;
    local_188 = uVar2;
    local_180 = uVar15;
    local_178 = uVar22;
    local_170 = uVar17;
    local_168 = uVar23;
    FUN_0122c6f4(&local_190);
  }
  else {
    local_1a8 = 0x11;
    local_1b0 = "Record-Route-List";
    plVar8 = (long *)FUN_0081a9b4(lVar6,&local_1b0);
    FUN_0122c3d4(&local_1e0,param_2 + 0xe8);
    lVar6 = *plVar8;
    lVar9 = plVar8[1];
    *plVar8 = local_1e0;
    lVar12 = plVar8[2];
    lVar20 = plVar8[3];
    lVar16 = plVar8[4];
    plVar8[1] = local_1d8;
    plVar8[2] = local_1d0;
    *(undefined4 *)(plVar8 + 3) = (undefined4)local_1c8;
    *(undefined4 *)((long)plVar8 + 0x1c) = local_1c8._4_4_;
    lVar21 = plVar8[5];
    plVar8[4] = local_1c0;
    *(undefined4 *)(plVar8 + 5) = (undefined4)local_1b8;
    *(undefined4 *)((long)plVar8 + 0x2c) = local_1b8._4_4_;
    local_1e0 = lVar6;
    local_1d8 = lVar9;
    local_1d0 = lVar12;
    local_1c8 = lVar20;
    local_1c0 = lVar16;
    local_1b8 = lVar21;
    FUN_0122c6f4(&local_1e0);
    local_110 = "Record-Route-List";
    local_108 = 0x11;
    lVar6 = FUN_0121b4a8(&local_110);
    lVar9 = *plVar8;
    *plVar8 = lVar6;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar18 = (void *)(lVar9 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar4 == 1) {
        operator_delete__(pvVar18);
      }
    }
    iVar4 = (int)plVar8[3];
    if (iVar4 != 0) {
      lVar6 = (long)iVar4 * 8;
      do {
        lVar6 = lVar6 + -8;
        plVar19 = *(long **)(plVar8[2] + lVar6);
        local_110 = "Record-Route";
        local_108 = 0xc;
        lVar9 = FUN_0121b4a8(&local_110);
        lVar12 = *plVar19;
        *plVar19 = lVar9;
        if (*(int *)(lVar12 + -4) != 0) {
          pvVar18 = (void *)(lVar12 + -8);
          iVar5 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar5 == 1) {
            operator_delete__(pvVar18);
          }
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  if (*(long *)(param_2 + 0x138) == 0) {
    local_1e8 = (void *)*param_3;
    *param_3 = 0;
                    /* try { // try from 00e1d9b8 to 00e1d9c3 has its CatchHandler @ 00e1da40 */
    FUN_00e1a014(param_1,&local_1e8);
    pvVar18 = local_1e8;
    if (local_1e8 != (void *)0x0) {
      FUN_0122c6f4(local_1e8);
      operator_delete(pvVar18);
    }
  }
  else {
    FUN_00e17020(param_1,*param_3,param_2);
    local_1f0 = (void *)*param_3;
    *param_3 = 0;
                    /* try { // try from 00e1d980 to 00e1d987 has its CatchHandler @ 00e1da4c */
    FUN_01133d68(param_1 + 0x598,&local_1f0);
    pvVar18 = local_1f0;
    if (local_1f0 != (void *)0x0) {
      FUN_0122c6f4(local_1f0);
      operator_delete(pvVar18);
    }
  }
  return;
}

