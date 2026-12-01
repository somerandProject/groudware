// rea decompile_all
// name: FUN_0091d3bc
// address: 0x91d3bc
// body: available
// range: 0x91d3bc-0x91ddbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091d3bc(undefined8 param_1,long *param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 uVar10;
  int *piVar11;
  long lVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  long *plVar19;
  long lVar20;
  undefined1 auStack_310 [16];
  int local_300;
  undefined4 uStack_2fc;
  uint local_2f8 [4];
  long local_2e8;
  undefined4 *local_2e0;
  undefined4 local_2d8;
  undefined4 *local_2d0;
  int local_2c8;
  int local_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  undefined4 local_2b0;
  uint local_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined3 uStack_29c;
  undefined1 uStack_299;
  undefined7 uStack_298;
  undefined1 uStack_291;
  long *local_290;
  long *plStack_288;
  undefined8 local_280;
  long local_200;
  undefined1 auStack_1f8 [16];
  int *local_1e8;
  int local_1e0;
  undefined4 uStack_1dc;
  int local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  int aiStack_1b0 [4];
  int aiStack_1a0 [4];
  int aiStack_190 [4];
  undefined1 auStack_180 [16];
  int aiStack_170 [4];
  undefined **local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  undefined ***local_138;
  int *local_130;
  int local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  long *local_f8;
  long *local_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined1 local_d0 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined8 local_a0;
  long *local_98;
  long *plStack_90;
  undefined8 local_88;
  long *local_80;
  undefined1 local_74 [4];
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  
  plVar19 = (long *)param_2[1];
  local_74[0] = 0;
  if (plVar19 != (long *)0x0) {
    *(int *)((long)plVar19 + 0xa4) = *(int *)((long)plVar19 + 0xa4) + 1;
  }
  plVar9 = *(long **)(param_3 + 0x28);
  local_f8 = (long *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_101 = 0;
  uStack_100 = 0;
  local_80 = plVar19;
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 0091d420 to 0091d427 has its CatchHandler @ 0091df3c */
    local_f8 = (long *)(**(code **)(*plVar9 + 8))(plVar9,&local_120);
  }
  local_f0 = (long *)local_74;
  if (plVar19 != (long *)0x0) {
    *(int *)((long)plVar19 + 0xa4) = *(int *)((long)plVar19 + 0xa4) + 1;
  }
  uStack_2a0 = 0;
  uStack_29c = 0;
  uStack_298 = 0;
  uStack_291 = 0;
  uStack_2b8._0_4_ = 0;
  uStack_2b8._4_4_ = 0;
  local_2c0 = 0;
  uStack_2bc = 0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  local_2b0 = 0;
  local_2ac = 0;
  if (local_f8 == (long *)0x0) {
    plVar9 = (long *)0x0;
    plStack_288 = plVar19;
    local_290 = local_f0;
    local_280 = param_1;
  }
  else {
                    /* try { // try from 0091d464 to 0091d46b has its CatchHandler @ 0091df2c */
    local_e8 = plVar19;
    local_e0 = param_1;
    plVar9 = (long *)(**(code **)(*local_f8 + 8))(local_f8,&local_2c0);
    uStack_298 = SUB87(plVar9,0);
    uStack_291 = (undefined1)((ulong)plVar9 >> 0x38);
    plStack_288 = local_e8;
    local_290 = local_f0;
    local_280 = local_e0;
  }
  if (plStack_288 != (long *)0x0) {
    *(int *)((long)plStack_288 + 0xa4) = *(int *)((long)plStack_288 + 0xa4) + 1;
  }
  local_d0[0] = 0;
  local_a0 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a9 = 0;
  uStack_a8 = 0;
  local_f0 = local_290;
  local_e8 = plStack_288;
  local_e0 = local_280;
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 0091d4bc to 0091d4bf has its CatchHandler @ 0091df1c */
    local_a0 = (**(code **)(*plVar9 + 8))(plVar9,&local_c8);
  }
  plVar9 = plStack_288;
  local_98 = local_290;
  plStack_90 = plStack_288;
  if (plStack_288 == (long *)0x0) {
    plVar9 = (long *)CONCAT17(uStack_291,uStack_298);
    local_88 = local_280;
  }
  else {
    iVar7 = *(int *)((long)plStack_288 + 0xa4) + 1;
    local_88 = local_280;
    *(int *)((long)plStack_288 + 0xa4) = iVar7;
    if ((int)plStack_288[0x14] - 1U < 2) {
                    /* try { // try from 0091d4f0 to 0091d4f7 has its CatchHandler @ 0091def4 */
      FUN_0096ea60(plStack_288);
      iVar7 = *(int *)((long)plVar9 + 0xa4);
    }
    *(int *)((long)plVar9 + 0xa4) = iVar7 + -1;
    if (iVar7 + -1 == 0 || iVar7 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
    plVar9 = (long *)CONCAT17(uStack_291,uStack_298);
  }
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 0091d550 to 0091d557 has its CatchHandler @ 0091df18 */
    (**(code **)(*plVar9 + 0x18))(plVar9,&local_2c0);
  }
  plVar9 = local_e8;
  if (local_e8 != (long *)0x0) {
    if ((int)local_e8[0x14] - 1U < 2) {
                    /* try { // try from 0091d570 to 0091d577 has its CatchHandler @ 0091def0 */
      FUN_0096ea60(local_e8);
    }
    iVar7 = *(int *)((long)plVar9 + 0xa4);
    iVar5 = iVar7 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar7 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 0091d5a8 to 0091d5af has its CatchHandler @ 0091df14 */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
    local_f8 = (long *)0x0;
  }
                    /* try { // try from 0091d5cc to 0091d5f7 has its CatchHandler @ 0091df74 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x60) + 0x18))(&local_1e8);
  uStack_2b8._0_4_ = local_1e0;
  piVar11 = local_1e8;
  local_1e8 = (int *)0x0;
  local_1e0 = 0;
  local_2c0 = (int)piVar11;
  uStack_2bc = (undefined4)((ulong)piVar11 >> 0x20);
  FUN_0121c414(&local_130,&local_2c0);
  if (local_128 == 4) {
    piVar11 = &DAT_002bc31a;
    if (local_130 != (int *)0x0) {
      piVar11 = local_130;
    }
    if (*piVar11 != 0x656e6f6e) goto LAB_0091d62c;
  }
  else {
LAB_0091d62c:
    plVar9 = *(long **)(DAT_014693a0 + 0x6d8);
                    /* try { // try from 0091d648 to 0091d657 has its CatchHandler @ 0091df64 */
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x4748) + 0x18))
              (&local_1e8,*(long *)(DAT_014693a0 + 0x130) + 0x4748);
    local_2c0 = FUN_009cbc30(&local_1e8);
    local_138 = &local_160;
    uStack_140 = 0;
    local_150 = 0;
    uStack_148 = 0;
    local_141 = 0;
    local_160 = &PTR_LAB_013cd1f0;
    uStack_2bc = 0;
    uStack_2a8 = 0;
    uStack_299 = 0;
    uStack_298 = 0;
    uStack_2a4 = 0;
    uStack_2a0 = 0;
    uStack_29c = 0;
    uStack_2b8._0_4_ = 0x13cd1f0;
    uStack_2b8._4_4_ = 0;
    local_2b0 = (undefined4)param_1;
    local_2ac = (uint)((ulong)param_1 >> 0x20);
                    /* try { // try from 0091d6a0 to 0091d6af has its CatchHandler @ 0091df44 */
    local_290 = &uStack_2b8;
    uStack_158 = param_1;
    (**(code **)(*plVar9 + 0x10))(plVar9,param_1,&local_2c0);
    if (local_290 != (long *)0x0) {
                    /* try { // try from 0091d6c0 to 0091d6c7 has its CatchHandler @ 0091df10 */
      (**(code **)(*local_290 + 0x18))(local_290,&uStack_2b8);
      local_290 = (long *)0x0;
    }
    if (local_138 != (undefined ***)0x0) {
                    /* try { // try from 0091d6dc to 0091d6e3 has its CatchHandler @ 0091df0c */
      (*(code *)(*local_138)[3])(local_138,&local_160);
      local_138 = (undefined ***)0x0;
    }
  }
                    /* try { // try from 0091d6f0 to 0091d6f7 has its CatchHandler @ 0091df60 */
  iVar7 = (**(code **)(*param_2 + 0xa0))(param_2);
  if (iVar7 - 7U < 2) goto LAB_0091dd58;
  lVar20 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar9 = (long *)(lVar20 + 1000);
                    /* try { // try from 0091d714 to 0091d71b has its CatchHandler @ 0091df08 */
  iVar7 = FUN_00805740(plVar9,param_2 + 0xf);
  if (iVar7 != *(int *)(lVar20 + 0x3f0)) {
    lVar20 = *(long *)(*plVar9 + (long)iVar7 * 0x18 + 0x10);
                    /* try { // try from 0091d75c to 0091d77f has its CatchHandler @ 0091dedc */
    if ((((lVar20 == 0) || (lVar12 = *(long *)(lVar20 + 0x308), lVar12 == 0)) ||
        (uVar15 = (**(code **)(**(long **)(DAT_014693a0 + 0x7e0) + 0x20))
                            (*(long **)(DAT_014693a0 + 0x7e0),lVar12), (uVar15 & 1) == 0)) ||
       (uVar15 = (**(code **)(**(long **)(DAT_014693a0 + 0x7e0) + 0x18))
                           (*(long **)(DAT_014693a0 + 0x7e0),lVar12), (uVar15 & 1) != 0))
    goto LAB_0091d784;
    uStack_2b8._0_4_ = 0x2c;
    local_2c0 = 0x2a7b1b;
    uStack_2bc = 0;
                    /* try { // try from 0091db38 to 0091db43 has its CatchHandler @ 0091de34 */
    FUN_0121c414(aiStack_170,&local_2c0);
                    /* try { // try from 0091db4c to 0091db5b has its CatchHandler @ 0091de24 */
    (**(code **)(*param_2 + 0xd0))(param_2,0,aiStack_170);
    piVar11 = aiStack_170;
    goto LAB_0091dd3c;
  }
  lVar20 = 0;
LAB_0091d784:
                    /* try { // try from 0091d784 to 0091d78f has its CatchHandler @ 0091df5c */
  FUN_012375ac();
  FUN_009c81b4(auStack_180);
  lVar12 = param_2[1];
  local_2c0 = (int)lVar12;
  uStack_2bc = (undefined4)((ulong)lVar12 >> 0x20);
  if (lVar12 != 0) {
    *(int *)(lVar12 + 0xa4) = *(int *)(lVar12 + 0xa4) + 1;
  }
                    /* try { // try from 0091d7a8 to 0091d7b3 has its CatchHandler @ 0091def8 */
  uVar8 = FUN_009c784c(auStack_180,&local_2c0);
  plVar9 = (long *)CONCAT44(uStack_2bc,local_2c0);
  if (plVar9 != (long *)0x0) {
    if ((int)plVar9[0x14] - 1U < 2) {
                    /* try { // try from 0091d7d0 to 0091d7d7 has its CatchHandler @ 0091dee8 */
      FUN_0096ea60(plVar9);
    }
    iVar7 = *(int *)((long)plVar9 + 0xa4);
    iVar5 = iVar7 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar7 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  switch(uVar8) {
  case 0:
    local_1c8 = 0x13;
    local_1d0 = "DND checks skipped\n";
                    /* try { // try from 0091d830 to 0091d837 has its CatchHandler @ 0091deb8 */
    FUN_00c30fe4(&local_1d0);
  default:
switchD_0091d818_default:
    if (plVar19 == (long *)0x0) {
LAB_0091dd50:
      local_74[0] = 1;
      goto LAB_0091dd58;
    }
    local_1e8 = &DAT_002bc31a;
    if (local_130 != (int *)0x0) {
      local_1e8 = local_130;
    }
    uStack_2b8._0_4_ = 0xe;
    uStack_2b8._4_4_ = 0;
    local_2c0 = 0x2a4ebc;
    uStack_2bc = 0;
    local_1e0 = local_128;
                    /* try { // try from 0091d88c to 0091d89b has its CatchHandler @ 0091dee4 */
    FUN_006b67d8(plVar19,&local_2c0,&local_1e8);
                    /* try { // try from 0091d89c to 0091d8a7 has its CatchHandler @ 0091dee0 */
    FUN_0091e010(&local_1e8,plVar19);
    if ((int)local_1e8 == 1) {
      uStack_2b8._0_4_ = 0x23;
      local_2c0 = 0x2b9abc;
      uStack_2bc = 0;
                    /* try { // try from 0091d9a8 to 0091d9b3 has its CatchHandler @ 0091de64 */
      FUN_0121c414(auStack_1f8,&local_2c0);
                    /* try { // try from 0091d9bc to 0091d9cb has its CatchHandler @ 0091de58 */
      (**(code **)(*param_2 + 0xd0))(param_2,0,auStack_1f8);
      FUN_0121c4d4(auStack_1f8);
    }
    else {
      if ((int)local_1e8 == 2) {
                    /* try { // try from 0091d9e8 to 0091d9eb has its CatchHandler @ 0091de1c */
        if ((local_1d8 != 0) &&
           (plVar9 = (long *)FUN_009ccf00(*(undefined8 *)(DAT_014693a0 + 0x128)),
           *(int *)(*plVar9 + -4) != 0)) {
                    /* try { // try from 0091d9fc to 0091da03 has its CatchHandler @ 0091de14 */
          FUN_0065f564(&local_300);
                    /* try { // try from 0091da10 to 0091da17 has its CatchHandler @ 0091de10 */
          (**(code **)(*(long *)CONCAT44(uStack_2fc,local_300) + 0x18))(&local_2c0);
                    /* try { // try from 0091da18 to 0091da27 has its CatchHandler @ 0091de48 */
          uVar10 = FUN_0091e16c();
          cVar6 = FUN_00682260(&local_2c0,uVar10);
          if (cVar6 != '\0') {
            local_200 = param_2[1];
            if (local_200 != 0) {
              *(int *)(local_200 + 0xa4) = *(int *)(local_200 + 0xa4) + 1;
            }
                    /* try { // try from 0091da54 to 0091da5b has its CatchHandler @ 0091de00 */
            (**(code **)(*(long *)CONCAT44(uStack_2fc,local_300) + 0x50))
                      ((long *)CONCAT44(uStack_2fc,local_300),&local_200);
            FUN_0065fa9c(&local_200);
            local_2d0 = &DAT_002bc31a;
            if ((undefined4 *)CONCAT44(uStack_1dc,local_1e0) != (undefined4 *)0x0) {
              local_2d0 = (undefined4 *)CONCAT44(uStack_1dc,local_1e0);
            }
            local_2c8 = local_1d8;
                    /* try { // try from 0091da7c to 0091da87 has its CatchHandler @ 0091ddfc */
            FUN_006e83b0(&local_2c0,&local_2d0);
            puVar13 = (undefined4 *)*plVar9;
            local_2e0 = &DAT_002bc31a;
            if (puVar13 != (undefined4 *)0x0) {
              local_2e0 = puVar13;
            }
            local_2d8 = puVar13[-1];
                    /* try { // try from 0091daa0 to 0091daaf has its CatchHandler @ 0091ddec */
            FUN_009171a8(&local_60,&local_2e0,&local_2c0);
            *(undefined4 *)(local_60 + 0x38) = 2;
                    /* try { // try from 0091dabc to 0091dabf has its CatchHandler @ 0091dddc */
            FUN_0096db5c();
                    /* try { // try from 0091dac0 to 0091dacb has its CatchHandler @ 0091ddd8 */
            FUN_009172a8(&local_70,&local_60);
            local_2e8 = local_70;
            if (local_70 != 0) {
              *(int *)(local_70 + 0xa4) = *(int *)(local_70 + 0xa4) + 1;
            }
                    /* try { // try from 0091daf0 to 0091daf7 has its CatchHandler @ 0091ddc0 */
            (**(code **)(*(long *)CONCAT44(uStack_2fc,local_300) + 0xa8))
                      ((long *)CONCAT44(uStack_2fc,local_300),&local_2e8);
            FUN_0065fa9c(&local_2e8);
            FUN_0065fa9c(&local_70);
            FUN_0091732c(&local_60);
            FUN_006cedb8(&local_2c0);
            FUN_00916e44(&local_300);
            goto LAB_0091dd34;
          }
          FUN_00916e44(&local_300);
        }
      }
      else if ((int)local_1e8 == 3) {
                    /* try { // try from 0091d8c4 to 0091d8cf has its CatchHandler @ 0091de6c */
        FUN_00904344(param_2,0);
      }
      lVar20 = *(long *)(lVar20 + 0x308);
      uStack_2b8 = &local_2ac;
      local_2c0 = 0;
      local_2b0 = 0;
      local_2ac = local_2ac & 0xffffff00;
      if (*(char *)(lVar20 + 0x780) != '\0') {
        local_2c0 = *(int *)(lVar20 + 0x768);
                    /* try { // try from 0091dba0 to 0091dbe7 has its CatchHandler @ 0091debc */
        FUN_0121cbc8(&uStack_2b8,lVar20 + 0x770,0,0x7fffffff);
        if (local_2c0 != 0) {
          FUN_0121c4d4(&uStack_2b8);
          goto LAB_0091dd34;
        }
      }
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x10d0) + 0x18))
                (&local_300,*(long *)(DAT_014693a0 + 0x130) + 0x10d0);
      uVar14 = local_2f8[0];
      if (1 < (int)local_2f8[0]) {
        uVar14 = 2;
      }
      uVar15 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_0091dc74:
        pcVar1 = &DAT_002cdcd4;
        if (1 < (int)local_2f8[0]) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (local_2f8[0] != 2) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') goto LAB_0091dc88;
LAB_0091dc9c:
                    /* try { // try from 0091dcb4 to 0091dcdf has its CatchHandler @ 0091de74 */
        (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1120) + 0x18))
                  (&local_70,*(long *)(DAT_014693a0 + 0x130) + 0x1120);
        local_58 = local_68;
        local_60 = local_70;
        local_70 = 0;
        local_68 = 0;
        FUN_0121c414(auStack_310,&local_60);
                    /* try { // try from 0091dce0 to 0091dcef has its CatchHandler @ 0091de38 */
        FUN_010832b0(&local_300,auStack_310);
        local_2c0 = local_300;
        FUN_0121cd54(&uStack_2b8,local_2f8,0,0x7fffffff);
        FUN_0121c4d4(local_2f8);
        FUN_0121c4d4(auStack_310);
      }
      else {
        pbVar16 = (byte *)CONCAT44(uStack_2fc,local_300);
        pbVar17 = &DAT_00278081;
        do {
          uVar15 = uVar15 - 1;
          bVar3 = *pbVar16;
          bVar4 = *pbVar17;
          uVar14 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar14 = (uint)bVar3;
          }
          uVar18 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar18 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar18 <= uVar14) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar14 != uVar18) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar16 = pbVar16 + 1, pbVar17 = pbVar17 + 1, uVar15 != 0));
        if (*pcVar2 == '\0') goto LAB_0091dc74;
LAB_0091dc88:
        if ((local_2f8[0] == 1) && (*(byte *)CONCAT44(uStack_2fc,local_300) == 0x31))
        goto LAB_0091dc9c;
      }
      iVar7 = local_2c0;
      FUN_0121c4d4(&uStack_2b8);
      if (iVar7 == 0) {
        FUN_0121c4d4(&local_1e0);
        goto LAB_0091dd50;
      }
    }
LAB_0091dd34:
    piVar11 = &local_1e0;
    break;
  case 1:
    local_1b8 = 0x12;
    local_1c0 = "DND checks passed\n";
                    /* try { // try from 0091d850 to 0091d857 has its CatchHandler @ 0091deb4 */
    FUN_00c30fe4(&local_1c0);
    goto switchD_0091d818_default;
  case 2:
    uStack_2b8._0_4_ = 0x15;
    local_2c0 = 0x29046e;
    uStack_2bc = 0;
                    /* try { // try from 0091d8e8 to 0091d8f3 has its CatchHandler @ 0091deb0 */
    FUN_0121c414(aiStack_190,&local_2c0);
                    /* try { // try from 0091d8fc to 0091d90b has its CatchHandler @ 0091dea0 */
    (**(code **)(*param_2 + 0xd0))(param_2,0,aiStack_190);
    piVar11 = aiStack_190;
    break;
  case 3:
    uStack_2b8._0_4_ = 0xf;
    local_2c0 = 0x2bfe9a;
    uStack_2bc = 0;
                    /* try { // try from 0091d928 to 0091d933 has its CatchHandler @ 0091de9c */
    FUN_0121c414(aiStack_1a0,&local_2c0);
                    /* try { // try from 0091d93c to 0091d94b has its CatchHandler @ 0091de8c */
    (**(code **)(*param_2 + 0xd0))(param_2,0,aiStack_1a0);
    piVar11 = aiStack_1a0;
    break;
  case 4:
    uStack_2b8._0_4_ = 0x17;
    local_2c0 = 0x2a4af5;
    uStack_2bc = 0;
                    /* try { // try from 0091d968 to 0091d973 has its CatchHandler @ 0091de88 */
    FUN_0121c414(aiStack_1b0,&local_2c0);
                    /* try { // try from 0091d97c to 0091d98b has its CatchHandler @ 0091de78 */
    (**(code **)(*param_2 + 0xd0))(param_2,0,aiStack_1b0);
    piVar11 = aiStack_1b0;
  }
LAB_0091dd3c:
  FUN_0121c4d4(piVar11);
LAB_0091dd58:
  FUN_0121c4d4(&local_130);
  FUN_0091e1d0(local_d0);
  if (plVar19 != (long *)0x0) {
    if ((int)plVar19[0x14] - 1U < 2) {
                    /* try { // try from 0091dd7c to 0091dd83 has its CatchHandler @ 0091deec */
      FUN_0096ea60(plVar19);
    }
    iVar7 = *(int *)((long)plVar19 + 0xa4);
    iVar5 = iVar7 + -1;
    *(int *)((long)plVar19 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar7 < 1) {
      (**(code **)(*plVar19 + 8))(plVar19);
    }
  }
  return;
}

