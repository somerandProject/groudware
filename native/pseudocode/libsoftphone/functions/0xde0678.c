// rea decompile_all
// name: FUN_00de0678
// address: 0xde0678
// body: available
// range: 0xde0678-0xde1153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de0678(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  void *__s1;
  long lVar8;
  long *plVar9;
  long *plVar10;
  size_t sVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  char **ppcVar18;
  long *local_200;
  char *local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  undefined *local_1e0;
  undefined4 local_1d8;
  undefined *local_1d0;
  undefined4 local_1c8;
  undefined *local_1c0;
  undefined4 local_1b8;
  undefined *local_1b0;
  undefined4 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  char *local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined8 uStack_158;
  void *local_150;
  undefined8 local_148;
  undefined *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  char *local_108;
  undefined8 local_100;
  byte *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  long *plStack_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char **local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  uVar4 = *(uint *)((long)param_1 + 0x6bc);
  iVar5 = ((int)param_1[0xd7] - uVar4) + 0x80;
  iVar17 = (int)uVar4 % 0x80;
  iVar1 = 0x80 - iVar17;
  if (iVar5 <= 0x80 - iVar17) {
    iVar1 = iVar5;
  }
  uVar12 = uVar4;
  if ((iVar1 == 0) &&
     (iVar5 = (int)param_1[0xd7] + 1, *(int *)(param_1 + 0xd7) = iVar5, iVar5 == 0x80)) {
    uVar12 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar12) {
      uVar4 = uVar12;
    }
    iVar17 = uVar12 - (uVar4 & 0xffffff80);
  }
  param_1[(long)iVar17 + 0xd8] = (long)"serverRequestNOTIFY";
  *(uint *)((long)param_1 + 0x6bc) = uVar12 + 1;
  local_90 = 7;
  local_98 = "Headers";
  lVar6 = FUN_0081a9b4(*param_3 + 0x10,&local_98);
  plVar9 = (long *)(lVar6 + 0x10);
  local_108 = "Event";
  local_100 = CONCAT44(local_100._4_4_,5);
  uVar4 = FUN_0122bc3c(plVar9,&local_108,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar9 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_a8 = "package";
  local_a0 = 7;
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_a8);
  pbVar13 = *(byte **)(lVar6 + 8);
  local_b0 = (char *)0x0;
  pbVar16 = (byte *)&DAT_002bc31a;
  if (pbVar13 != (byte *)0x0) {
    pbVar16 = pbVar13;
  }
  if (*(int *)(pbVar13 + -4) == 4) {
    bVar2 = pbVar16[3];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 == 0x6b) {
      bVar2 = pbVar16[2];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 0x6c) {
        bVar2 = pbVar16[1];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x61) {
          bVar2 = *pbVar16;
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x74) {
            lVar8 = *param_1;
            uVar4 = *(uint *)(lVar8 + 0x914);
            iVar5 = (*(int *)(lVar8 + 0x910) - uVar4) + 0x80;
            iVar17 = (int)uVar4 % 0x80;
            iVar1 = 0x80 - iVar17;
            if (iVar5 <= 0x80 - iVar17) {
              iVar1 = iVar5;
            }
            uVar12 = uVar4;
            if ((iVar1 == 0) &&
               (iVar5 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar5, iVar5 == 0x80)
               ) {
              uVar12 = uVar4 - 0x80;
              *(undefined4 *)(lVar8 + 0x910) = 0;
              uVar4 = uVar4 - 1;
              if (-1 < (int)uVar12) {
                uVar4 = uVar12;
              }
              iVar17 = uVar12 - (uVar4 & 0xffffff80);
            }
            *(char **)(lVar8 + (long)iVar17 * 8 + 0x918) = "settings";
            *(uint *)(lVar8 + 0x914) = uVar12 + 1;
            if (*(char *)(lVar8 + 0x268) != '\0') {
              local_1a0 = &DAT_002b22c9;
              local_198 = 3;
              local_1b0 = &DAT_002a28a6;
              local_1a8 = 2;
                    /* try { // try from 00de0bc0 to 00de0bd3 has its CatchHandler @ 00de1188 */
              FUN_00dd734c(&local_108,param_1,&local_1a0,&local_1b0,*param_3);
              pcVar15 = local_b0;
              local_b0 = local_108;
              local_108 = (char *)0x0;
              if ((pcVar15 != local_b0) && (pcVar15 != (char *)0x0)) {
                FUN_0122c6f4(pcVar15);
                operator_delete(pcVar15);
                pcVar15 = local_108;
                if (local_108 != (char *)0x0) {
                  FUN_0122c6f4(local_108);
                  operator_delete(pcVar15);
                }
              }
                    /* try { // try from 00de0c1c to 00de0c1f has its CatchHandler @ 00de11dc */
              FUN_0109f05c(param_1 + 0x33);
              goto LAB_00de1000;
            }
            pbVar16 = *(byte **)(lVar6 + 8);
            pbVar13 = (byte *)&DAT_002bc31a;
            if (pbVar16 != (byte *)0x0) {
              pbVar13 = pbVar16;
            }
            if (*(int *)(pbVar16 + -4) != 4) goto LAB_00de1000;
          }
        }
      }
    }
    bVar2 = pbVar13[3];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 == 100) {
      bVar2 = pbVar13[2];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 0x6c) {
        bVar2 = pbVar13[1];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x6f) {
          bVar2 = *pbVar13;
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x68) {
            lVar6 = *param_1;
            uVar4 = *(uint *)(lVar6 + 0x914);
            iVar5 = (*(int *)(lVar6 + 0x910) - uVar4) + 0x80;
            iVar17 = (int)uVar4 % 0x80;
            iVar1 = 0x80 - iVar17;
            if (iVar5 <= 0x80 - iVar17) {
              iVar1 = iVar5;
            }
            uVar12 = uVar4;
            if ((iVar1 == 0) &&
               (iVar5 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar5, iVar5 == 0x80)
               ) {
              uVar12 = uVar4 - 0x80;
              *(undefined4 *)(lVar6 + 0x910) = 0;
              uVar4 = uVar4 - 1;
              if (-1 < (int)uVar12) {
                uVar4 = uVar12;
              }
              iVar17 = uVar12 - (uVar4 & 0xffffff80);
            }
            *(char **)(lVar6 + (long)iVar17 * 8 + 0x918) = "settings";
            *(uint *)(lVar6 + 0x914) = uVar12 + 1;
            if (*(char *)(lVar6 + 0x268) != '\0') {
              local_1c0 = &DAT_002b22c9;
              local_1b8 = 3;
              local_1d0 = &DAT_002a28a6;
              local_1c8 = 2;
                    /* try { // try from 00de0e44 to 00de0e57 has its CatchHandler @ 00de1184 */
              FUN_00dd734c(&local_108,param_1,&local_1c0,&local_1d0,*param_3);
              pcVar15 = local_b0;
              local_b0 = local_108;
              local_108 = (char *)0x0;
              if ((pcVar15 != local_b0) && (pcVar15 != (char *)0x0)) {
                FUN_0122c6f4(pcVar15);
                operator_delete(pcVar15);
                pcVar15 = local_108;
                if (local_108 != (char *)0x0) {
                  FUN_0122c6f4(local_108);
                  operator_delete(pcVar15);
                }
              }
                    /* try { // try from 00de0ea0 to 00de0ea3 has its CatchHandler @ 00de11dc */
              FUN_0109f05c(param_1 + 0x30);
            }
          }
        }
      }
    }
    goto LAB_00de1000;
  }
  if (*(int *)(pbVar13 + -4) != 5) goto LAB_00de1000;
  bVar2 = pbVar16[4];
  uVar4 = bVar2 | 0x20;
  if (0x19 < bVar2 - 0x41) {
    uVar4 = (uint)bVar2;
  }
  if (uVar4 != 0x72) goto LAB_00de1000;
  bVar2 = pbVar16[3];
  uVar4 = bVar2 | 0x20;
  if (0x19 < bVar2 - 0x41) {
    uVar4 = (uint)bVar2;
  }
  if (uVar4 != 0x65) goto LAB_00de1000;
  bVar2 = pbVar16[2];
  uVar4 = bVar2 | 0x20;
  if (0x19 < bVar2 - 0x41) {
    uVar4 = (uint)bVar2;
  }
  if (uVar4 != 0x66) goto LAB_00de1000;
  bVar2 = pbVar16[1];
  uVar4 = bVar2 | 0x20;
  if (0x19 < bVar2 - 0x41) {
    uVar4 = (uint)bVar2;
  }
  if (uVar4 != 0x65) goto LAB_00de1000;
  bVar2 = *pbVar16;
  uVar4 = bVar2 | 0x20;
  if (0x19 < bVar2 - 0x41) {
    uVar4 = (uint)bVar2;
  }
  if ((uVar4 != 0x72) || (param_1[0x9a] == 0)) goto LAB_00de1000;
  local_c0 = &DAT_002b22c9;
  local_b8 = 3;
  local_d0 = &DAT_002a28a6;
  local_c8 = 2;
                    /* try { // try from 00de0890 to 00de08a7 has its CatchHandler @ 00de1180 */
  FUN_00dd734c(&local_108,param_1,&local_c0,&local_d0,*param_3);
  local_f8 = (byte *)((long)&local_f0 + 4);
  local_e0 = 0;
  local_e8 = 0;
  local_b0 = local_108;
  local_108 = (char *)((long)&local_100 + 4);
  local_f0 = 0;
  local_100 = 0;
  local_170 = "Content-Type";
  uStack_168 = CONCAT44(uStack_168._4_4_,0xc);
                    /* try { // try from 00de08dc to 00de08ff has its CatchHandler @ 00de118c */
  plStack_d8 = param_1;
  uVar4 = FUN_0122bc3c(plVar9,&local_170,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar9 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_128 = &DAT_002bf363;
  local_120 = 4;
                    /* try { // try from 00de0918 to 00de0943 has its CatchHandler @ 00de1190 */
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_128);
  puVar14 = *(undefined4 **)(lVar6 + 8);
  local_118 = &DAT_002bc31a;
  if (puVar14 != (undefined4 *)0x0) {
    local_118 = puVar14;
  }
  local_110 = puVar14[-1];
  FUN_0109fa80(&local_108,&local_118);
                    /* try { // try from 00de0944 to 00de094b has its CatchHandler @ 00de117c */
  uVar7 = FUN_0109f868(&local_108);
  if ((uVar7 & 1) == 0) {
LAB_00de0c24:
                    /* try { // try from 00de0c24 to 00de0c2b has its CatchHandler @ 00de1178 */
    uVar7 = FUN_0109f958(&local_108);
    if ((uVar7 & 1) != 0) {
      local_78 = "Content-Type";
      local_70 = 0xc;
      uStack_158 = 0;
      local_160 = (char *)0x0;
      local_148 = 0;
      local_150 = (void *)0x0;
      uStack_168 = 0;
      local_170 = (char *)0x0;
                    /* try { // try from 00de0c48 to 00de0c6b has its CatchHandler @ 00de1168 */
      uVar4 = FUN_0122bc3c(plVar9,&local_78,0xffffffff);
      if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar9 + (ulong)uVar4 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      local_78 = "Params";
      local_70 = 6;
                    /* try { // try from 00de0c84 to 00de0ca7 has its CatchHandler @ 00de1164 */
      uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      uVar4 = *(uint *)(lVar6 + 0x28);
      lVar6 = *(long *)(lVar6 + 0x20);
      if (uVar4 == 0) {
        uVar7 = 0;
LAB_00de0eac:
        if (((uint)uVar7 != uVar4) &&
           (lVar6 = *(long *)(lVar6 + (long)(int)(uint)uVar7 * 8), lVar6 != 0)) {
          local_178 = 4;
          local_180 = &DAT_0029a3d5;
                    /* try { // try from 00de0ed8 to 00de0f1f has its CatchHandler @ 00de1160 */
          lVar8 = FUN_0081a9b4(*param_3 + 0x10,&local_180);
          pcVar15 = *(char **)(lVar8 + 8);
          ppcVar18 = *(char ***)(lVar6 + 8);
          local_70 = *(undefined4 *)(pcVar15 + -4);
          local_78 = "";
          if (pcVar15 != (char *)0x0) {
            local_78 = pcVar15;
          }
          local_88 = (char **)&DAT_002bc31a;
          if (ppcVar18 != (char **)0x0) {
            local_88 = ppcVar18;
          }
          local_80 = *(undefined4 *)((long)ppcVar18 + -4);
          uVar7 = FUN_010a0104(&local_170,&local_78,&local_88);
          if ((uVar7 & 1) != 0) {
            local_88 = &local_108;
            local_78 = local_160;
            local_70 = (int)uStack_158;
                    /* try { // try from 00de0f3c to 00de0f47 has its CatchHandler @ 00de115c */
            iVar5 = FUN_00de18d0(&local_78,&local_88);
            if (iVar5 != (int)uStack_158) {
              local_190 = *(undefined8 *)(*(long *)(local_160 + (long)iVar5 * 8) + 0x10);
              local_188 = *(undefined4 *)(*(long *)(local_160 + (long)iVar5 * 8) + 0x18);
                    /* try { // try from 00de0f6c to 00de0f77 has its CatchHandler @ 00de1158 */
              FUN_00de1868(&plStack_d8,&local_190);
            }
          }
        }
      }
      else {
        uVar7 = 0;
        do {
          __s1 = (void *)**(undefined8 **)(lVar6 + uVar7 * 8);
          iVar1 = *(int *)((long)__s1 + -4);
          bVar3 = iVar1 == 8;
          iVar5 = iVar1;
          if (7 < iVar1) {
            iVar5 = 8;
          }
          if (iVar5 != 0) {
            iVar5 = memcmp(__s1,"boundary",(long)iVar5);
            bVar3 = false;
            if (iVar5 == 0) {
              bVar3 = iVar1 == 8;
            }
          }
          if (bVar3) goto LAB_00de0eac;
          uVar7 = uVar7 + 1;
        } while (uVar4 != uVar7);
      }
      uVar4 = local_148._4_4_;
      sVar11 = (size_t)(int)local_148._4_4_;
      local_148 = (ulong)local_148._4_4_ << 0x20;
      if (uVar4 != 0) {
        memset(local_150,0,sVar11);
      }
      if (local_150 != (void *)0x0) {
        operator_delete__(local_150);
      }
      local_150 = (void *)0xffffffffffffffff;
      local_148 = 0x3fffffff7fffffff;
      FUN_00a6e48c(&local_160);
      uVar4 = uStack_168._4_4_;
      sVar11 = (size_t)(int)uStack_168._4_4_;
      uStack_168 = (ulong)uStack_168._4_4_ << 0x20;
      if (uVar4 != 0) {
        memset(local_170,0,sVar11);
      }
      if (local_170 != (char *)0x0) {
        operator_delete__(local_170);
      }
    }
  }
  else {
    pbVar16 = (byte *)&DAT_002bc31a;
    if (local_f8 != (byte *)0x0) {
      pbVar16 = local_f8;
    }
    if ((int)local_f0 != 7) goto LAB_00de0c24;
    bVar2 = pbVar16[6];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x67) goto LAB_00de0c24;
    bVar2 = pbVar16[5];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x61) goto LAB_00de0c24;
    bVar2 = pbVar16[4];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x72) goto LAB_00de0c24;
    bVar2 = pbVar16[3];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x66) goto LAB_00de0c24;
    bVar2 = pbVar16[2];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x70) goto LAB_00de0c24;
    bVar2 = pbVar16[1];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x69) goto LAB_00de0c24;
    bVar2 = *pbVar16;
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x73) goto LAB_00de0c24;
    local_130 = 4;
    local_138 = &DAT_0029a3d5;
                    /* try { // try from 00de0a48 to 00de0a93 has its CatchHandler @ 00de1154 */
    lVar6 = FUN_0081a9b4(*param_3 + 0x10,&local_138);
    if ((10 < *(int *)(*(long *)(lVar6 + 8) + -4)) &&
       (pcVar15 = (char *)(*(long *)(lVar6 + 8) + 8), *pcVar15 != '1')) {
      uStack_168 = CONCAT44(uStack_168._4_4_,3);
      local_170 = pcVar15;
      FUN_0121cc9c(param_1 + 0x9d,&local_170);
      if ((int)param_1[0x9c] != 0) {
        FUN_00ddef38(param_1);
      }
    }
  }
  FUN_006a769c(&local_e8);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&local_108);
LAB_00de1000:
  local_1f8 = local_b0;
  if (local_b0 == (char *)0x0) {
    local_1e0 = &DAT_002b22f0;
    local_1d8 = 3;
    local_1f0 = "Bad Event";
    local_1e8 = 9;
                    /* try { // try from 00de1034 to 00de1047 has its CatchHandler @ 00de11a0 */
    FUN_00dd734c(&local_108,param_1,&local_1e0,&local_1f0,*param_3);
    local_1f8 = local_108;
  }
  local_b0 = (char *)0x0;
                    /* try { // try from 00de1058 to 00de1063 has its CatchHandler @ 00de11e4 */
  FUN_00e34b38(param_1[0xb9],param_2,&local_1f8);
  pcVar15 = local_1f8;
  if (local_1f8 != (char *)0x0) {
    FUN_0122c6f4(local_1f8);
    operator_delete(pcVar15);
  }
  local_1f8 = (char *)0xffffffffffffffff;
  if (param_1[0xb1] != 0) {
                    /* try { // try from 00de108c to 00de1093 has its CatchHandler @ 00de11dc */
    plVar9 = operator_new(0x50);
    *plVar9 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar9 + 1);
    plVar10 = (long *)param_1[0xb1];
    plVar9[8] = 0;
    *plVar9 = (long)&PTR_FUN_013e7770;
    plVar9[4] = 0;
    plVar9[3] = 0;
    plVar9[6] = 0;
    plVar9[5] = 0;
    *(undefined8 *)((long)plVar9 + 0x37) = 0;
    if (plVar10 != (long *)0x0) {
                    /* try { // try from 00de10e0 to 00de10e3 has its CatchHandler @ 00de11a4 */
      lVar6 = (**(code **)(*plVar10 + 8))();
      plVar9[8] = lVar6;
    }
    lVar6 = *param_3;
    *param_3 = 0;
    plVar9[9] = lVar6;
    plVar9[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Call.cpp";
    plVar9[2] = 0xb8d0000002f;
    local_200 = plVar9;
                    /* try { // try from 00de1110 to 00de1117 has its CatchHandler @ 00de11b4 */
    FUN_0109ecb0(param_1 + 0xb4,&local_200);
    if (local_200 != (long *)0x0) {
      (**(code **)(*local_200 + 8))();
    }
  }
  return;
}

