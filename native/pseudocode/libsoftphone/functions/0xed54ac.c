// rea decompile_all
// name: FUN_00ed54ac
// address: 0xed54ac
// body: available
// range: 0xed54ac-0xed63c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00ed54ac(int *param_1,long param_2,int param_3,undefined1 *param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  undefined1 *puVar22;
  ulong uVar23;
  undefined1 *puVar24;
  uint uVar25;
  undefined8 *puVar26;
  uint uVar27;
  ulong uVar28;
  float *pfVar29;
  int iVar30;
  float *pfVar31;
  undefined8 uVar32;
  double dVar33;
  float fVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auStack_120 [12];
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined1 *local_108;
  uint local_100;
  int local_fc;
  undefined1 *local_f8;
  int local_ec;
  long local_e8;
  ulong local_e0;
  long local_d8;
  undefined1 *local_d0;
  int local_c4;
  long local_c0;
  undefined8 local_b8;
  undefined2 local_b0;
  undefined6 uStack_ae;
  uint local_a8;
  int local_a4;
  undefined1 auStack_a0 [8];
  int local_98;
  int local_88;
  uint local_80;
  
  puVar15 = auStack_120;
  local_a8 = 0;
  iVar10 = param_1[3];
  local_e8 = (long)iVar10;
  iVar11 = iVar10 / 0x32;
  local_e0 = (ulong)(uint)(iVar11 >> 3);
  if (param_5 < iVar11 >> 3) {
    return -2;
  }
  local_c0 = (long)*param_1;
  iVar8 = param_1[1];
  iVar30 = (iVar10 / 0x19) * 3;
  iVar10 = iVar11 >> 1;
  if (iVar30 <= param_5) {
    param_5 = iVar30;
  }
  local_c4 = iVar11 >> 2;
  if (param_3 < 2) {
    if (param_1[0x10] <= param_5) {
      param_5 = param_1[0x10];
    }
LAB_00ed5638:
    iVar9 = param_1[0xf];
    if (iVar9 == 0) {
      if (param_1[2] * param_5 < 1) {
        return param_5;
      }
      memset(param_4,0,(ulong)(uint)(param_1[2] * param_5) << 2);
      return param_5;
    }
    if (iVar11 < param_5) {
      iVar10 = param_5;
      while( true ) {
        iVar8 = iVar10;
        if (iVar11 <= iVar10) {
          iVar8 = iVar11;
        }
        iVar8 = FUN_00ed54ac(param_1,0,0,param_4,iVar8,0);
        if (iVar8 < 0) break;
        iVar10 = iVar10 - iVar8;
        param_4 = param_4 + (long)(param_1[2] * iVar8) * 4;
        if (iVar10 < 1) {
          return param_5;
        }
      }
      return iVar8;
    }
    if (param_5 < iVar11) {
      if (iVar10 < param_5) {
        local_b8 = (undefined1 *)((ulong)local_b8._4_4_ << 0x20);
        local_d8 = 0;
        local_100 = 0;
        iVar30 = iVar10;
      }
      else {
        local_b8 = (undefined1 *)((ulong)local_b8._4_4_ << 0x20);
        local_d8 = 0;
        local_100 = 0;
        iVar30 = local_c4;
        if ((iVar9 == 1000 || param_5 <= local_c4) || iVar10 <= param_5) {
          iVar30 = param_5;
        }
      }
    }
    else {
      local_b8 = (undefined1 *)((ulong)local_b8._4_4_ << 0x20);
      local_d8 = 0;
      local_100 = 0;
      iVar30 = param_5;
    }
LAB_00ed5724:
    bVar7 = iVar9 == 0x3ea;
    uVar27 = 0;
    puVar22 = (undefined1 *)0x0;
    uVar25 = 1;
    local_d0 = auStack_120;
    if (param_5 < iVar30) {
      return -1;
    }
  }
  else {
    if (param_2 == 0) goto LAB_00ed5638;
    iVar9 = param_1[0xe];
    iVar30 = param_1[0x10];
    local_b8 = (undefined1 *)CONCAT44(local_b8._4_4_,param_1[0xd]);
    local_d8 = param_2;
    FUN_00ee153c(auStack_a0,param_2,param_3);
    iVar17 = param_1[0xf];
    if ((iVar17 < 1) ||
       ((((iVar17 == 0x3ea || (iVar9 != 0x3ea)) || (param_1[0x11] != 0)) &&
        ((iVar9 == 0x3ea || (iVar17 != 0x3ea)))))) {
      local_100 = 1;
      goto LAB_00ed5724;
    }
    uVar25 = param_1[2] * local_c4;
    uVar27 = uVar25;
    if (iVar9 != 0x3ea) {
      uVar27 = 1;
    }
    bVar7 = iVar9 == 0x3ea;
    puVar15 = auStack_120 + -((ulong)uVar27 * 4 + 0xf & 0x7fffffff0);
    if (bVar7) {
      uVar25 = 1;
      iVar9 = local_c4;
      if (iVar30 <= local_c4) {
        iVar9 = iVar30;
      }
      local_fc = param_3;
      local_f8 = puVar15;
      local_d0 = auStack_120;
      FUN_00ed54ac(param_1,0,0,puVar15,iVar9,0);
      iVar9 = 0x3ea;
      puVar22 = local_f8;
      param_3 = local_fc;
    }
    else {
      puVar22 = (undefined1 *)0x0;
      local_d0 = auStack_120;
    }
    uVar27 = 1;
    local_100 = 1;
    if (param_5 < iVar30) {
      return -1;
    }
  }
  local_10c = (uint)bVar7;
  if (local_10c == 0) {
    if (iVar10 <= iVar30) {
      iVar10 = iVar30;
    }
    lVar18 = (long)param_1 + (long)iVar8;
    puVar15 = puVar15 + -((ulong)(uint)(param_1[2] * iVar10) * 2 + 0xf & 0x3fffffff0);
    local_114 = uVar27;
    local_110 = uVar25;
    local_f8 = puVar22;
    local_ec = iVar9;
    if (param_1[0xf] == 0x3ea) {
      FUN_00ee75ac(lVar18);
    }
    iVar10 = 0;
    if (param_1[3] != 0) {
      iVar10 = (iVar30 * 1000) / param_1[3];
    }
    if (iVar10 < 0xb) {
      iVar10 = 10;
    }
    param_1[8] = iVar10;
    if (local_100 != 0) {
      param_1[5] = param_1[0xc];
      if (local_ec == 1000) {
        if ((int)local_b8 == 0x44d) {
          iVar10 = 8000;
        }
        else {
          if ((int)local_b8 != 0x44e) goto LAB_00ed5864;
          iVar10 = 12000;
        }
      }
      else {
LAB_00ed5864:
        iVar10 = 16000;
      }
      param_1[7] = iVar10;
    }
    iVar10 = param_6 << 1;
    if (local_d8 == 0) {
      iVar10 = 1;
    }
    iVar8 = 0;
    puVar22 = puVar15;
    local_108 = puVar15;
    local_fc = param_3;
    if (iVar10 == 0) {
      do {
        iVar10 = FUN_00ee75d8(lVar18,param_1 + 4,0,iVar8 == 0,auStack_a0,puVar22,&local_a4,
                              param_1[0xb]);
        if (iVar10 != 0) {
          return -3;
        }
        iVar8 = local_a4 + iVar8;
        puVar22 = puVar22 + (long)(param_1[2] * local_a4) * 2;
      } while (iVar8 < iVar30);
    }
    else {
      do {
        iVar9 = FUN_00ee75d8(lVar18,param_1 + 4,iVar10,iVar8 == 0,auStack_a0,puVar22,&local_a4,
                             param_1[0xb]);
        if (iVar9 != 0) {
          local_a4 = iVar30;
          if (0 < param_1[2] * iVar30) {
            memset(puVar22,0,(ulong)(uint)(param_1[2] * iVar30) << 1);
          }
        }
        iVar8 = local_a4 + iVar8;
        puVar22 = puVar22 + (long)(param_1[2] * local_a4) * 2;
      } while (iVar8 < iVar30);
    }
    param_3 = local_fc;
    bVar7 = param_6 == 0;
    if ((bVar7 & local_100) == 1) {
      iVar10 = 0x14;
      if (param_1[0xe] != 0x3e9) {
        iVar10 = 0;
      }
      if (local_fc * 8 < local_88 + (int)LZCOUNT(local_80) + iVar10 + -0xf) {
        iVar8 = 0;
        local_100 = 0;
        iVar10 = 0;
        uVar32 = 0x11;
        bVar6 = true;
        bVar7 = true;
        puVar22 = local_f8;
        uVar25 = local_110;
        uVar27 = local_114;
        goto LAB_00ed5a9c;
      }
      if (local_ec == 0x3e9) {
        iVar9 = FUN_00ee177c(auStack_a0,0xc);
        if (iVar9 != 0) {
          iVar8 = FUN_00ee177c(auStack_a0,1);
          iVar10 = FUN_00ee18d4(auStack_a0,0x100);
          iVar10 = iVar10 + 2;
          iVar17 = (int)LZCOUNT(local_80);
          goto LAB_00ed5a50;
        }
        iVar8 = 0;
        local_100 = 0;
        iVar10 = 0;
        local_ec = 0x3e9;
      }
      else {
        iVar9 = 1;
        iVar8 = FUN_00ee177c(auStack_a0,1);
        iVar17 = (int)LZCOUNT(local_80);
        iVar10 = param_3 - (local_88 + iVar17 + -0x19 >> 3);
LAB_00ed5a50:
        iVar4 = param_3 - iVar10;
        iVar2 = iVar4 * 8;
        iVar17 = local_88 + iVar17 + -0x20;
        local_100 = 0;
        if (iVar17 <= iVar2) {
          local_100 = iVar10;
        }
        iVar10 = 0;
        if (iVar17 <= iVar2) {
          iVar10 = iVar9;
        }
        param_3 = 0;
        if (iVar17 <= iVar2) {
          param_3 = iVar4;
        }
        local_98 = local_98 - local_100;
      }
      bVar7 = true;
    }
    else {
      iVar8 = 0;
      local_100 = 0;
      iVar10 = 0;
    }
    bVar6 = true;
    uVar32 = 0x11;
    puVar22 = local_f8;
    uVar25 = local_110;
    uVar27 = local_114;
  }
  else {
    puVar15 = puVar15 + -0x10;
    bVar7 = param_6 == 0;
    iVar8 = 0;
    local_100 = 0;
    iVar10 = 0;
    bVar6 = false;
    uVar32 = 0;
    local_ec = 0x3ea;
    local_108 = puVar15;
  }
LAB_00ed5a9c:
  lVar18 = local_c0;
  local_c0 = CONCAT44(local_c0._4_4_,iVar10);
  if (iVar10 != 0) {
    uVar25 = 1;
  }
  lVar18 = (long)param_1 + lVar18;
  puVar15 = puVar15 + -((ulong)uVar25 * 4 + 0xf & 0x7fffffff0);
  uVar27 = uVar27 & iVar10 == 0;
  local_f8 = (undefined1 *)CONCAT44(local_f8._4_4_,uVar27);
  if ((bVar6) && (uVar27 != 0)) {
    iVar10 = local_c4;
    if (iVar30 <= local_c4) {
      iVar10 = iVar30;
    }
    FUN_00ed54ac(param_1,0,0,puVar15,iVar10,0);
    puVar22 = puVar15;
  }
  uVar13 = 0x15;
  if ((int)local_b8 < 0x44e) {
    if ((int)local_b8 != 0) {
      if ((int)local_b8 != 0x44d) goto LAB_00ed5b6c;
      iVar10 = FUN_00eda8fc(lVar18,0x271c,0xd);
      goto joined_r0x00ed5b58;
    }
  }
  else {
    if ((int)local_b8 - 0x44eU < 2) {
      iVar10 = FUN_00eda8fc(lVar18,0x271c,0x11);
    }
    else {
      if ((int)local_b8 == 0x450) {
        uVar13 = 0x13;
      }
LAB_00ed5b6c:
      iVar10 = FUN_00eda8fc(lVar18,0x271c,uVar13);
    }
joined_r0x00ed5b58:
    if (iVar10 != 0) {
      return -3;
    }
  }
  iVar10 = FUN_00eda8fc(lVar18,0x2718,param_1[0xc]);
  if (iVar10 != 0) {
    return -3;
  }
  if ((int)local_c0 == 0) {
    local_b8 = puVar15 + -0x10;
    local_fc = 0;
    uVar27 = (uint)(iVar8 != 0);
  }
  else {
    local_b8 = puVar15 + -((ulong)(uint)(param_1[2] * local_c4) * 4 + 0xf & 0x7fffffff0);
    if (iVar8 == 0) {
      local_fc = 0;
      uVar27 = 0;
    }
    else {
      iVar10 = FUN_00eda8fc(lVar18,0x271a,0);
      if (iVar10 != 0) {
        return -3;
      }
      FUN_00ed6ca4(lVar18,local_d8 + param_3,local_100,local_b8,local_c4,0,0);
      iVar10 = FUN_00eda8fc(lVar18,0xfbf,&local_a8);
      if (iVar10 != 0) {
        return -3;
      }
      uVar27 = 1;
      local_fc = 1;
    }
  }
  iVar10 = FUN_00eda8fc(lVar18,0x271a,uVar32);
  if (iVar10 != 0) {
    return -3;
  }
  if (local_ec == 1000) {
    local_b0 = 0xffff;
    if (0 < param_1[2] * iVar30) {
      memset(param_4,0,(ulong)(uint)(param_1[2] * iVar30) << 2);
    }
    puVar15 = local_108;
    if ((param_1[0xf] == 0x3e9) && ((local_fc == 0 || (param_1[0x11] == 0)))) {
      iVar11 = FUN_00eda8fc(lVar18,0x271a,0);
      if (iVar11 != 0) {
        return -3;
      }
      FUN_00ed6ca4(lVar18,&local_b0,2,param_4,local_e0,0,0);
    }
    iVar11 = 0;
  }
  else {
    if (iVar30 <= iVar11) {
      iVar11 = iVar30;
    }
    if ((((local_ec != param_1[0xf]) && (0 < param_1[0xf])) && (param_1[0x11] == 0)) &&
       (iVar10 = FUN_00eda8fc(lVar18,0xfbc), iVar10 != 0)) {
      return -3;
    }
    lVar20 = local_d8;
    if (!bVar7) {
      lVar20 = 0;
    }
    iVar11 = FUN_00ed6ca4(lVar18,lVar20,param_3,param_4,iVar11,auStack_a0,0);
    puVar15 = local_108;
  }
  if ((local_10c & 1) == 0) {
    uVar21 = (long)param_1[2] * (long)iVar30;
    if (0 < (int)(uint)uVar21) {
      if ((uint)uVar21 < 8) {
        uVar23 = 0;
      }
      else {
        uVar23 = uVar21 & 0xfffffffffffffff8;
        pfVar31 = (float *)(param_4 + 0x10);
        puVar19 = (undefined8 *)(puVar15 + 8);
        uVar28 = uVar23;
        do {
          uVar32 = puVar19[-1];
          uVar13 = *puVar19;
          uVar38 = *(undefined8 *)(pfVar31 + 2);
          uVar35 = *(undefined8 *)pfVar31;
          uVar28 = uVar28 - 8;
          puVar19 = puVar19 + 2;
          auVar36._0_4_ = (int)(short)uVar32;
          auVar36._4_4_ = (int)(short)((ulong)uVar32 >> 0x10);
          auVar36._8_4_ = (int)(short)((ulong)uVar32 >> 0x20);
          auVar36._12_4_ = (int)(short)((ulong)uVar32 >> 0x30);
          auVar37._0_4_ = (int)(short)uVar13;
          auVar37._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
          auVar37._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
          auVar37._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
          auVar36 = NEON_scvtf(auVar36,4);
          auVar37 = NEON_scvtf(auVar37,4);
          *(ulong *)(pfVar31 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar31 + -2) >> 0x20) +
                        auVar36._12_4_ * 3.0517578e-05,
                        (float)*(undefined8 *)(pfVar31 + -2) + auVar36._8_4_ * 3.0517578e-05);
          *(ulong *)(pfVar31 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar31 + -4) >> 0x20) +
                        auVar36._4_4_ * 3.0517578e-05,
                        (float)*(undefined8 *)(pfVar31 + -4) + auVar36._0_4_ * 3.0517578e-05);
          pfVar31[2] = (float)uVar38 + auVar37._8_4_ * 3.0517578e-05;
          pfVar31[3] = (float)((ulong)uVar38 >> 0x20) + auVar37._12_4_ * 3.0517578e-05;
          *pfVar31 = (float)uVar35 + auVar37._0_4_ * 3.0517578e-05;
          pfVar31[1] = (float)((ulong)uVar35 >> 0x20) + auVar37._4_4_ * 3.0517578e-05;
          pfVar31 = pfVar31 + 8;
        } while (uVar28 != 0);
        if (uVar23 == uVar21) goto LAB_00ed5e4c;
      }
      do {
        lVar20 = uVar23 * 2;
        lVar16 = uVar23 * 4;
        uVar23 = uVar23 + 1;
        *(float *)(param_4 + lVar16) =
             *(float *)(param_4 + lVar16) + (float)(int)*(short *)(puVar15 + lVar20) * 3.0517578e-05
        ;
      } while ((long)uVar23 < (long)uVar21);
    }
  }
LAB_00ed5e4c:
  iVar10 = FUN_00eda8fc(lVar18,0x271f,&local_b0);
  if (iVar10 != 0) {
    return -3;
  }
  pfVar31 = *(float **)(CONCAT62(uStack_ae,local_b0) + 0x48);
  if ((int)local_c0 != 0 && uVar27 == 0) {
    iVar10 = FUN_00eda8fc(lVar18,0xfbc);
    if ((iVar10 != 0) || (iVar10 = FUN_00eda8fc(lVar18,0x271a,0), iVar10 != 0)) {
      return -3;
    }
    FUN_00ed6ca4(lVar18,local_d8 + param_3,local_100,local_b8,local_c4,0,0);
    iVar10 = FUN_00eda8fc(lVar18,0xfbf,&local_a8);
    if (iVar10 != 0) {
      return -3;
    }
    if ((399 < (int)local_e8) && (uVar25 = param_1[2], 0 < (int)uVar25)) {
      uVar3 = 0;
      if (param_1[3] != 0) {
        uVar3 = 48000 / param_1[3];
      }
      uVar21 = 0;
      puVar15 = local_b8 + (long)(int)(uVar25 * (int)local_e0) * 4;
      puVar24 = param_4 + (long)(int)(uVar25 * (iVar30 - (int)local_e0)) * 4;
      do {
        lVar18 = 0;
        uVar23 = local_e0;
        pfVar29 = pfVar31;
        do {
          uVar23 = uVar23 - 1;
          fVar34 = *pfVar29 * *pfVar29;
          *(float *)(puVar24 + lVar18) =
               fVar34 * *(float *)(puVar15 + lVar18) + (1.0 - fVar34) * *(float *)(puVar24 + lVar18)
          ;
          lVar18 = lVar18 + (long)(int)uVar25 * 4;
          pfVar29 = (float *)((long)pfVar29 +
                             (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
        } while (uVar23 != 0);
        uVar21 = uVar21 + 1;
        puVar24 = puVar24 + 4;
        puVar15 = puVar15 + 4;
      } while (uVar21 != uVar25);
    }
  }
  iVar10 = (int)local_e8;
  iVar8 = (int)local_e0;
  if (local_fc != 0) {
    uVar25 = param_1[2];
    lVar18 = (long)(int)uVar25;
    if ((0 < (int)uVar25) && (399 < iVar10)) {
      lVar20 = 0;
      uVar23 = (ulong)iVar8;
      uVar21 = uVar23;
      if ((long)uVar23 < 2) {
        uVar21 = 1;
      }
      lVar16 = lVar18 * 4;
      uVar28 = uVar21 & 0x7ffffffffffffffe;
      puVar24 = local_b8;
      puVar15 = param_4;
      do {
        if (uVar21 < 2) {
          uVar14 = 0;
LAB_00ed5f18:
          lVar12 = lVar16 * uVar14;
          do {
            uVar14 = uVar14 + 1;
            *(undefined4 *)(puVar15 + lVar12) = *(undefined4 *)(puVar24 + lVar12);
            lVar12 = lVar12 + lVar16;
          } while ((long)uVar14 < (long)uVar23);
        }
        else {
          lVar12 = 0;
          uVar14 = uVar28;
          do {
            uVar1 = *(undefined4 *)(puVar24 + lVar12 + lVar16);
            uVar14 = uVar14 - 2;
            *(undefined4 *)(puVar15 + lVar12) = *(undefined4 *)(puVar24 + lVar12);
            *(undefined4 *)(puVar15 + lVar12 + lVar16) = uVar1;
            lVar12 = lVar12 + lVar18 * 8;
          } while (uVar14 != 0);
          uVar14 = uVar28;
          if (uVar21 != uVar28) goto LAB_00ed5f18;
        }
        lVar20 = lVar20 + 1;
        puVar15 = puVar15 + 4;
        puVar24 = puVar24 + 4;
      } while (lVar20 < lVar18);
      if ((399 < iVar10) && (0 < (int)uVar25)) {
        uVar21 = 0;
        uVar23 = -(ulong)(uVar25 * iVar8 >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uVar25 * iVar8) << 2;
        uVar3 = 0;
        if (param_1[3] != 0) {
          uVar3 = 48000 / param_1[3];
        }
        puVar15 = local_b8 + uVar23;
        puVar24 = param_4 + uVar23;
        do {
          lVar18 = 0;
          uVar23 = local_e0;
          pfVar29 = pfVar31;
          do {
            uVar23 = uVar23 - 1;
            fVar34 = *pfVar29 * *pfVar29;
            *(float *)(puVar24 + lVar18) =
                 fVar34 * *(float *)(puVar24 + lVar18) +
                 (1.0 - fVar34) * *(float *)(puVar15 + lVar18);
            lVar18 = lVar18 + lVar16;
            pfVar29 = (float *)((long)pfVar29 +
                               (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
          } while (uVar23 != 0);
          uVar21 = uVar21 + 1;
          puVar15 = puVar15 + 4;
          puVar24 = puVar24 + 4;
        } while (uVar21 != uVar25);
      }
    }
  }
  if ((int)local_f8 != 0) {
    uVar25 = param_1[2];
    if (iVar30 < local_c4) {
      if ((399 < iVar10) && (0 < (int)uVar25)) {
        uVar21 = 0;
        uVar3 = 0;
        if (param_1[3] != 0) {
          uVar3 = 48000 / param_1[3];
        }
        puVar15 = param_4;
        do {
          lVar18 = 0;
          uVar23 = local_e0;
          pfVar29 = pfVar31;
          do {
            uVar23 = uVar23 - 1;
            fVar34 = *pfVar29 * *pfVar29;
            *(float *)(puVar15 + lVar18) =
                 fVar34 * *(float *)(puVar15 + lVar18) +
                 (1.0 - fVar34) * *(float *)(puVar22 + lVar18);
            lVar18 = lVar18 + (long)(int)uVar25 * 4;
            pfVar29 = (float *)((long)pfVar29 +
                               (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
          } while (uVar23 != 0);
          uVar21 = uVar21 + 1;
          puVar22 = puVar22 + 4;
          puVar15 = puVar15 + 4;
        } while (uVar21 != uVar25);
      }
    }
    else {
      uVar3 = uVar25 * iVar8;
      uVar21 = (ulong)(int)uVar3;
      if (0 < (int)uVar3) {
        if (uVar3 < 8) {
          uVar23 = 0;
        }
        else if ((param_4 < puVar22 + uVar21 * 4) && (puVar22 < param_4 + uVar21 * 4)) {
          uVar23 = 0;
        }
        else {
          uVar23 = uVar21 & 0xfffffffffffffff8;
          puVar19 = (undefined8 *)(puVar22 + 0x10);
          puVar26 = (undefined8 *)(param_4 + 0x10);
          uVar28 = uVar23;
          do {
            puVar5 = puVar19 + -1;
            uVar32 = puVar19[-2];
            uVar35 = puVar19[1];
            uVar13 = *puVar19;
            puVar19 = puVar19 + 4;
            uVar28 = uVar28 - 8;
            puVar26[-1] = *puVar5;
            puVar26[-2] = uVar32;
            puVar26[1] = uVar35;
            *puVar26 = uVar13;
            puVar26 = puVar26 + 4;
          } while (uVar28 != 0);
          if (uVar23 == uVar21) goto LAB_00ed6244;
        }
        do {
          lVar18 = uVar23 * 4;
          uVar23 = uVar23 + 1;
          *(undefined4 *)(param_4 + lVar18) = *(undefined4 *)(puVar22 + lVar18);
        } while ((long)uVar23 < (long)uVar21);
      }
LAB_00ed6244:
      if ((399 < iVar10) && (0 < (int)uVar25)) {
        uVar23 = 0;
        uVar3 = 0;
        if (param_1[3] != 0) {
          uVar3 = 48000 / param_1[3];
        }
        puVar22 = puVar22 + uVar21 * 4;
        puVar15 = param_4 + uVar21 * 4;
        do {
          lVar18 = 0;
          uVar21 = local_e0;
          pfVar29 = pfVar31;
          do {
            uVar21 = uVar21 - 1;
            fVar34 = *pfVar29 * *pfVar29;
            *(float *)(puVar15 + lVar18) =
                 fVar34 * *(float *)(puVar15 + lVar18) +
                 (1.0 - fVar34) * *(float *)(puVar22 + lVar18);
            lVar18 = lVar18 + (long)(int)uVar25 * 4;
            pfVar29 = (float *)((long)pfVar29 +
                               (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
          } while (uVar21 != 0);
          uVar23 = uVar23 + 1;
          puVar22 = puVar22 + 4;
          puVar15 = puVar15 + 4;
        } while (uVar23 != uVar25);
      }
    }
  }
  if (param_1[10] != 0) {
    dVar33 = exp((double)((float)param_1[10] * 0.0006488141) * 0.6931471805599453);
    uVar21 = (long)param_1[2] * (long)iVar30;
    if (0 < (int)(uint)uVar21) {
      fVar34 = (float)dVar33;
      if ((uint)uVar21 < 8) {
        uVar23 = 0;
      }
      else {
        uVar23 = uVar21 & 0xfffffffffffffff8;
        pfVar31 = (float *)(param_4 + 0x10);
        uVar28 = uVar23;
        do {
          uVar28 = uVar28 - 8;
          pfVar31[-2] = pfVar31[-2] * fVar34;
          pfVar31[-1] = pfVar31[-1] * fVar34;
          pfVar31[-4] = pfVar31[-4] * fVar34;
          pfVar31[-3] = pfVar31[-3] * fVar34;
          pfVar31[2] = pfVar31[2] * fVar34;
          pfVar31[3] = pfVar31[3] * fVar34;
          *pfVar31 = *pfVar31 * fVar34;
          pfVar31[1] = pfVar31[1] * fVar34;
          pfVar31 = pfVar31 + 8;
        } while (uVar28 != 0);
        if (uVar23 == uVar21) goto LAB_00ed6378;
      }
      do {
        lVar18 = uVar23 * 4;
        uVar23 = uVar23 + 1;
        *(float *)(param_4 + lVar18) = *(float *)(param_4 + lVar18) * fVar34;
      } while ((long)uVar23 < (long)uVar21);
    }
  }
LAB_00ed6378:
  if (param_3 < 2) {
    local_a8 = 0;
  }
  else {
    local_a8 = local_a8 ^ local_80;
  }
  param_1[0x15] = local_a8;
  param_1[0xf] = local_ec;
  param_1[0x11] = (uint)((int)local_c0 != 0) & (uVar27 ^ 1);
  if (-1 < iVar11) {
    iVar11 = iVar30;
  }
  return iVar11;
}

