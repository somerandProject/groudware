// rea decompile_all
// name: FUN_00a60920
// address: 0xa60920
// body: available
// range: 0xa60920-0xa61aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a60920(byte *param_1,long *param_2,long *param_3,long param_4,ulong *param_5)

{
  byte *pbVar1;
  int *piVar2;
  int **ppiVar3;
  byte bVar4;
  int iVar5;
  void *pvVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined2 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  undefined8 *puVar19;
  int *piVar20;
  long *plVar21;
  long local_4c0;
  long *local_4b8;
  ulong local_4b0;
  ulong uStack_4a8;
  char *local_4a0;
  undefined4 local_498;
  char *local_490;
  undefined4 local_488;
  undefined4 *local_480;
  undefined4 local_478;
  undefined *local_470;
  undefined4 local_468;
  char *local_460;
  undefined4 local_458;
  int *local_450;
  ulong auStack_448 [2];
  undefined1 auStack_438 [8];
  char *local_430;
  int *piStack_428;
  int local_420 [12];
  undefined1 auStack_3f0 [16];
  undefined1 local_3e0;
  ulong local_310;
  ulong uStack_308;
  char *local_300;
  ulong auStack_2f8 [6];
  char *local_2c8;
  undefined4 local_2c0;
  long local_2b8;
  ulong local_2b0;
  ulong uStack_2a8;
  undefined4 *local_2a0;
  undefined4 local_298;
  long local_290;
  long *local_288;
  char *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  ulong local_260;
  ulong uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined7 uStack_228;
  undefined1 uStack_221;
  undefined7 uStack_220;
  undefined1 local_219;
  long local_210;
  undefined4 *local_208;
  undefined4 local_200;
  undefined1 auStack_1f8 [8];
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined7 uStack_1c8;
  undefined1 uStack_1c1;
  undefined7 uStack_1c0;
  undefined1 local_1b9;
  long *local_1b8;
  void *local_1b0;
  undefined4 *local_1a8;
  undefined4 local_1a0;
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  ulong local_150;
  ulong uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined7 uStack_118;
  undefined1 uStack_111;
  undefined7 uStack_110;
  char local_109;
  ulong local_100;
  ulong uStack_f8;
  long local_e8;
  undefined4 local_e0;
  long *local_d8;
  char *local_d0;
  undefined4 local_c8;
  ulong local_c0;
  ulong uStack_b8;
  long *local_b0;
  undefined1 local_a8 [8];
  byte *local_a0;
  long *plStack_98;
  long *local_90;
  byte local_84 [20];
  
  plVar21 = (long *)*param_3;
  local_84[0] = 0;
  local_90 = param_2;
  if (plVar21 == (long *)0x0) {
    local_a0 = local_84;
    local_a8[0] = 0;
    plStack_98 = (long *)0x0;
  }
  else {
    local_a0 = local_84;
    local_a8[0] = 0;
    iVar8 = *(int *)((long)plVar21 + 0xa4) + 3;
    *(int *)((long)plVar21 + 0xa4) = iVar8;
    plStack_98 = plVar21;
    if ((int)plVar21[0x14] - 1U < 2) {
                    /* try { // try from 00a6098c to 00a60993 has its CatchHandler @ 00a61d7c */
      FUN_0096ea60(plVar21);
      iVar8 = *(int *)((long)plVar21 + 0xa4);
    }
    *(int *)((long)plVar21 + 0xa4) = iVar8 + -1;
    if (iVar8 + -1 == 0 || iVar8 < 1) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
    if ((int)plVar21[0x14] - 1U < 2) {
                    /* try { // try from 00a609c4 to 00a609cb has its CatchHandler @ 00a61d78 */
      FUN_0096ea60(plVar21);
    }
    iVar8 = *(int *)((long)plVar21 + 0xa4);
    iVar5 = iVar8 + -1;
    *(int *)((long)plVar21 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar8 < 1) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
  }
                    /* try { // try from 00a60a00 to 00a60a07 has its CatchHandler @ 00a61dc4 */
  uVar9 = FUN_0109f7f0(param_4);
  if ((uVar9 & 1) != 0) {
    puVar15 = &DAT_002bc31a;
    if (*(undefined4 **)(param_4 + 0x10) != (undefined4 *)0x0) {
      puVar15 = *(undefined4 **)(param_4 + 0x10);
    }
    if (*(int *)(param_4 + 0x18) == 0x18) {
      lVar16 = 0x17;
      do {
        if (lVar16 == -1) {
          plVar21 = (long *)*param_3;
          if (plVar21 != (long *)0x0) {
            *(int *)((long)plVar21 + 0xa4) = *(int *)((long)plVar21 + 0xa4) + 1;
          }
          uStack_b8 = param_5[1];
          local_c0 = *param_5;
                    /* try { // try from 00a61080 to 00a6108b has its CatchHandler @ 00a61cb4 */
          local_b0 = plVar21;
          uVar9 = FUN_00a61e3c(uVar9,&local_b0,&local_c0);
          uVar10 = uVar9 & 0xffffffff;
          if (plVar21 == (long *)0x0) goto LAB_00a611b0;
          if ((int)plVar21[0x14] - 1U < 2) {
                    /* try { // try from 00a610a4 to 00a610ab has its CatchHandler @ 00a61bc0 */
            FUN_0096ea60(plVar21);
          }
          iVar8 = *(int *)((long)plVar21 + 0xa4);
          iVar5 = iVar8 + -1;
          *(int *)((long)plVar21 + 0xa4) = iVar5;
          if (iVar5 != 0 && 0 < iVar8) goto LAB_00a611b0;
          (**(code **)(*plVar21 + 8))(plVar21);
          if ((uVar9 & 1) != 0) goto LAB_00a611e8;
          goto LAB_00a611b4;
        }
        bVar7 = "x-acro-filetransfer+json"[lVar16];
        bVar4 = *(byte *)((long)puVar15 + lVar16);
        lVar16 = lVar16 + -1;
        uVar14 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar14 = (uint)bVar7;
        }
        uVar17 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar17 = (uint)bVar4;
        }
      } while (uVar14 == uVar17);
    }
  }
                    /* try { // try from 00a60a74 to 00a60a7b has its CatchHandler @ 00a61dc0 */
  uVar9 = FUN_0109f7f0(param_4);
  if ((uVar9 & 1) != 0) {
    puVar15 = &DAT_002bc31a;
    if (*(undefined4 **)(param_4 + 0x10) != (undefined4 *)0x0) {
      puVar15 = *(undefined4 **)(param_4 + 0x10);
    }
    if (*(int *)(param_4 + 0x18) == 0x13) {
      lVar16 = 0x12;
LAB_00a60aac:
      if (lVar16 != -1) goto code_r0x00a60ab4;
      local_d0 = "boundary";
      local_c8 = 8;
                    /* try { // try from 00a610ec to 00a610f3 has its CatchHandler @ 00a61cac */
      lVar16 = FUN_00a62a40(param_4 + 0x20,&local_d0);
      lVar18 = *(long *)(lVar16 + 8);
      if (*(int *)(lVar18 + -4) != 0) {
        lVar16 = FUN_013a0a00(1,lVar18 + -8);
      }
      plVar21 = (long *)*param_3;
      if (plVar21 != (long *)0x0) {
        *(int *)((long)plVar21 + 0xa4) = *(int *)((long)plVar21 + 0xa4) + 1;
      }
      local_e0 = *(undefined4 *)(lVar18 + -4);
      uStack_f8 = param_5[1];
      local_100 = *param_5;
                    /* try { // try from 00a61138 to 00a61147 has its CatchHandler @ 00a61c74 */
      local_e8 = lVar18;
      local_d8 = plVar21;
      uVar10 = FUN_00a62bb4(lVar16,&local_d8,&local_e8,&local_100);
      uVar10 = uVar10 & 0xffffffff;
      if (plVar21 != (long *)0x0) {
        if ((int)plVar21[0x14] - 1U < 2) {
                    /* try { // try from 00a61160 to 00a61167 has its CatchHandler @ 00a61bb8 */
          FUN_0096ea60(plVar21);
        }
        iVar8 = *(int *)((long)plVar21 + 0xa4);
        iVar5 = iVar8 + -1;
        *(int *)((long)plVar21 + 0xa4) = iVar5;
        if (iVar5 == 0 || iVar8 < 1) {
          (**(code **)(*plVar21 + 8))(plVar21);
        }
      }
      if (*(int *)(lVar18 + -4) != 0) {
        iVar8 = FUN_013a0a00(0xffffffff,(void *)(lVar18 + -8));
        if (iVar8 == 1) {
          operator_delete__((void *)(lVar18 + -8));
        }
      }
LAB_00a611b0:
      if ((uVar10 & 1) == 0) {
LAB_00a611b4:
        local_300 = "Invalid multimedia message";
        piStack_428 = (int *)0x4;
        local_430 = "body";
        auStack_2f8[0] = CONCAT44(auStack_2f8[0]._4_4_,0x1a);
                    /* try { // try from 00a611dc to 00a611e7 has its CatchHandler @ 00a61cb0 */
        FUN_006b67d8(*param_3,&local_430,&local_300);
      }
      goto LAB_00a611e8;
    }
  }
LAB_00a60ae8:
                    /* try { // try from 00a60ae8 to 00a60aef has its CatchHandler @ 00a61dbc */
  uVar9 = FUN_0109f52c(param_4);
  if ((uVar9 & 1) == 0) {
LAB_00a60c2c:
                    /* try { // try from 00a60c2c to 00a60c33 has its CatchHandler @ 00a61db8 */
    uVar9 = FUN_0109f7f0(param_4);
    if ((uVar9 & 1) != 0) {
      puVar15 = &DAT_002bc31a;
      if (*(undefined4 **)(param_4 + 0x10) != (undefined4 *)0x0) {
        puVar15 = *(undefined4 **)(param_4 + 0x10);
      }
      if (*(int *)(param_4 + 0x18) == 0x1f) {
        lVar16 = 0x1e;
        do {
          if (lVar16 == -1) {
            if (*(int *)(*param_3 + 0x38) == 2) goto LAB_00a61558;
            local_430 = "clockDiff";
            piStack_428 = (int *)CONCAT44(piStack_428._4_4_,9);
                    /* try { // try from 00a61258 to 00a6125f has its CatchHandler @ 00a61c14 */
            piVar11 = (int *)FUN_0073a84c(*param_3 + 0x10,&local_430);
            if (*piVar11 == 6) {
              uVar12 = *(undefined8 *)(piVar11 + 2);
            }
            else {
              if (*piVar11 - 1U < 3) {
                    /* try { // try from 00a617a0 to 00a617a7 has its CatchHandler @ 00a61c14 */
                FUN_01096c14(piVar11);
              }
              uVar12 = 0;
              piVar11[2] = 0;
              piVar11[3] = 0;
              *piVar11 = 6;
            }
            uStack_148 = param_5[1];
            local_150 = *param_5;
            local_430 = (char *)((ulong)local_430 & 0xffffffff00000000);
                    /* try { // try from 00a617c4 to 00a617d3 has its CatchHandler @ 00a61bc4 */
            uVar9 = FUN_01096df4(&local_430,&local_150,0);
            if ((uVar9 & 1) != 0) {
              iVar8 = (int)local_430;
              if ((int)local_430 == 2) {
                if (local_420[0] != 0) {
                  piVar20 = piStack_428 + (long)local_420[0] * 6;
                  piVar11 = piStack_428;
                  do {
                    lVar16 = *param_3;
                    piVar2 = piVar11 + 2;
                    if (*piVar11 != 3) {
                      piVar2 = (int *)&DAT_0148bc00;
                    }
                    local_160 = &DAT_002bc31a;
                    if (*(undefined4 **)(lVar16 + 0x58) != (undefined4 *)0x0) {
                      local_160 = *(undefined4 **)(lVar16 + 0x58);
                    }
                    local_158 = *(undefined4 *)(lVar16 + 0x60);
                    /* try { // try from 00a61838 to 00a61847 has its CatchHandler @ 00a61d2c */
                    FUN_0121c350(&local_450,lVar16 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a61848 to 00a61853 has its CatchHandler @ 00a61d1c */
                    FUN_010832b0(&local_300,&local_450);
                    FUN_0121c4d4(&local_450);
                    /* try { // try from 00a6185c to 00a6186f has its CatchHandler @ 00a61d0c */
                    FUN_00a63d34(uVar12,piVar2,&local_160,&local_300);
                    FUN_0121c4d4(auStack_2f8);
                    piVar11 = piVar11 + 6;
                  } while (piVar11 != piVar20);
                }
              }
              else {
                puVar15 = *(undefined4 **)(*param_3 + 0x58);
                local_168 = *(undefined4 *)(*param_3 + 0x60);
                local_170 = &DAT_002bc31a;
                if (puVar15 != (undefined4 *)0x0) {
                  local_170 = puVar15;
                }
                    /* try { // try from 00a61a78 to 00a61a7f has its CatchHandler @ 00a61b20 */
                FUN_00a608c0(&local_300);
                ppiVar3 = &piStack_428;
                if (iVar8 != 3) {
                  ppiVar3 = (int **)&DAT_0148bc00;
                }
                    /* try { // try from 00a61a98 to 00a61aab has its CatchHandler @ 00a61b10 */
                FUN_00a63d34(uVar12,ppiVar3,&local_170,&local_300);
                FUN_0121c4d4(auStack_2f8);
              }
              param_1[0] = 0;
              param_1[1] = 0;
                    /* try { // try from 00a61ab8 to 00a61abf has its CatchHandler @ 00a61b94 */
              FUN_01096c14(&local_430);
              goto LAB_00a61a30;
            }
                    /* try { // try from 00a61888 to 00a6188f has its CatchHandler @ 00a61b98 */
            FUN_01096c14(&local_430);
            goto LAB_00a61a28;
          }
          bVar7 = "x-acro-disposition-notification"[lVar16];
          bVar4 = *(byte *)((long)puVar15 + lVar16);
          lVar16 = lVar16 + -1;
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          uVar17 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar17 = (uint)bVar4;
          }
        } while (uVar14 == uVar17);
      }
    }
                    /* try { // try from 00a60ca0 to 00a60ca7 has its CatchHandler @ 00a61db4 */
    uVar9 = FUN_0109f7f0(param_4);
    if ((uVar9 & 1) != 0) {
      puVar15 = &DAT_002bc31a;
      if (*(undefined4 **)(param_4 + 0x10) != (undefined4 *)0x0) {
        puVar15 = *(undefined4 **)(param_4 + 0x10);
      }
      if (*(int *)(param_4 + 0x18) == 0x13) {
        lVar16 = 0x12;
LAB_00a60cd8:
        if (lVar16 != -1) goto code_r0x00a60ce0;
        local_178 = (undefined4)param_2[5];
        local_180 = &DAT_002bc31a;
        if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
          local_180 = (undefined4 *)param_2[4];
        }
                    /* try { // try from 00a612a0 to 00a612a7 has its CatchHandler @ 00a61c44 */
        lVar16 = FUN_00addfa8(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_180);
        if (lVar16 != 0) {
          uStack_188 = param_5[1];
          local_190 = *param_5;
          local_430 = (char *)((ulong)local_430 & 0xffffffff00000000);
                    /* try { // try from 00a612bc to 00a612cb has its CatchHandler @ 00a61bd0 */
          uVar9 = FUN_01096df4(&local_430,&local_190,0);
          if ((uVar9 & 1) != 0) {
            if ((int)local_430 == 2) {
              if (local_420[0] != 0) {
                piVar20 = piStack_428 + (long)local_420[0] * 6;
                piVar11 = piStack_428;
                do {
                  local_300 = (char *)CONCAT44(local_300._4_4_,3);
                  auStack_2f8[0] = 0;
                  auStack_2f8[1] = 0;
                  piVar2 = piVar11 + 2;
                  if (*piVar11 != 3) {
                    piVar2 = (int *)&DAT_0148bc00;
                  }
                  local_450 = *(int **)piVar2;
                    /* try { // try from 00a61348 to 00a61353 has its CatchHandler @ 00a61d68 */
                  auStack_448[0]._0_4_ = piVar2[2];
                  FUN_00676408(auStack_2f8,&local_450);
                  lVar18 = *param_3;
                  local_1a0 = *(undefined4 *)(lVar18 + 0x60);
                  local_1a8 = &DAT_002bc31a;
                  if (*(undefined4 **)(lVar18 + 0x58) != (undefined4 *)0x0) {
                    local_1a8 = *(undefined4 **)(lVar18 + 0x58);
                  }
                  if (*(int *)(lVar18 + 0x30) == 0) {
                    local_1b0 = (void *)0x0;
                  }
                  else {
                    auStack_448[0] = CONCAT44(auStack_448[0]._4_4_,*(int *)(lVar18 + 0x30));
                    local_450 = &DAT_002bc31a;
                    if (*(int **)(lVar18 + 0x28) != (int *)0x0) {
                      local_450 = *(int **)(lVar18 + 0x28);
                    }
                    /* try { // try from 00a6138c to 00a61397 has its CatchHandler @ 00a61cc4 */
                    FUN_0096c0d4(&local_1b0,&local_450);
                  }
                  pvVar6 = local_1b0;
                  auStack_448[0] = 2;
                  local_450 = (int *)&DAT_00286a4e;
                    /* try { // try from 00a613bc to 00a613c3 has its CatchHandler @ 00a61d50 */
                  iVar8 = FUN_006b734c((long)local_1b0 + 0x38,&local_450);
                  plVar21 = (long *)*param_3;
                  puVar15 = &DAT_0145a300;
                  if (iVar8 != *(int *)((long)pvVar6 + 0x40)) {
                    puVar15 = (undefined4 *)
                              (*(long *)((long)pvVar6 + 0x38) + (long)iVar8 * 0x28 + 0x10);
                  }
                  if (plVar21 != (long *)0x0) {
                    *(int *)((long)plVar21 + 0xa4) = *(int *)((long)plVar21 + 0xa4) + 1;
                  }
                    /* try { // try from 00a61404 to 00a6141b has its CatchHandler @ 00a61d40 */
                  local_1b8 = plVar21;
                  FUN_00a644e0(&local_198,lVar16,&local_300,&local_1a8,puVar15 + 2,&local_1b8);
                  pvVar6 = local_198;
                  if (local_198 != (void *)0x0) {
                    if (*(int *)((long)local_198 + 100) == 2) {
                    /* try { // try from 00a61430 to 00a61437 has its CatchHandler @ 00a61c40 */
                      FUN_0096bf10(local_198);
                    }
                    iVar8 = *(int *)((long)pvVar6 + 0x68);
                    iVar5 = iVar8 + -1;
                    *(int *)((long)pvVar6 + 0x68) = iVar5;
                    if (iVar5 == 0 || iVar8 < 1) {
                      FUN_0096cc04(pvVar6);
                      operator_delete(pvVar6);
                    }
                  }
                  if (plVar21 != (long *)0x0) {
                    if ((int)plVar21[0x14] - 1U < 2) {
                    /* try { // try from 00a6146c to 00a61473 has its CatchHandler @ 00a61c3c */
                      FUN_0096ea60(plVar21);
                    }
                    iVar8 = *(int *)((long)plVar21 + 0xa4);
                    iVar5 = iVar8 + -1;
                    *(int *)((long)plVar21 + 0xa4) = iVar5;
                    if (iVar5 == 0 || iVar8 < 1) {
                      (**(code **)(*plVar21 + 8))(plVar21);
                    }
                  }
                  pvVar6 = local_1b0;
                  if (local_1b0 != (void *)0x0) {
                    if (*(int *)((long)local_1b0 + 100) == 2) {
                    /* try { // try from 00a614a8 to 00a614af has its CatchHandler @ 00a61c38 */
                      FUN_0096bf10(local_1b0);
                    }
                    iVar8 = *(int *)((long)pvVar6 + 0x68);
                    iVar5 = iVar8 + -1;
                    *(int *)((long)pvVar6 + 0x68) = iVar5;
                    if (iVar5 == 0 || iVar8 < 1) {
                      FUN_0096cc04(pvVar6);
                      operator_delete(pvVar6);
                    }
                  }
                    /* try { // try from 00a614d0 to 00a614d7 has its CatchHandler @ 00a61d3c */
                  FUN_01096c14(&local_300);
                  piVar11 = piVar11 + 6;
                } while (piVar11 != piVar20);
              }
              auStack_448[0] = param_5[1];
              local_450 = (int *)*param_5;
              auStack_2f8[0] = 4;
              local_300 = "body";
                    /* try { // try from 00a61504 to 00a61543 has its CatchHandler @ 00a61bcc */
              FUN_006b67d8(*param_3,&local_300,&local_450);
              lVar16 = *param_3;
              local_1b9 = 1;
              uStack_1e8 = 0;
              local_1f0 = 0;
              uStack_1d8 = 0;
              uStack_1e0 = 0;
              uStack_1c8 = 0;
              local_1d0 = 0;
              uStack_1c1 = 0;
              uStack_1c0 = 0;
              FUN_00a6ce44(&local_1f0,param_4);
              puVar19 = &local_1f0;
                    /* try { // try from 00a61548 to 00a61553 has its CatchHandler @ 00a61b6c */
              FUN_0097df84(lVar16,&local_1f0);
            }
            else {
              local_300 = (char *)CONCAT44(local_300._4_4_,3);
              auStack_2f8[0] = 0;
              auStack_2f8[1] = 0;
              piVar11 = local_420;
              ppiVar3 = &piStack_428;
              if ((int)local_430 != 3) {
                piVar11 = &DAT_0148bc08;
                ppiVar3 = (int **)&DAT_0148bc00;
              }
              local_450 = *ppiVar3;
              auStack_448[0] = CONCAT44(auStack_448[0]._4_4_,*piVar11);
                    /* try { // try from 00a6191c to 00a61923 has its CatchHandler @ 00a61b68 */
              FUN_00676408(auStack_2f8,&local_450);
              puVar15 = *(undefined4 **)(*param_3 + 0x58);
              local_200 = *(undefined4 *)(*param_3 + 0x60);
              local_208 = &DAT_002bc31a;
              if (puVar15 != (undefined4 *)0x0) {
                local_208 = puVar15;
              }
                    /* try { // try from 00a61940 to 00a61947 has its CatchHandler @ 00a61b58 */
              FUN_0091fc34(&local_450);
                    /* try { // try from 00a6194c to 00a6194f has its CatchHandler @ 00a61b48 */
              uVar12 = FUN_00a5a42c(local_450);
              local_210 = *param_3;
              if (local_210 != 0) {
                *(int *)(local_210 + 0xa4) = *(int *)(local_210 + 0xa4) + 1;
              }
                    /* try { // try from 00a61970 to 00a61987 has its CatchHandler @ 00a61b38 */
              FUN_00a644e0(auStack_1f8,lVar16,&local_300,&local_208,uVar12,&local_210);
              FUN_006b2acc(auStack_1f8);
              FUN_006bcbd0(&local_210);
              FUN_006b2acc(&local_450);
                    /* try { // try from 00a619a0 to 00a619a7 has its CatchHandler @ 00a61b34 */
              FUN_01096c14(&local_300);
              auStack_448[0] = param_5[1];
              local_450 = (int *)*param_5;
              auStack_2f8[0] = 4;
              local_300 = "body";
                    /* try { // try from 00a619c4 to 00a619f7 has its CatchHandler @ 00a61bcc */
              FUN_006b67d8(*param_3,&local_300,&local_450);
              lVar16 = *param_3;
              local_219 = 1;
              uStack_248 = 0;
              local_250 = 0;
              uStack_238 = 0;
              uStack_240 = 0;
              uStack_228 = 0;
              local_230 = 0;
              uStack_221 = 0;
              uStack_220 = 0;
              FUN_00a6ce44(&local_250,param_4);
              puVar19 = &local_250;
                    /* try { // try from 00a619fc to 00a61a07 has its CatchHandler @ 00a61b24 */
              FUN_0097df84(lVar16,&local_250);
            }
            FUN_006ca424(puVar19);
            local_84[0] = 1;
            param_1[0] = 1;
            param_1[1] = 0;
          }
                    /* try { // try from 00a61a1c to 00a61a23 has its CatchHandler @ 00a61bc8 */
          FUN_01096c14(&local_430);
          if ((uVar9 & 1) != 0) goto LAB_00a61a30;
          goto LAB_00a61a28;
        }
        goto LAB_00a61558;
      }
    }
LAB_00a60d14:
                    /* try { // try from 00a60d14 to 00a60d1b has its CatchHandler @ 00a61db0 */
    uVar9 = FUN_0109f7f0(param_4);
    if ((uVar9 & 1) != 0) {
      puVar15 = &DAT_002bc31a;
      if (*(undefined4 **)(param_4 + 0x10) != (undefined4 *)0x0) {
        puVar15 = *(undefined4 **)(param_4 + 0x10);
      }
      if (*(int *)(param_4 + 0x18) == 0x10) {
        lVar16 = 0xf;
        while (lVar16 != -1) {
          bVar7 = "x-acro-localized"[lVar16];
          bVar4 = *(byte *)((long)puVar15 + lVar16);
          lVar16 = lVar16 + -1;
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          uVar17 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar17 = (uint)bVar4;
          }
          if (uVar14 != uVar17) goto LAB_00a60d88;
        }
        uStack_258 = param_5[1];
        local_260 = *param_5;
        local_430 = (char *)((ulong)local_430 & 0xffffffff00000000);
                    /* try { // try from 00a6156c to 00a6157b has its CatchHandler @ 00a61c34 */
        uVar9 = FUN_01096df4(&local_430,&local_260,0);
        if ((uVar9 & 1) == 0) goto LAB_00a61678;
        local_268 = 10;
        local_270 = "multi-body";
                    /* try { // try from 00a61594 to 00a6159f has its CatchHandler @ 00a61bbc */
        piVar11 = (int *)FUN_009017d4(&local_430,&local_270);
        if (*piVar11 == 2) {
          local_280 = "multi-body";
          local_278 = 10;
                    /* try { // try from 00a615b8 to 00a615c3 has its CatchHandler @ 00a61b90 */
          piVar11 = (int *)FUN_009017d4(&local_430,&local_280);
          if (*piVar11 == 2) {
            if (piVar11[4] != 0) {
              lVar16 = *(long *)(piVar11 + 2);
              lVar18 = (long)piVar11[4] * 0x18;
              do {
                    /* try { // try from 00a615e8 to 00a615f3 has its CatchHandler @ 00a61cf0 */
                FUN_010969ec(&local_300,lVar16);
                local_288 = (long *)*param_3;
                if (local_288 != (long *)0x0) {
                  *(int *)((long)local_288 + 0xa4) = *(int *)((long)local_288 + 0xa4) + 1;
                }
                    /* try { // try from 00a61614 to 00a61623 has its CatchHandler @ 00a61cd4 */
                (**(code **)(*param_2 + 0x58))(param_2,&local_288,&local_300);
                plVar21 = local_288;
                if (local_288 != (long *)0x0) {
                  if ((int)local_288[0x14] - 1U < 2) {
                    /* try { // try from 00a6163c to 00a61643 has its CatchHandler @ 00a61c10 */
                    FUN_0096ea60(local_288);
                  }
                  iVar8 = *(int *)((long)plVar21 + 0xa4);
                  iVar5 = iVar8 + -1;
                  *(int *)((long)plVar21 + 0xa4) = iVar5;
                  if (iVar5 == 0 || iVar8 < 1) {
                    (**(code **)(*plVar21 + 8))(plVar21);
                  }
                }
                    /* try { // try from 00a61664 to 00a6166b has its CatchHandler @ 00a61cd0 */
                FUN_01096c14(&local_300);
                lVar16 = lVar16 + 0x18;
                lVar18 = lVar18 + -0x18;
              } while (lVar18 != 0);
            }
LAB_00a61678:
            local_84[0] = 1;
          }
          else {
            if (*piVar11 - 1U < 3) {
                    /* try { // try from 00a61ad0 to 00a61ad7 has its CatchHandler @ 00a61b90 */
              FUN_01096c14(piVar11);
            }
            piVar11[2] = 0;
            piVar11[3] = 0;
            piVar11[4] = 0;
            piVar11[5] = 0;
            *piVar11 = 2;
            local_84[0] = 1;
          }
        }
        else {
          local_290 = *param_3;
          if (local_290 != 0) {
            *(int *)(local_290 + 0xa4) = *(int *)(local_290 + 0xa4) + 1;
          }
                    /* try { // try from 00a618b4 to 00a618c3 has its CatchHandler @ 00a61b7c */
          bVar7 = (**(code **)(*param_2 + 0x58))(param_2,&local_290,&local_430);
          FUN_006bcbd0(&local_290);
          local_84[0] = bVar7 & 1;
        }
        param_1[1] = 0;
        *param_1 = local_84[0];
                    /* try { // try from 00a61af4 to 00a61afb has its CatchHandler @ 00a61c30 */
        FUN_01096c14(&local_430);
        goto LAB_00a61a30;
      }
    }
LAB_00a60d88:
                    /* try { // try from 00a60d88 to 00a60d8f has its CatchHandler @ 00a61d90 */
    uVar9 = FUN_0109f7f0(param_4);
    if ((uVar9 & 1) != 0) {
      puVar15 = &DAT_002bc31a;
      if (*(undefined4 **)(param_4 + 0x10) != (undefined4 *)0x0) {
        puVar15 = *(undefined4 **)(param_4 + 0x10);
      }
      if (*(int *)(param_4 + 0x18) == 0x13) {
        lVar16 = 0x12;
        do {
          if (lVar16 == -1) {
            local_2a0 = &DAT_002bc31a;
            if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
              local_2a0 = (undefined4 *)param_2[4];
            }
            local_298 = (undefined4)param_2[5];
                    /* try { // try from 00a616a8 to 00a616af has its CatchHandler @ 00a61d08 */
            FUN_00ae0700(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_2a0);
            uStack_2a8 = param_5[1];
            local_2b0 = *param_5;
            local_430 = (char *)((ulong)local_430 & 0xffffffff00000000);
                    /* try { // try from 00a616bc to 00a616cb has its CatchHandler @ 00a61c1c */
            uVar9 = FUN_01096df4(&local_430,&local_2b0,0);
            if ((uVar9 & 1) == 0) {
              param_1[0] = 0;
              param_1[1] = 0;
            }
            else {
              local_2b8 = *param_3;
              if (local_2b8 != 0) {
                *(int *)(local_2b8 + 0xa4) = *(int *)(local_2b8 + 0xa4) + 1;
              }
                    /* try { // try from 00a616f0 to 00a616ff has its CatchHandler @ 00a61ba8 */
              bVar7 = (**(code **)(*param_2 + 0x58))(param_2,&local_2b8,&local_430);
              param_1[1] = 0;
              *param_1 = bVar7 & 1;
              FUN_006bcbd0(&local_2b8);
            }
                    /* try { // try from 00a61728 to 00a6172f has its CatchHandler @ 00a61c18 */
            FUN_01096c14(&local_430);
            goto LAB_00a61a30;
          }
          bVar7 = "x-acro-checkbalance"[lVar16];
          bVar4 = *(byte *)((long)puVar15 + lVar16);
          lVar16 = lVar16 + -1;
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          uVar17 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar17 = (uint)bVar4;
          }
        } while (uVar14 == uVar17);
      }
    }
    local_2c0 = 0x12;
    local_2c8 = "im-iscomposing+xml";
                    /* try { // try from 00a60e10 to 00a60e1b has its CatchHandler @ 00a61d8c */
    uVar9 = FUN_00a5ee80(param_4,&local_2c8);
    if ((uVar9 & 1) != 0) {
      if (*(int *)(*param_3 + 0x38) == 2) {
LAB_00a61558:
        param_1[0] = 0;
        param_1[1] = 0;
      }
      else {
                    /* try { // try from 00a60e30 to 00a60e37 has its CatchHandler @ 00a61c70 */
        FUN_0122c3b8(&local_300);
        uStack_308 = param_5[1];
        local_310 = *param_5;
                    /* try { // try from 00a60e40 to 00a60e4f has its CatchHandler @ 00a61c60 */
        uVar9 = FUN_01229028(&local_300,&local_310,0);
        if ((uVar9 & 1) != 0) {
                    /* try { // try from 00a60e58 to 00a60e5f has its CatchHandler @ 00a61c0c */
          FUN_0091fc34(auStack_438,*param_3);
                    /* try { // try from 00a60e68 to 00a60e6f has its CatchHandler @ 00a61bfc */
          FUN_00918660(&local_450,*(undefined8 *)(*param_3 + 0x80));
                    /* try { // try from 00a60e70 to 00a60e87 has its CatchHandler @ 00a61bec */
          FUN_00a72f94(&local_430,auStack_438,&local_450);
          FUN_0121c4d4(auStack_448);
          FUN_006b2acc(auStack_438);
                    /* try { // try from 00a60ea0 to 00a60eab has its CatchHandler @ 00a61be8 */
          FUN_0121cbc8(auStack_3f0,param_2 + 4,0,0x7fffffff);
          local_458 = 5;
          local_460 = "state";
                    /* try { // try from 00a60ec8 to 00a60ed3 has its CatchHandler @ 00a61be4 */
          lVar16 = FUN_0081a9b4(auStack_2f8 + 1,&local_460);
          local_470 = &DAT_002b7419;
          local_468 = 4;
          uVar9 = FUN_0099a5e4(lVar16 + 8,&local_470);
          if ((uVar9 & 1) != 0) {
            local_3e0 = 0;
          }
          local_450 = (int *)CONCAT44(local_450._4_4_,0x78);
          local_490 = "refresh";
          local_488 = 7;
                    /* try { // try from 00a60f18 to 00a60f4f has its CatchHandler @ 00a61c50 */
          lVar16 = FUN_0081a9b4(auStack_2f8 + 1,&local_490);
          puVar15 = *(undefined4 **)(lVar16 + 8);
          local_480 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            local_480 = puVar15;
          }
          local_478 = puVar15[-1];
          FUN_00a59bb4(&local_450,&local_480);
                    /* try { // try from 00a60f54 to 00a60f5f has its CatchHandler @ 00a61be0 */
          FUN_00a5fcd8(param_2,&local_430,(ulong)local_450 & 0xffffffff);
          FUN_00a38bfc(&local_430);
        }
        param_1[0] = 0;
        param_1[1] = 0;
        FUN_0122c6f4(&local_300);
      }
      goto LAB_00a61a30;
    }
    local_498 = 0x1a;
    local_4a0 = "x-acro-delete-message+json";
                    /* try { // try from 00a60f8c to 00a60f97 has its CatchHandler @ 00a61d04 */
    uVar9 = FUN_00a5ee80(param_4,&local_4a0);
    if ((uVar9 & 1) == 0) {
                    /* try { // try from 00a611f8 to 00a6122b has its CatchHandler @ 00a61d08 */
      lVar16 = FUN_00a59c2c(*param_3);
      if (*(int *)(lVar16 + 8) == 0) {
        auStack_2f8[0] = param_5[1];
        local_300 = (char *)*param_5;
        piStack_428 = (int *)0x4;
        local_430 = "body";
        FUN_006b67d8(*param_3,&local_430,&local_300);
      }
    }
    else {
      uStack_4a8 = param_5[1];
      local_4b0 = *param_5;
      local_430 = (char *)((ulong)local_430 & 0xffffffff00000000);
                    /* try { // try from 00a60fa8 to 00a60fb7 has its CatchHandler @ 00a61c48 */
      uVar9 = FUN_01096df4(&local_430,&local_4b0,0);
      if ((uVar9 & 1) != 0) {
        if ((int)local_430 == 2) {
          if (local_420[0] != 0) {
            piVar20 = piStack_428 + (long)local_420[0] * 6;
            piVar11 = piStack_428;
            do {
              plVar21 = (long *)*param_3;
              piVar2 = piVar11 + 2;
              if (*piVar11 != 3) {
                piVar2 = (int *)&DAT_0148bc00;
              }
              if (plVar21 != (long *)0x0) {
                *(int *)((long)plVar21 + 0xa4) = *(int *)((long)plVar21 + 0xa4) + 1;
              }
                    /* try { // try from 00a61018 to 00a6101f has its CatchHandler @ 00a61d94 */
              local_4b8 = plVar21;
              FUN_00a64cb0(piVar2,&local_4b8);
              if (plVar21 != (long *)0x0) {
                if ((int)plVar21[0x14] - 1U < 2) {
                    /* try { // try from 00a61034 to 00a6103b has its CatchHandler @ 00a61ccc */
                  FUN_0096ea60(plVar21);
                }
                iVar8 = *(int *)((long)plVar21 + 0xa4);
                iVar5 = iVar8 + -1;
                *(int *)((long)plVar21 + 0xa4) = iVar5;
                if (iVar5 == 0 || iVar8 < 1) {
                  (**(code **)(*plVar21 + 8))(plVar21);
                }
              }
              piVar11 = piVar11 + 6;
            } while (piVar11 != piVar20);
          }
        }
        else {
          local_4c0 = *param_3;
          ppiVar3 = &piStack_428;
          if ((int)local_430 != 3) {
            ppiVar3 = (int **)&DAT_0148bc00;
          }
          if (local_4c0 != 0) {
            *(int *)(local_4c0 + 0xa4) = *(int *)(local_4c0 + 0xa4) + 1;
          }
                    /* try { // try from 00a61764 to 00a6176b has its CatchHandler @ 00a61b9c */
          FUN_00a64cb0(ppiVar3,&local_4c0);
          FUN_006bcbd0(&local_4c0);
        }
        *(undefined1 *)(*param_3 + 0x68) = 1;
                    /* try { // try from 00a61780 to 00a61783 has its CatchHandler @ 00a61bd8 */
        FUN_0096db5c();
        param_1[0] = 0;
        param_1[1] = 0;
                    /* try { // try from 00a61788 to 00a6178f has its CatchHandler @ 00a61bd4 */
        FUN_01096c14(&local_430);
        goto LAB_00a61a30;
      }
                    /* try { // try from 00a61718 to 00a6171f has its CatchHandler @ 00a61bdc */
      FUN_01096c14(&local_430);
    }
LAB_00a61a28:
    uVar13 = 0x100;
  }
  else {
    pbVar1 = (byte *)&DAT_002bc31a;
    if (*(byte **)(param_4 + 0x10) != (byte *)0x0) {
      pbVar1 = *(byte **)(param_4 + 0x10);
    }
    if (*(int *)(param_4 + 0x18) != 5) goto LAB_00a60c2c;
    bVar7 = pbVar1[4];
    uVar14 = bVar7 | 0x20;
    if (0x19 < bVar7 - 0x41) {
      uVar14 = (uint)bVar7;
    }
    if (uVar14 != 0x6e) goto LAB_00a60c2c;
    bVar7 = pbVar1[3];
    uVar14 = bVar7 | 0x20;
    if (0x19 < bVar7 - 0x41) {
      uVar14 = (uint)bVar7;
    }
    if (uVar14 != 0x69) goto LAB_00a60c2c;
    bVar7 = pbVar1[2];
    uVar14 = bVar7 | 0x20;
    if (0x19 < bVar7 - 0x41) {
      uVar14 = (uint)bVar7;
    }
    if (uVar14 != 0x61) goto LAB_00a60c2c;
    bVar7 = pbVar1[1];
    uVar14 = bVar7 | 0x20;
    if (0x19 < bVar7 - 0x41) {
      uVar14 = (uint)bVar7;
    }
    if (uVar14 != 0x6c) goto LAB_00a60c2c;
    bVar7 = *pbVar1;
    uVar14 = bVar7 | 0x20;
    if (0x19 < bVar7 - 0x41) {
      uVar14 = (uint)bVar7;
    }
    if (uVar14 != 0x70) goto LAB_00a60c2c;
    auStack_2f8[0] = param_5[1];
    local_300 = (char *)*param_5;
    piStack_428 = (int *)0x4;
    local_430 = "body";
                    /* try { // try from 00a60bbc to 00a60bef has its CatchHandler @ 00a61d08 */
    FUN_006b67d8(*param_3,&local_430,&local_300);
    lVar16 = *param_3;
    local_109 = '\x01';
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_111 = 0;
    uStack_110 = 0;
    FUN_00a6ce44(&local_140,param_4);
                    /* try { // try from 00a60bf0 to 00a60bfb has its CatchHandler @ 00a61b00 */
    FUN_0097df84(lVar16,&local_140);
    if (local_109 == '\0') {
      FUN_006a769c(&local_120);
      FUN_0121c4d4(&uStack_130);
      FUN_0121c4d4(&local_140);
      local_109 = '\x01';
    }
LAB_00a611e8:
    uVar13 = 1;
    local_84[0] = 1;
  }
  *(undefined2 *)param_1 = uVar13;
LAB_00a61a30:
  FUN_00a65b84(local_a8);
  return;
code_r0x00a60ab4:
  bVar7 = "x-acro-filetransfer"[lVar16];
  bVar4 = *(byte *)((long)puVar15 + lVar16);
  lVar16 = lVar16 + -1;
  uVar14 = bVar7 | 0x20;
  if (0x19 < bVar7 - 0x41) {
    uVar14 = (uint)bVar7;
  }
  uVar17 = bVar4 | 0x20;
  if (0x19 < bVar4 - 0x41) {
    uVar17 = (uint)bVar4;
  }
  if (uVar14 != uVar17) goto LAB_00a60ae8;
  goto LAB_00a60aac;
code_r0x00a60ce0:
  bVar7 = "x-acro-streamupdate"[lVar16];
  bVar4 = *(byte *)((long)puVar15 + lVar16);
  lVar16 = lVar16 + -1;
  uVar14 = bVar7 | 0x20;
  if (0x19 < bVar7 - 0x41) {
    uVar14 = (uint)bVar7;
  }
  uVar17 = bVar4 | 0x20;
  if (0x19 < bVar4 - 0x41) {
    uVar17 = (uint)bVar4;
  }
  if (uVar14 != uVar17) goto LAB_00a60d14;
  goto LAB_00a60cd8;
}

