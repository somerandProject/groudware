// rea decompile_all
// name: FUN_01261980
// address: 0x1261980
// body: available
// range: 0x1261980-0x12620ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01261980(long param_1,long param_2,uint param_3,undefined4 param_4,undefined8 param_5,
                 long param_6,long param_7,long param_8,undefined8 param_9,undefined8 param_10,
                 int param_11)

{
  undefined1 (*pauVar1) [16];
  void *__src;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  ulong uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  int *piVar20;
  long lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulong local_6a0;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined4 uStack_588;
  undefined4 local_584;
  undefined4 uStack_580;
  undefined8 uStack_57c;
  undefined1 auStack_574 [160];
  undefined8 local_4d4;
  undefined8 uStack_4cc;
  undefined8 uStack_4c4;
  undefined8 uStack_4bc;
  undefined8 local_4b4;
  undefined8 uStack_4ac;
  undefined8 uStack_4a4;
  undefined8 uStack_49c;
  undefined8 local_494;
  undefined8 uStack_48c;
  undefined8 uStack_484;
  undefined8 uStack_47c;
  undefined8 local_474;
  undefined8 uStack_46c;
  undefined8 uStack_464;
  undefined8 uStack_45c;
  undefined8 local_454 [4];
  undefined1 auStack_434 [12];
  undefined8 local_428 [2];
  undefined8 auStack_418 [119];
  
  iVar13 = param_3 * 0x28;
  iVar8 = *(int *)(param_1 + 0x1c);
  uVar14 = (long)(int)param_3 - 1;
  iVar19 = iVar13 + -0x28;
  if (param_11 != 1) {
    iVar19 = (iVar13 - iVar8) + 0x28;
  }
  __src = (void *)(param_2 + (long)iVar19 * 4);
  uVar3 = 0x50 - iVar8;
  FUN_01262a40(param_4,param_5,param_6 + (long)(int)uVar14 * 0x2c,__src,iVar8);
  if (param_11 == 0) {
    uVar6 = *(uint *)(param_1 + 0x1c);
    uVar5 = (ulong)uVar6;
    if (iVar8 < 0x50) {
      uVar2 = uVar3;
      if ((int)uVar3 < 2) {
        uVar2 = 1;
      }
      uVar17 = (ulong)uVar2;
      if (uVar2 < 8) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        iVar12 = (iVar13 - uVar6) + 0x27;
        if ((iVar12 - (int)(uVar17 - 1) <= iVar12) && (uVar17 - 1 >> 0x20 == 0)) {
          uVar10 = uVar17 & 0x7ffffff8;
          puVar15 = auStack_418;
          uVar18 = uVar10;
          do {
            lVar11 = param_2 + (long)iVar12 * 4;
            uVar18 = uVar18 - 8;
            iVar12 = iVar12 + -8;
            auVar23 = NEON_rev64(*(undefined1 (*) [16])(lVar11 + -0xc),4);
            auVar22 = NEON_rev64(*(undefined1 (*) [16])(lVar11 + -0x1c),4);
            auVar23 = NEON_ext(auVar23,auVar23,8,1);
            auVar22 = NEON_ext(auVar22,auVar22,8,1);
            puVar15[-1] = auVar23._8_8_;
            puVar15[-2] = auVar23._0_8_;
            puVar15[1] = auVar22._8_8_;
            *puVar15 = auVar22._0_8_;
            puVar15 = puVar15 + 4;
          } while (uVar18 != 0);
          if (uVar10 == uVar17) goto LAB_01261b64;
        }
      }
      iVar13 = (iVar13 - (uVar6 + (int)uVar10)) + 0x27;
      lVar11 = uVar17 - uVar10;
      puVar7 = (undefined4 *)((long)local_428 + uVar10 * 4);
      do {
        lVar21 = (long)iVar13;
        iVar13 = iVar13 + -1;
        lVar11 = lVar11 + -1;
        *puVar7 = *(undefined4 *)(param_2 + lVar21 * 4);
        puVar7 = puVar7 + 1;
      } while (lVar11 != 0);
    }
LAB_01261b64:
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      if (uVar6 < 8) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar5 & 0xfffffff8;
        pauVar9 = (undefined1 (*) [16])(param_2 + (long)iVar19 * 4 + 0x10);
        puVar15 = local_454 + 2;
        uVar17 = uVar10;
        do {
          pauVar1 = pauVar9 + -1;
          auVar23 = *pauVar9;
          pauVar9 = pauVar9 + 2;
          uVar17 = uVar17 - 8;
          auVar22 = NEON_rev64(*pauVar1,4);
          auVar24 = NEON_rev64(auVar23,4);
          auVar23 = NEON_ext(auVar22,auVar22,8,1);
          auVar22 = NEON_ext(auVar24,auVar24,8,1);
          puVar15[-1] = auVar22._8_8_;
          puVar15[-2] = auVar22._0_8_;
          puVar15[1] = auVar23._8_8_;
          *puVar15 = auVar23._0_8_;
          puVar15 = puVar15 + -4;
        } while (uVar17 != 0);
        if (uVar10 == uVar5) goto LAB_01261c40;
      }
      lVar11 = uVar5 - uVar10;
      puVar7 = (undefined4 *)((long)&local_680 + (0x92 - uVar10) * 4);
      puVar16 = (undefined4 *)(param_2 + (uVar10 + (long)iVar19) * 4);
      do {
        lVar11 = lVar11 + -1;
        *puVar7 = *puVar16;
        puVar7 = puVar7 + -1;
        puVar16 = puVar16 + 1;
      } while (lVar11 != 0);
    }
LAB_01261c40:
    __memset_chk(&local_680,0,
                 -(ulong)(0x93 - uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x93 - uVar6) << 2,
                 0x24c);
    FUN_01262d84(local_428,param_9,param_10,auStack_434 + (long)DAT_0141fc0c * -4,(long)DAT_0141fc0c
                 ,uVar3,3);
    if (iVar8 < 0x50) {
      if ((int)uVar3 < 2) {
        uVar3 = 1;
      }
      uVar5 = (ulong)uVar3;
      if (uVar3 < 8) {
        uVar17 = 0;
      }
      else {
        uVar17 = 0;
        iVar8 = iVar19 + -1;
        if ((iVar8 - (int)(uVar5 - 1) <= iVar8) && (uVar5 - 1 >> 0x20 == 0)) {
          uVar17 = uVar5 & 0x7ffffff8;
          pauVar9 = (undefined1 (*) [16])auStack_418;
          uVar10 = uVar17;
          do {
            pauVar1 = pauVar9 + -1;
            auVar23 = *pauVar9;
            lVar11 = param_2 + (long)iVar8 * 4;
            uVar10 = uVar10 - 8;
            pauVar9 = pauVar9 + 2;
            iVar8 = iVar8 + -8;
            auVar22 = NEON_rev64(*pauVar1,4);
            auVar24 = NEON_rev64(auVar23,4);
            auVar23 = NEON_ext(auVar22,auVar22,8,1);
            auVar22 = NEON_ext(auVar24,auVar24,8,1);
            *(long *)(lVar11 + -4) = auVar23._8_8_;
            *(long *)(lVar11 + -0xc) = auVar23._0_8_;
            *(long *)(lVar11 + -0x14) = auVar22._8_8_;
            *(long *)(lVar11 + -0x1c) = auVar22._0_8_;
          } while (uVar10 != 0);
          if (uVar17 == uVar5) goto LAB_01261d3c;
        }
      }
      iVar19 = ~(uint)uVar17 + iVar19;
      lVar11 = uVar5 - uVar17;
      puVar7 = (undefined4 *)((long)local_428 + uVar17 * 4);
      do {
        lVar11 = lVar11 + -1;
        *(undefined4 *)(param_2 + (long)iVar19 * 4) = *puVar7;
        iVar19 = iVar19 + -1;
        puVar7 = puVar7 + 1;
      } while (lVar11 != 0);
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 0x1c);
    __memset_chk(&local_680,0,
                 -(ulong)(0x93U - iVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x93U - iVar8) << 2,
                 0x24c);
    memcpy(auStack_434 + (long)iVar8 * -4,__src,(long)iVar8 * 4);
    FUN_01262d84(param_2 + (long)(iVar8 + iVar19) * 4,param_9,param_10,
                 auStack_434 + (long)DAT_0141fc0c * -4,(long)DAT_0141fc0c,uVar3,3);
  }
LAB_01261d3c:
  uVar3 = *(int *)(param_1 + 8) + ~param_3;
  local_6a0 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    local_6a0 = 0;
  }
  else {
    uStack_57c = 0;
    uStack_580 = 0;
    uStack_598 = 0;
    local_5a0 = 0;
    uStack_588 = 0;
    local_584 = 0;
    uStack_590 = 0;
    uStack_5b8 = 0;
    local_5c0 = 0;
    uStack_5a8 = 0;
    uStack_5b0 = 0;
    uStack_5d8 = 0;
    local_5e0 = 0;
    uStack_5c8 = 0;
    uStack_5d0 = 0;
    uStack_5f8 = 0;
    local_600 = 0;
    uStack_5e8 = 0;
    uStack_5f0 = 0;
    uStack_618 = 0;
    local_620 = 0;
    uStack_608 = 0;
    uStack_610 = 0;
    uStack_638 = 0;
    local_640 = 0;
    uStack_628 = 0;
    uStack_630 = 0;
    uStack_658 = 0;
    local_660 = 0;
    uStack_648 = 0;
    uStack_650 = 0;
    uStack_678 = 0;
    local_680 = 0;
    uStack_668 = 0;
    uStack_670 = 0;
    memcpy(auStack_574,(void *)(param_2 + uVar14 * 0xa0),0x140);
    iVar19 = param_3 * 0x28;
    uVar5 = local_6a0;
    lVar21 = param_7;
    lVar11 = param_8;
    piVar20 = &DAT_0141fc10;
    do {
      iVar19 = iVar19 + 0x28;
      pauVar9 = (undefined1 (*) [16])(param_2 + (long)iVar19 * 4);
      FUN_01262d84(pauVar9,lVar21,lVar11,auStack_434 + (long)*piVar20 * -4,(long)*piVar20,0x28,3);
      memcpy(&local_680,&local_5e0,0x1ac);
      local_474 = *(undefined8 *)pauVar9[6];
      uStack_46c = *(undefined8 *)(pauVar9[6] + 8);
      uStack_464 = *(undefined8 *)pauVar9[7];
      uStack_45c = *(undefined8 *)(pauVar9[7] + 8);
      lVar11 = lVar11 + 0xc;
      lVar21 = lVar21 + 0xc;
      uVar5 = uVar5 - 1;
      local_454[1] = *(undefined8 *)(pauVar9[8] + 8);
      local_454[0] = *(undefined8 *)pauVar9[8];
      local_454[3] = *(undefined8 *)(pauVar9[9] + 8);
      local_454[2] = *(undefined8 *)pauVar9[9];
      local_4b4 = *(undefined8 *)pauVar9[2];
      uStack_4ac = *(undefined8 *)(pauVar9[2] + 8);
      uStack_4a4 = *(undefined8 *)pauVar9[3];
      uStack_49c = *(undefined8 *)(pauVar9[3] + 8);
      uStack_48c = *(undefined8 *)(pauVar9[4] + 8);
      local_494 = *(undefined8 *)pauVar9[4];
      uStack_47c = *(undefined8 *)(pauVar9[5] + 8);
      uStack_484 = *(undefined8 *)pauVar9[5];
      uStack_4c4 = *(undefined8 *)pauVar9[1];
      uStack_4bc = *(undefined8 *)(pauVar9[1] + 8);
      uStack_4cc = SUB168(*pauVar9,8);
      local_4d4 = SUB168(*pauVar9,0);
      piVar20 = piVar20 + 1;
    } while (uVar5 != 0);
  }
  if ((int)param_3 < 2) {
    return;
  }
  uVar3 = (int)uVar14 * 0x28;
  iVar19 = (*(int *)(param_1 + 8) - param_3) + 1;
  if (iVar19 < 1) {
    uVar5 = 0x24c;
    goto LAB_01261f40;
  }
  uVar6 = iVar19 * 0x28;
  if (0x92 < (int)uVar6) {
    uVar6 = 0x93;
  }
  if ((int)uVar6 < 2) {
    uVar6 = 1;
  }
  uVar5 = (ulong)uVar6;
  if (uVar6 < 8) {
    uVar10 = 0;
LAB_01261f08:
    lVar11 = uVar10 - uVar5;
    puVar7 = (undefined4 *)((long)&local_680 + (0x92 - uVar10) * 4);
    puVar16 = (undefined4 *)(param_2 + (uVar10 + (long)(int)uVar3) * 4);
    do {
      bVar4 = lVar11 != -1;
      lVar11 = lVar11 + 1;
      *puVar7 = *puVar16;
      puVar7 = puVar7 + -1;
      puVar16 = puVar16 + 1;
    } while (bVar4);
  }
  else {
    uVar10 = uVar5 & 0x7ffffff8;
    pauVar9 = (undefined1 (*) [16])(param_2 + (long)(int)uVar3 * 4 + 0x10);
    puVar15 = local_454 + 2;
    uVar17 = uVar10;
    do {
      pauVar1 = pauVar9 + -1;
      auVar23 = *pauVar9;
      pauVar9 = pauVar9 + 2;
      uVar17 = uVar17 - 8;
      auVar22 = NEON_rev64(*pauVar1,4);
      auVar24 = NEON_rev64(auVar23,4);
      auVar23 = NEON_ext(auVar22,auVar22,8,1);
      auVar22 = NEON_ext(auVar24,auVar24,8,1);
      puVar15[-1] = auVar22._8_8_;
      puVar15[-2] = auVar22._0_8_;
      puVar15[1] = auVar23._8_8_;
      *puVar15 = auVar23._0_8_;
      puVar15 = puVar15 + -4;
    } while (uVar17 != 0);
    if (uVar10 != uVar5) goto LAB_01261f08;
  }
  uVar5 = -(ulong)(0x93 - uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x93 - uVar6) << 2;
LAB_01261f40:
  __memset_chk(&local_680,0,uVar5,0x24c);
  uVar14 = uVar14 & 0xffffffff;
  uVar5 = local_6a0 * 3;
  pauVar9 = (undefined1 (*) [16])local_428;
  piVar20 = &DAT_0141fc10 + local_6a0;
  do {
    lVar11 = (uVar5 & 0xffffffff) * 4;
    FUN_01262d84(pauVar9,param_7 + lVar11,param_8 + lVar11,auStack_434 + (long)*piVar20 * -4,
                 (long)*piVar20,0x28,3);
    memcpy(&local_680,&local_5e0,0x1ac);
    local_474 = *(undefined8 *)pauVar9[6];
    uStack_46c = *(undefined8 *)(pauVar9[6] + 8);
    uStack_464 = *(undefined8 *)pauVar9[7];
    uStack_45c = *(undefined8 *)(pauVar9[7] + 8);
    uVar5 = uVar5 + 3;
    uVar14 = uVar14 - 1;
    local_454[1] = *(undefined8 *)(pauVar9[8] + 8);
    local_454[0] = *(undefined8 *)pauVar9[8];
    local_454[3] = *(undefined8 *)(pauVar9[9] + 8);
    local_454[2] = *(undefined8 *)pauVar9[9];
    local_4b4 = *(undefined8 *)pauVar9[2];
    uStack_4ac = *(undefined8 *)(pauVar9[2] + 8);
    uStack_4a4 = *(undefined8 *)pauVar9[3];
    uStack_49c = *(undefined8 *)(pauVar9[3] + 8);
    uStack_48c = *(undefined8 *)(pauVar9[4] + 8);
    local_494 = *(undefined8 *)pauVar9[4];
    uStack_47c = *(undefined8 *)(pauVar9[5] + 8);
    uStack_484 = *(undefined8 *)pauVar9[5];
    uStack_4c4 = *(undefined8 *)pauVar9[1];
    uStack_4bc = *(undefined8 *)(pauVar9[1] + 8);
    uStack_4cc = SUB168(*pauVar9,8);
    local_4d4 = SUB168(*pauVar9,0);
    pauVar9 = pauVar9 + 10;
    piVar20 = piVar20 + 1;
  } while (uVar14 != 0);
  iVar19 = uVar3 - 1;
  uVar6 = uVar3;
  if (iVar19 == 0 || (int)uVar3 < 1) {
    uVar6 = 1;
  }
  uVar14 = (ulong)uVar6;
  if (uVar6 < 8) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if ((iVar19 - (int)(uVar14 - 1) <= iVar19) && (uVar14 - 1 >> 0x20 == 0)) {
      uVar5 = uVar14 & 0x7ffffff8;
      pauVar9 = (undefined1 (*) [16])auStack_418;
      uVar17 = uVar5;
      do {
        pauVar1 = pauVar9 + -1;
        auVar23 = *pauVar9;
        lVar11 = param_2 + (long)iVar19 * 4;
        uVar17 = uVar17 - 8;
        pauVar9 = pauVar9 + 2;
        iVar19 = iVar19 + -8;
        auVar22 = NEON_rev64(*pauVar1,4);
        auVar24 = NEON_rev64(auVar23,4);
        auVar23 = NEON_ext(auVar22,auVar22,8,1);
        auVar22 = NEON_ext(auVar24,auVar24,8,1);
        *(long *)(lVar11 + -4) = auVar23._8_8_;
        *(long *)(lVar11 + -0xc) = auVar23._0_8_;
        *(long *)(lVar11 + -0x14) = auVar22._8_8_;
        *(long *)(lVar11 + -0x1c) = auVar22._0_8_;
      } while (uVar17 != 0);
      if (uVar5 == uVar14) {
        return;
      }
    }
  }
  iVar19 = ~(uint)uVar5 + uVar3;
  lVar11 = uVar14 - uVar5;
  puVar7 = (undefined4 *)((long)local_428 + uVar5 * 4);
  do {
    lVar11 = lVar11 + -1;
    *(undefined4 *)(param_2 + (long)iVar19 * 4) = *puVar7;
    iVar19 = iVar19 + -1;
    puVar7 = puVar7 + 1;
  } while (lVar11 != 0);
  return;
}

