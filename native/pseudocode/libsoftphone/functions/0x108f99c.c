// rea decompile_all
// name: FUN_0108f99c
// address: 0x108f99c
// body: available
// range: 0x108f99c-0x109015b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0108f99c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  undefined *local_268;
  undefined4 local_260;
  undefined *local_258;
  undefined4 local_250;
  undefined4 *local_248;
  undefined4 local_240;
  undefined *local_238;
  undefined4 local_230;
  undefined4 *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  undefined4 *local_208;
  undefined4 local_200;
  undefined *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  undefined *local_1d8;
  undefined4 local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined *local_198;
  undefined4 local_190;
  uint *local_188;
  undefined4 local_180;
  undefined *local_178;
  undefined4 local_170;
  undefined *local_168;
  undefined4 local_160;
  undefined *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  byte local_c8 [8];
  undefined *local_c0;
  undefined4 local_b8;
  uint *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  int local_88;
  uint *local_80;
  undefined4 uStack_78;
  uint auStack_74 [5];
  
  iVar5 = *(int *)(param_1 + 6);
  puVar10 = (undefined8 *)param_1[7];
  local_c8[0] = param_4 & 1;
  if (iVar5 != 0 || puVar10 != &DAT_0148bb40) {
    bVar7 = false;
  }
  else {
    bVar7 = *(int *)(param_1 + 5) == 1;
  }
  uVar6 = *(uint *)(param_1 + 0xb);
  uVar11 = (ulong)uVar6;
  iVar13 = 0;
  if (*(int *)(param_1 + 3) != 0) {
    iVar13 = 0xe;
  }
  if (uVar6 != 0) {
    if (uVar6 == 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar11 & 0xfffffffe;
      puVar14 = (undefined8 *)(param_1[10] + 8);
      uVar16 = uVar15;
      iVar17 = iVar13;
      do {
        puVar1 = puVar14 + -1;
        plVar4 = (long *)*puVar14;
        puVar14 = puVar14 + 2;
        iVar2 = *(int *)(*(long *)*puVar1 + -4);
        if (*(int *)(*(long *)*puVar1 + -4) <= iVar13) {
          iVar2 = iVar13;
        }
        iVar3 = *(int *)(*plVar4 + -4);
        if (*(int *)(*plVar4 + -4) <= iVar17) {
          iVar3 = iVar17;
        }
        uVar16 = uVar16 - 2;
        iVar13 = iVar2;
        iVar17 = iVar3;
      } while (uVar16 != 0);
      if (iVar2 <= iVar3) {
        iVar13 = iVar3;
      }
      if (uVar15 == uVar11) goto LAB_0108faac;
    }
    lVar12 = uVar11 - uVar15;
    puVar14 = (undefined8 *)(param_1[10] + uVar15 * 8);
    iVar17 = iVar13;
    do {
      iVar13 = *(int *)(*(long *)*puVar14 + -4);
      if (*(int *)(*(long *)*puVar14 + -4) <= iVar17) {
        iVar13 = iVar17;
      }
      lVar12 = lVar12 + -1;
      puVar14 = puVar14 + 1;
      iVar17 = iVar13;
    } while (lVar12 != 0);
  }
LAB_0108faac:
  if (bVar7) {
    FUN_01090174(local_c8,param_2,param_1,param_3);
    local_d8 = &DAT_002ad897;
    local_d0 = 1;
    FUN_0121d03c(param_2,&local_d8);
    if (*(int *)(param_1 + 9) != 0) {
      local_80 = (uint *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_002bc31a;
      if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
        local_90 = (undefined4 *)param_1[8];
      }
      local_88 = *(int *)(param_1 + 9);
      uVar11 = FUN_0121c2a8(&local_80,&local_90);
      if ((uVar11 & 1) != 0) {
        uStack_a8 = CONCAT44(auStack_74[0],uStack_78);
        local_b0 = local_80;
        FUN_0121d03c(param_2,&local_b0);
        uVar11 = FUN_0121c2a8(&local_80,&local_90);
        while ((uVar11 & 1) != 0) {
          local_a0 = &DAT_002ad897;
          local_98 = 1;
          FUN_0121d03c(param_2,&local_a0);
          uStack_a8 = CONCAT44(auStack_74[0],uStack_78);
          local_b0 = local_80;
          FUN_0121d03c(param_2,&local_b0);
          uVar11 = FUN_0121c2a8(&local_80,&local_90);
        }
      }
      local_c0 = &DAT_002ad897;
      local_b8 = 1;
      FUN_0121d03c(param_2,&local_c0);
    }
    if (*(int *)(param_1 + 3) != 0) {
      uVar8 = FUN_0121d138(param_2,0x20,iVar13 + -0xe);
      local_e0 = 0xe;
      local_e8 = "Correlation Id";
      uVar8 = FUN_0121d03c(uVar8,&local_e8);
      local_f0 = 2;
      local_f8 = &DAT_002a204e;
      FUN_0121d03c(uVar8,&local_f8);
      local_100 = *(undefined4 *)(param_1 + 3);
      local_108 = &DAT_002bc31a;
      if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
        local_108 = (undefined4 *)param_1[2];
      }
      local_118 = &DAT_002ad897;
      local_110 = 1;
      FUN_01090360(param_2,&local_108,iVar13 + 2,&local_118);
    }
    uVar6 = *(uint *)(param_1 + 0xb);
    if (uVar6 != 0) {
      lVar12 = 0;
      do {
        uVar8 = FUN_0121d138(param_2,0x20,iVar13 - *(int *)(**(long **)(param_1[10] + lVar12) + -4))
        ;
        puVar9 = (undefined4 *)**(undefined8 **)(param_1[10] + lVar12);
        local_128 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_128 = puVar9;
        }
        local_120 = puVar9[-1];
        uVar8 = FUN_0121d03c(uVar8,&local_128);
        local_138 = &DAT_002a204e;
        local_130 = 2;
        FUN_0121d03c(uVar8,&local_138);
        local_158 = &DAT_002ad897;
        local_150 = 1;
        puVar9 = *(undefined4 **)(*(long *)(param_1[10] + lVar12) + 8);
        local_140 = puVar9[-1];
        local_148 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_148 = puVar9;
        }
        FUN_01090360(param_2,&local_148,iVar13 + 2,&local_158);
        lVar12 = lVar12 + 8;
      } while ((ulong)uVar6 * 8 != lVar12);
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 5);
    if (uVar6 < 6) {
      local_168 = (&PTR_s_Request_Only_013f2c90)[(int)uVar6];
      local_160 = *(undefined4 *)(&DAT_003159f0 + (long)(int)uVar6 * 4);
    }
    else {
      local_160 = 3;
      local_168 = &DAT_002a86ca;
    }
    uVar8 = FUN_0121d03c(param_2,&local_168);
    local_178 = &DAT_002ad897;
    local_170 = 1;
    FUN_0121d03c(uVar8,&local_178);
    if (iVar5 != 0 || puVar10 != &DAT_0148bb40) {
      local_80 = auStack_74;
      uStack_78 = 0;
      auStack_74[0] = auStack_74[0] & 0xffffff00;
                    /* try { // try from 0108fcb8 to 0108fcbf has its CatchHandler @ 0109015c */
      (**(code **)(*(long *)param_1[7] + 0x18))
                ((long *)param_1[7],&local_80,*(undefined4 *)(param_1 + 6));
      local_188 = &DAT_002bc31a;
      if (local_80 != (uint *)0x0) {
        local_188 = local_80;
      }
      local_180 = uStack_78;
                    /* try { // try from 0108fcd8 to 0108fcf7 has its CatchHandler @ 01090160 */
      uVar8 = FUN_0121d03c(param_2,&local_188);
      local_198 = &DAT_002ad897;
      local_190 = 1;
      FUN_0121d03c(uVar8,&local_198);
      FUN_0121c4d4(&local_80);
    }
    FUN_01090174(local_c8,param_2,param_1,param_3);
    local_1a8 = &DAT_002ad897;
    local_1a0 = 1;
    FUN_0121d03c(param_2,&local_1a8);
    if (*(int *)(param_1 + 1) != 0) {
      local_1b0 = 8;
      local_1b8 = "Origin: ";
      uVar8 = FUN_0121d03c(param_2,&local_1b8);
      local_1c0 = *(undefined4 *)(param_1 + 1);
      local_1c8 = &DAT_002bc31a;
      if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
        local_1c8 = (undefined4 *)*param_1;
      }
      uVar8 = FUN_0121d03c(uVar8,&local_1c8);
      local_1d8 = &DAT_002ad897;
      local_1d0 = 1;
      FUN_0121d03c(uVar8,&local_1d8);
    }
    if (*(int *)(param_1 + 9) != 0) {
      local_80 = (uint *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_002bc31a;
      if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
        local_90 = (undefined4 *)param_1[8];
      }
      local_88 = *(int *)(param_1 + 9);
      uVar11 = FUN_0121c2a8(&local_80,&local_90);
      if ((uVar11 & 1) != 0) {
        uStack_a8 = CONCAT44(auStack_74[0],uStack_78);
        local_b0 = local_80;
        FUN_0121d03c(param_2,&local_b0);
        uVar11 = FUN_0121c2a8(&local_80,&local_90);
        while ((uVar11 & 1) != 0) {
          local_a0 = &DAT_002ad897;
          local_98 = 1;
          FUN_0121d03c(param_2,&local_a0);
          uStack_a8 = CONCAT44(auStack_74[0],uStack_78);
          local_b0 = local_80;
          FUN_0121d03c(param_2,&local_b0);
          uVar11 = FUN_0121c2a8(&local_80,&local_90);
        }
      }
      local_c0 = &DAT_002ad897;
      local_b8 = 1;
      FUN_0121d03c(param_2,&local_c0);
    }
    if (*(int *)(param_1 + 3) != 0) {
      uVar8 = FUN_0121d138(param_2,0x20,iVar13 + -0xe);
      local_1e0 = 0xe;
      local_1e8 = "Correlation Id";
      uVar8 = FUN_0121d03c(uVar8,&local_1e8);
      local_1f8 = &DAT_002a204e;
      local_1f0 = 2;
      FUN_0121d03c(uVar8,&local_1f8);
      local_200 = *(undefined4 *)(param_1 + 3);
      local_208 = &DAT_002bc31a;
      if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
        local_208 = (undefined4 *)param_1[2];
      }
      local_218 = &DAT_002ad897;
      local_210 = 1;
      FUN_01090360(param_2,&local_208,iVar13 + 2,&local_218);
    }
    uVar6 = *(uint *)(param_1 + 0xb);
    if (uVar6 != 0) {
      lVar12 = 0;
      do {
        uVar8 = FUN_0121d138(param_2,0x20,iVar13 - *(int *)(**(long **)(param_1[10] + lVar12) + -4))
        ;
        puVar9 = (undefined4 *)**(undefined8 **)(param_1[10] + lVar12);
        local_228 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_228 = puVar9;
        }
        local_220 = puVar9[-1];
        uVar8 = FUN_0121d03c(uVar8,&local_228);
        local_238 = &DAT_002a204e;
        local_230 = 2;
        FUN_0121d03c(uVar8,&local_238);
        local_258 = &DAT_002ad897;
        local_250 = 1;
        puVar9 = *(undefined4 **)(*(long *)(param_1[10] + lVar12) + 8);
        local_240 = puVar9[-1];
        local_248 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          local_248 = puVar9;
        }
        FUN_01090360(param_2,&local_248,iVar13 + 2,&local_258);
        lVar12 = lVar12 + 8;
      } while ((ulong)uVar6 * 8 != lVar12);
    }
  }
  if (*(int *)(param_1 + 0xd) != 0) {
    local_80 = (uint *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
      local_90 = (undefined4 *)param_1[0xc];
    }
    local_88 = *(int *)(param_1 + 0xd);
    uVar11 = FUN_0121c2a8(&local_80,&local_90);
    if ((uVar11 & 1) != 0) {
      uStack_a8 = CONCAT44(auStack_74[0],uStack_78);
      local_b0 = local_80;
      FUN_0121d03c(param_2,&local_b0);
      uVar11 = FUN_0121c2a8(&local_80,&local_90);
      while ((uVar11 & 1) != 0) {
        local_a0 = &DAT_002ad897;
        local_98 = 1;
        FUN_0121d03c(param_2,&local_a0);
        uStack_a8 = CONCAT44(auStack_74[0],uStack_78);
        local_b0 = local_80;
        FUN_0121d03c(param_2,&local_b0);
        uVar11 = FUN_0121c2a8(&local_80,&local_90);
      }
    }
    local_c0 = &DAT_002ad897;
    local_b8 = 1;
    FUN_0121d03c(param_2,&local_c0);
  }
  local_268 = &DAT_002ad897;
  local_260 = 1;
  FUN_0121d03c(param_2,&local_268);
  return param_2;
}

