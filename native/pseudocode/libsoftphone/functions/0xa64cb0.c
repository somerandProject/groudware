// rea decompile_all
// name: FUN_00a64cb0
// address: 0xa64cb0
// body: available
// range: 0xa64cb0-0xa659eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00a64cb0(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char **ppcVar10;
  ulong uVar11;
  byte bVar12;
  long lVar13;
  byte bVar14;
  char *pcVar15;
  long lVar16;
  char cVar17;
  long lVar18;
  undefined4 *local_210;
  undefined4 local_208;
  void *local_200;
  char *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  int local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  undefined4 *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  char *local_188;
  int local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  int local_160;
  char *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  char *local_128;
  undefined8 local_120;
  int local_118;
  char local_111;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  int local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  long *local_d0;
  long local_c8;
  int local_c0 [4];
  undefined2 uStack_ae;
  undefined6 uStack_ac;
  undefined1 auStack_a0 [16];
  int local_90 [2];
  undefined4 *local_88;
  int local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  FUN_0121c350(local_c0,*param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a64cf0 to 00a64cfb has its CatchHandler @ 00a65b54 */
  FUN_010832b0(local_90,local_c0);
  FUN_0121c4d4(local_c0);
  lVar16 = *param_2;
  iVar7 = *(int *)(lVar16 + 0x38);
  if (iVar7 == 2) {
    stack0xffffffffffffff4c = 0;
    local_c0[1] = 0;
    local_c0[2] = 0;
    uStack_ae = 0;
    uStack_ac = 0;
    local_c0[0] = 1;
                    /* try { // try from 00a64d3c to 00a64d43 has its CatchHandler @ 00a65b10 */
    FUN_0104fb8c(local_c0,*(undefined8 *)(lVar16 + 0x20));
    local_128 = (char *)((ulong)local_c0 | 4);
    local_120._0_4_ = local_c0[0] + -1;
  }
  else {
    local_120._0_4_ = 0;
    local_128 = "";
  }
                    /* try { // try from 00a64d64 to 00a64d6f has its CatchHandler @ 00a65b48 */
  FUN_0121c414(auStack_a0,&local_128);
                    /* try { // try from 00a64d7c to 00a64db3 has its CatchHandler @ 00a65b64 */
  piVar9 = (int *)FUN_0073a84c(*param_2 + 0x10,&PTR_s_msgDeleteTrusted_013cfab0);
  if (*piVar9 == 4) {
    cVar17 = (char)piVar9[2];
  }
  else {
    if (*piVar9 - 1U < 3) {
      FUN_01096c14(piVar9);
    }
    cVar17 = '\0';
    *(undefined1 *)(piVar9 + 2) = 0;
    *piVar9 = 4;
  }
  local_120._0_4_ = 5;
  local_128 = "scope";
                    /* try { // try from 00a64dd8 to 00a64de3 has its CatchHandler @ 00a65b44 */
  iVar6 = FUN_0070c664(param_1,&local_128);
  lVar13 = *param_1 + (long)iVar6 * 0x28;
  if (((iVar6 == (int)param_1[1]) || (*(int *)(lVar13 + 0x10) != 1)) ||
     (*(int *)(lVar13 + 0x20) != 4)) {
    bVar5 = false;
  }
  else {
    piVar9 = &DAT_002bc31a;
    if (*(int **)(lVar13 + 0x18) != (int *)0x0) {
      piVar9 = *(int **)(lVar13 + 0x18);
    }
    bVar5 = *piVar9 == 0x65726568;
  }
  local_120._0_4_ = 6;
  local_128 = "sms_id";
                    /* try { // try from 00a64e5c to 00a64e67 has its CatchHandler @ 00a65b40 */
  iVar6 = FUN_0070c664(param_1,&local_128);
  lVar13 = *param_1 + (long)iVar6 * 0x28;
  if ((iVar6 == (int)param_1[1]) || (*(int *)(lVar13 + 0x10) != 1)) {
    local_c8 = 0;
    local_120._0_4_ = 0x11;
    local_128 = "delete_everything";
                    /* try { // try from 00a64f6c to 00a64f77 has its CatchHandler @ 00a65b1c */
    iVar6 = FUN_0070c664(param_1,&local_128);
    if ((iVar6 == (int)param_1[1]) || (*(int *)(*param_1 + (long)iVar6 * 0x28 + 0x10) != 1))
    goto LAB_00a65004;
    if ((iVar7 != 2) && (bVar5)) {
      local_1d0 = 0x35;
      local_1d8 = "not honoring the delete - it is local to sender %{} \n";
                    /* try { // try from 00a64fc0 to 00a64fcf has its CatchHandler @ 00a65ad0 */
      FUN_00a65c9c(&local_128,&local_1d8,local_90);
      local_1c8 = "";
      if (local_128 != (char *)0x0) {
        local_1c8 = local_128;
      }
      local_1c0 = (int)local_120;
                    /* try { // try from 00a64fe8 to 00a64fef has its CatchHandler @ 00a65ac0 */
      FUN_00c30fe4(&local_1c8);
      ppcVar10 = &local_128;
LAB_00a64ff4:
      FUN_0121c4d4(ppcVar10);
      bVar14 = 0;
      bVar12 = 0;
      goto LAB_00a6500c;
    }
    if ((iVar7 == 2) || (cVar17 != '\0')) goto LAB_00a65584;
                    /* try { // try from 00a6505c to 00a6506b has its CatchHandler @ 00a65a90 */
    FUN_0121c350(&local_78,*param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a6506c to 00a65077 has its CatchHandler @ 00a65a8c */
    FUN_010832b0(&local_128,&local_78);
    FUN_0121c4d4(&local_78);
    if ((int)local_128 == local_90[0]) {
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(local_120._4_4_,(int)local_120) != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)CONCAT44(local_120._4_4_,(int)local_120);
      }
      puVar2 = &DAT_002bc31a;
      if (local_88 != (undefined4 *)0x0) {
        puVar2 = local_88;
      }
      if (local_118 != local_80) goto LAB_00a65168;
      if (local_118 != 0) {
        iVar7 = memcmp(puVar1,puVar2,(long)local_118);
        FUN_0121c4d4(&local_120);
        if (iVar7 == 0) goto LAB_00a65584;
        goto LAB_00a65174;
      }
      FUN_0121c4d4(&local_120);
    }
    else {
LAB_00a65168:
      FUN_0121c4d4(&local_120);
LAB_00a65174:
      lVar13 = 0;
      lVar16 = 0;
      while( true ) {
        pcVar15 = *(char **)(*param_2 + 0x28);
        local_120._0_4_ = *(int *)(*param_2 + 0x30);
        local_128 = "";
        if (pcVar15 != (char *)0x0) {
          local_128 = pcVar15;
        }
                    /* try { // try from 00a651b4 to 00a651bf has its CatchHandler @ 00a65b60 */
        FUN_0096c0d4(&local_78,&local_128);
        puVar1 = local_78;
        iVar7 = local_78[0xc];
        if (local_78[0x19] == 2) {
                    /* try { // try from 00a651d4 to 00a651db has its CatchHandler @ 00a65b18 */
          FUN_0096bf10(local_78);
        }
        iVar6 = puVar1[0x1a];
        iVar8 = iVar6 + -1;
        puVar1[0x1a] = iVar8;
        if (iVar8 == 0 || iVar6 < 1) {
          FUN_0096cc04(puVar1);
          operator_delete(puVar1);
        }
        if (iVar7 <= lVar16) break;
        pcVar15 = *(char **)(*param_2 + 0x28);
        local_120._0_4_ = *(int *)(*param_2 + 0x30);
        local_128 = "";
        if (pcVar15 != (char *)0x0) {
          local_128 = pcVar15;
        }
                    /* try { // try from 00a65220 to 00a6522b has its CatchHandler @ 00a65b3c */
        FUN_0096c0d4(&local_78,&local_128);
        puVar1 = local_78;
        lVar18 = *(long *)(local_78 + 10);
        if (local_78[0x19] == 2) {
                    /* try { // try from 00a65240 to 00a65247 has its CatchHandler @ 00a65b0c */
          FUN_0096bf10(local_78);
        }
        iVar7 = puVar1[0x1a];
        iVar6 = iVar7 + -1;
        puVar1[0x1a] = iVar6;
        if (iVar6 == 0 || iVar7 < 1) {
          FUN_0096cc04(puVar1);
          operator_delete(puVar1);
        }
                    /* try { // try from 00a6526c to 00a6526f has its CatchHandler @ 00a65b38 */
        uVar11 = FUN_0096bbc0(lVar18 + lVar13);
        if ((uVar11 & 1) != 0) {
                    /* try { // try from 00a6527c to 00a6528b has its CatchHandler @ 00a65b08 */
          FUN_0121c350(&local_78,lVar18 + lVar13 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00a6528c to 00a65297 has its CatchHandler @ 00a65af8 */
          FUN_010832b0(&local_128,&local_78);
          FUN_0121c4d4(&local_78);
          if ((int)local_128 == local_90[0]) {
            puVar1 = &DAT_002bc31a;
            if ((undefined4 *)CONCAT44(local_120._4_4_,(int)local_120) != (undefined4 *)0x0) {
              puVar1 = (undefined4 *)CONCAT44(local_120._4_4_,(int)local_120);
            }
            puVar2 = &DAT_002bc31a;
            if (local_88 != (undefined4 *)0x0) {
              puVar2 = local_88;
            }
            if (local_118 == local_80) {
              if (local_118 == 0) {
                FUN_0121c4d4(&local_120);
              }
              else {
                iVar7 = memcmp(puVar1,puVar2,(long)local_118);
                FUN_0121c4d4(&local_120);
                if (iVar7 != 0) goto LAB_00a65190;
              }
              break;
            }
          }
          FUN_0121c4d4(&local_120);
        }
LAB_00a65190:
        lVar16 = lVar16 + 1;
        lVar13 = lVar13 + 0xc0;
      }
      pcVar15 = *(char **)(*param_2 + 0x28);
      local_120._0_4_ = *(int *)(*param_2 + 0x30);
      local_128 = "";
      if (pcVar15 != (char *)0x0) {
        local_128 = pcVar15;
      }
                    /* try { // try from 00a654ac to 00a654b7 has its CatchHandler @ 00a65a80 */
      FUN_0096c0d4(&local_78,&local_128);
      puVar1 = local_78;
      iVar7 = local_78[0xc];
      if (local_78[0x19] == 2) {
                    /* try { // try from 00a654cc to 00a654d3 has its CatchHandler @ 00a65a5c */
        FUN_0096bf10(local_78);
      }
      iVar6 = puVar1[0x1a];
      iVar8 = iVar6 + -1;
      puVar1[0x1a] = iVar8;
      if (iVar8 == 0 || iVar6 < 1) {
        FUN_0096cc04(puVar1);
        operator_delete(puVar1);
      }
      if (iVar7 == (int)lVar16) {
        local_1f8 = "not honoring the delete - original sender %{} differs from %{}\n";
        local_1f0 = 0x3f;
                    /* try { // try from 00a65518 to 00a65527 has its CatchHandler @ 00a65a58 */
        FUN_0121c350(&local_78,*param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a65528 to 00a65533 has its CatchHandler @ 00a65a54 */
        FUN_010832b0(&local_128,&local_78);
        FUN_0121c4d4(&local_78);
                    /* try { // try from 00a6553c to 00a6554f has its CatchHandler @ 00a65a40 */
        FUN_00a65d6c(&local_148,&local_1f8,&local_128,local_90);
        local_1e8 = &DAT_002bc31a;
        if (local_148 != (undefined4 *)0x0) {
          local_1e8 = local_148;
        }
        local_1e0 = local_140;
                    /* try { // try from 00a65568 to 00a6556f has its CatchHandler @ 00a65a30 */
        FUN_00c30fe4(&local_1e8);
        FUN_0121c4d4(&local_148);
        ppcVar10 = (char **)&local_120;
        goto LAB_00a64ff4;
      }
    }
LAB_00a65584:
    lVar16 = *param_2;
    if (*(int *)(lVar16 + 0x30) == 0) {
      local_200 = (void *)0x0;
    }
    else {
      local_128 = "";
      if (*(char **)(lVar16 + 0x28) != (char *)0x0) {
        local_128 = *(char **)(lVar16 + 0x28);
      }
                    /* try { // try from 00a655a4 to 00a655af has its CatchHandler @ 00a65a88 */
      local_120._0_4_ = *(int *)(lVar16 + 0x30);
      FUN_0096c0d4(&local_200,&local_128);
      lVar16 = *param_2;
    }
    local_208 = *(undefined4 *)(lVar16 + 0x60);
    local_210 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar16 + 0x58) != (undefined4 *)0x0) {
      local_210 = *(undefined4 **)(lVar16 + 0x58);
    }
                    /* try { // try from 00a655d8 to 00a655e3 has its CatchHandler @ 00a65a98 */
    FUN_00a59420(*(undefined8 *)(lVar16 + 0x40),&local_200,&local_210);
    pvVar4 = local_200;
    if (local_200 != (void *)0x0) {
      if (*(int *)((long)local_200 + 100) == 2) {
                    /* try { // try from 00a655f8 to 00a655ff has its CatchHandler @ 00a65a70 */
        FUN_0096bf10(local_200);
      }
      iVar7 = *(int *)((long)pvVar4 + 0x68);
      iVar6 = iVar7 + -1;
      *(int *)((long)pvVar4 + 0x68) = iVar6;
      if (iVar6 == 0 || iVar7 < 1) {
        FUN_0096cc04(pvVar4);
        operator_delete(pvVar4);
      }
    }
    bVar12 = 1;
  }
  else {
    local_c8 = lVar13 + 0x18;
    local_d8 = *(undefined4 *)(lVar16 + 0x60);
    local_e8 = *(undefined4 *)(lVar13 + 0x20);
    local_e0 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar16 + 0x58) != (undefined4 *)0x0) {
      local_e0 = *(undefined4 **)(lVar16 + 0x58);
    }
    local_f0 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar13 + 0x18) != (undefined4 *)0x0) {
      local_f0 = *(undefined4 **)(lVar13 + 0x18);
    }
                    /* try { // try from 00a64ed0 to 00a64ee3 has its CatchHandler @ 00a65ad8 */
    FUN_00a58444(&local_d0,&local_e0,&local_f0,0);
    if (local_d0 == (long *)0x0) {
LAB_00a65004:
      bVar12 = 0;
    }
    else {
      if ((iVar7 == 2) || ((bool)(bVar5 ^ 1))) {
        if ((iVar7 == 2) || (cVar17 != '\0')) goto LAB_00a6572c;
                    /* try { // try from 00a650e8 to 00a650fb has its CatchHandler @ 00a65a7c */
        FUN_0121c350(&local_78,local_d0 + 9,0,0x7fffffff);
                    /* try { // try from 00a650fc to 00a65107 has its CatchHandler @ 00a65a78 */
        FUN_010832b0(&local_128,&local_78);
        FUN_0121c4d4(&local_78);
        if ((int)local_128 == local_90[0]) {
          puVar1 = &DAT_002bc31a;
          if ((undefined4 *)CONCAT44(local_120._4_4_,(int)local_120) != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)CONCAT44(local_120._4_4_,(int)local_120);
          }
          puVar2 = &DAT_002bc31a;
          if (local_88 != (undefined4 *)0x0) {
            puVar2 = local_88;
          }
          if (local_118 != local_80) goto LAB_00a652f4;
          if (local_118 != 0) {
            iVar6 = memcmp(puVar1,puVar2,(long)local_118);
            FUN_0121c4d4(&local_120);
            if (iVar6 == 0) goto LAB_00a6572c;
            goto LAB_00a65300;
          }
          FUN_0121c4d4(&local_120);
        }
        else {
LAB_00a652f4:
          FUN_0121c4d4(&local_120);
LAB_00a65300:
          lVar13 = 0;
          lVar16 = 0;
          while( true ) {
            local_120._0_4_ = (int)local_d0[6];
            local_128 = "";
            if ((char *)local_d0[5] != (char *)0x0) {
              local_128 = (char *)local_d0[5];
            }
                    /* try { // try from 00a6533c to 00a65347 has its CatchHandler @ 00a65b28 */
            FUN_0096c0d4(&local_78,&local_128);
            puVar1 = local_78;
            iVar6 = local_78[0xc];
            if (local_78[0x19] == 2) {
                    /* try { // try from 00a6535c to 00a65363 has its CatchHandler @ 00a65af4 */
              FUN_0096bf10(local_78);
            }
            iVar8 = puVar1[0x1a];
            iVar3 = iVar8 + -1;
            puVar1[0x1a] = iVar3;
            if (iVar3 == 0 || iVar8 < 1) {
              FUN_0096cc04(puVar1);
              operator_delete(puVar1);
            }
            if (iVar6 <= lVar16) break;
            local_120._0_4_ = (int)local_d0[6];
            local_128 = "";
            if ((char *)local_d0[5] != (char *)0x0) {
              local_128 = (char *)local_d0[5];
            }
                    /* try { // try from 00a653a4 to 00a653af has its CatchHandler @ 00a65b24 */
            FUN_0096c0d4(&local_78,&local_128);
            puVar1 = local_78;
            lVar18 = *(long *)(local_78 + 10);
            if (local_78[0x19] == 2) {
                    /* try { // try from 00a653c4 to 00a653cb has its CatchHandler @ 00a65af0 */
              FUN_0096bf10(local_78);
            }
            iVar6 = puVar1[0x1a];
            iVar8 = iVar6 + -1;
            puVar1[0x1a] = iVar8;
            if (iVar8 == 0 || iVar6 < 1) {
              FUN_0096cc04(puVar1);
              operator_delete(puVar1);
            }
                    /* try { // try from 00a653f0 to 00a653f3 has its CatchHandler @ 00a65b20 */
            uVar11 = FUN_0096bbc0(lVar18 + lVar13);
            if ((uVar11 & 1) != 0) {
                    /* try { // try from 00a65400 to 00a6540f has its CatchHandler @ 00a65aec */
              FUN_0121c350(&local_78,lVar18 + lVar13 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00a65410 to 00a6541b has its CatchHandler @ 00a65adc */
              FUN_010832b0(&local_128,&local_78);
              FUN_0121c4d4(&local_78);
              if ((int)local_128 == local_90[0]) {
                puVar1 = &DAT_002bc31a;
                if ((undefined4 *)CONCAT44(local_120._4_4_,(int)local_120) != (undefined4 *)0x0) {
                  puVar1 = (undefined4 *)CONCAT44(local_120._4_4_,(int)local_120);
                }
                puVar2 = &DAT_002bc31a;
                if (local_88 != (undefined4 *)0x0) {
                  puVar2 = local_88;
                }
                if (local_118 == local_80) {
                  if (local_118 == 0) {
                    FUN_0121c4d4(&local_120);
                  }
                  else {
                    iVar6 = memcmp(puVar1,puVar2,(long)local_118);
                    FUN_0121c4d4(&local_120);
                    if (iVar6 != 0) goto LAB_00a6531c;
                  }
                  break;
                }
              }
              FUN_0121c4d4(&local_120);
            }
LAB_00a6531c:
            lVar16 = lVar16 + 1;
            lVar13 = lVar13 + 0xc0;
          }
          local_120._0_4_ = (int)local_d0[6];
          local_128 = "";
          if ((char *)local_d0[5] != (char *)0x0) {
            local_128 = (char *)local_d0[5];
          }
                    /* try { // try from 00a65658 to 00a65663 has its CatchHandler @ 00a65a74 */
          FUN_0096c0d4(&local_78,&local_128);
          puVar1 = local_78;
          iVar6 = local_78[0xc];
          if (local_78[0x19] == 2) {
                    /* try { // try from 00a65678 to 00a6567f has its CatchHandler @ 00a65a2c */
            FUN_0096bf10(local_78);
          }
          iVar8 = puVar1[0x1a];
          iVar3 = iVar8 + -1;
          puVar1[0x1a] = iVar3;
          if (iVar3 == 0 || iVar8 < 1) {
            FUN_0096cc04(puVar1);
            operator_delete(puVar1);
          }
          if (iVar6 == (int)lVar16) {
            local_150 = 0x3f;
            local_158 = "not honoring the delete - original sender %{} differs from %{}\n";
                    /* try { // try from 00a656bc to 00a656cf has its CatchHandler @ 00a65a28 */
            FUN_0121c350(&local_78,local_d0 + 9,0,0x7fffffff);
                    /* try { // try from 00a656d0 to 00a656db has its CatchHandler @ 00a65a24 */
            FUN_010832b0(&local_128,&local_78);
            FUN_0121c4d4(&local_78);
                    /* try { // try from 00a656e4 to 00a656f7 has its CatchHandler @ 00a65a10 */
            FUN_00a65d6c(&local_148,&local_158,&local_128,local_90);
            local_138 = &DAT_002bc31a;
            if (local_148 != (undefined4 *)0x0) {
              local_138 = local_148;
            }
            local_130 = local_140;
                    /* try { // try from 00a65710 to 00a65717 has its CatchHandler @ 00a65a00 */
            FUN_00c30fe4(&local_138);
            FUN_0121c4d4(&local_148);
            ppcVar10 = (char **)&local_120;
            goto LAB_00a64f44;
          }
        }
LAB_00a6572c:
        local_120._0_4_ = 0xb;
        local_128 = "content_url";
                    /* try { // try from 00a65740 to 00a6574b has its CatchHandler @ 00a65a94 */
        iVar6 = FUN_0070c664(param_1,&local_128);
        lVar16 = *param_1 + (long)iVar6 * 0x28;
        if ((iVar6 == (int)param_1[1]) || (*(int *)(lVar16 + 0x10) != 1)) {
          if (iVar7 == 2) {
            local_78 = (undefined4 *)((long)&local_70 + 4);
            local_70 = 0;
            local_128 = "syncing deleting message %{}\n";
            local_120._0_4_ = 0x1d;
                    /* try { // try from 00a657c4 to 00a657d3 has its CatchHandler @ 00a65a6c */
            FUN_00a71c58(&local_78,&local_128,&local_c8);
            local_1a8 = &DAT_002bc31a;
            if (local_78 != (undefined4 *)0x0) {
              local_1a8 = local_78;
            }
            local_1a0 = (undefined4)local_70;
                    /* try { // try from 00a657ec to 00a657f3 has its CatchHandler @ 00a65a68 */
            FUN_00c30fe4(&local_1a8);
          }
          else {
            local_78 = (undefined4 *)((long)&local_70 + 4);
            local_70 = 0;
            local_128 = "soft deleting message %{}\n";
            local_120._0_4_ = 0x1a;
                    /* try { // try from 00a65894 to 00a658a3 has its CatchHandler @ 00a65a64 */
            FUN_00a71c58(&local_78,&local_128,&local_c8);
            local_1b8 = &DAT_002bc31a;
            if (local_78 != (undefined4 *)0x0) {
              local_1b8 = local_78;
            }
            local_1b0 = (undefined4)local_70;
                    /* try { // try from 00a658bc to 00a658c3 has its CatchHandler @ 00a65a60 */
            FUN_00c30fe4(&local_1b8);
          }
          FUN_0121c4d4(&local_78);
                    /* try { // try from 00a658cc to 00a658d3 has its CatchHandler @ 00a65a84 */
          FUN_0097e388(local_d0);
          bVar5 = true;
          bVar12 = 1;
        }
        else {
          local_78 = (undefined4 *)((ulong)local_78._4_4_ << 0x20);
          if (0 < (int)local_d0[0x13]) {
            lVar13 = 0;
            iVar6 = 1;
            do {
                    /* try { // try from 00a65824 to 00a6582b has its CatchHandler @ 00a65ad4 */
              FUN_00970a7c(&local_128,local_d0[0x12] + lVar13);
              if (local_111 == '\0') {
                pcVar15 = "";
                if (local_128 != (char *)0x0) {
                  pcVar15 = local_128;
                }
                puVar1 = &DAT_002bc31a;
                if (*(undefined4 **)(lVar16 + 0x18) != (undefined4 *)0x0) {
                  puVar1 = *(undefined4 **)(lVar16 + 0x18);
                }
                if ((int)local_120 == *(int *)(lVar16 + 0x20)) {
                  if ((int)local_120 == 0) {
                    FUN_0121c4d4(&local_128);
                  }
                  else {
                    iVar8 = memcmp(pcVar15,puVar1,(long)(int)local_120);
                    FUN_0121c4d4(&local_128);
                    if (iVar8 != 0) goto LAB_00a65800;
                  }
                  if (iVar7 == 2) {
                    local_170 = 0x29;
                    local_178 = "syncing removing attachment at index %{}\n";
                    /* try { // try from 00a65958 to 00a65967 has its CatchHandler @ 00a659f8 */
                    FUN_00652f40(&local_128,&local_178,&local_78);
                    local_168 = "";
                    if (local_128 != (char *)0x0) {
                      local_168 = local_128;
                    }
                    local_160 = (int)local_120;
                    /* try { // try from 00a65980 to 00a65987 has its CatchHandler @ 00a659f4 */
                    FUN_00c30fe4(&local_168);
                  }
                  else {
                    local_190 = 0x21;
                    local_198 = "removing attachment at index %{}\n";
                    /* try { // try from 00a659a0 to 00a659af has its CatchHandler @ 00a659f0 */
                    FUN_00652f40(&local_128,&local_198,&local_78);
                    local_188 = "";
                    if (local_128 != (char *)0x0) {
                      local_188 = local_128;
                    }
                    local_180 = (int)local_120;
                    /* try { // try from 00a659c8 to 00a659cf has its CatchHandler @ 00a659ec */
                    FUN_00c30fe4(&local_188);
                  }
                  FUN_0121c4d4(&local_128);
                    /* try { // try from 00a659dc to 00a659e3 has its CatchHandler @ 00a659fc */
                  FUN_0096f950(local_d0,(ulong)local_78 & 0xffffffff);
                  bVar12 = 1;
                  goto LAB_00a658e4;
                }
                FUN_0121c4d4(&local_128);
              }
LAB_00a65800:
              local_78 = (undefined4 *)CONCAT44(local_78._4_4_,iVar6);
              lVar13 = lVar13 + 0x48;
              bVar5 = iVar6 < (int)local_d0[0x13];
              iVar6 = iVar6 + 1;
            } while (bVar5);
          }
          bVar12 = 0;
LAB_00a658e4:
          bVar5 = true;
        }
      }
      else {
        local_108 = 0x35;
        local_110 = "not honoring the delete - it is local to sender %{} \n";
                    /* try { // try from 00a64f10 to 00a64f1f has its CatchHandler @ 00a65abc */
        FUN_00a65c9c(&local_128,&local_110,local_90);
        local_100 = "";
        if (local_128 != (char *)0x0) {
          local_100 = local_128;
        }
        local_f8 = (int)local_120;
                    /* try { // try from 00a64f38 to 00a64f3f has its CatchHandler @ 00a65aac */
        FUN_00c30fe4(&local_100);
        ppcVar10 = &local_128;
LAB_00a64f44:
        FUN_0121c4d4(ppcVar10);
        bVar5 = false;
        bVar12 = 0;
      }
      if ((int)local_d0[0x14] - 1U < 2) {
                    /* try { // try from 00a658f8 to 00a658ff has its CatchHandler @ 00a65aa8 */
        FUN_0096ea60(local_d0);
      }
      iVar7 = *(int *)((long)local_d0 + 0xa4);
      iVar6 = iVar7 + -1;
      *(int *)((long)local_d0 + 0xa4) = iVar6;
      if (iVar6 == 0 || iVar7 < 1) {
        (**(code **)(*local_d0 + 8))(local_d0);
      }
      if (!bVar5) {
        bVar14 = 0;
        goto LAB_00a6500c;
      }
    }
  }
  bVar14 = 1;
LAB_00a6500c:
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(&local_88);
  return bVar14 & bVar12;
}

