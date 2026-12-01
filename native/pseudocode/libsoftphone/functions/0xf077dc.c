// rea decompile_all
// name: FUN_00f077dc
// address: 0xf077dc
// body: available
// range: 0xf077dc-0xf07e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f077dc(char *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 short param_7,short param_8,uint param_9,short param_10)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  short sVar17;
  undefined2 uVar18;
  uint uVar19;
  char *pcVar20;
  short *psVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  ushort uVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  ushort uVar34;
  uint uVar35;
  ushort uVar36;
  long lVar37;
  uint *puVar38;
  ulong uVar39;
  long lVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  uint local_1a0 [20];
  int local_150 [20];
  uint local_100 [4];
  uint local_f0 [4];
  uint local_e0 [4];
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  short local_c0 [4];
  short local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined2 local_b2;
  char acStack_b0 [8];
  char acStack_a8 [7];
  char acStack_a1 [16];
  char acStack_91 [16];
  char acStack_81 [17];
  uint local_70 [4];
  
  uVar32 = (uint)param_7;
  uVar27 = 0x39a;
  piVar29 = local_150;
  uVar35 = 0x66;
  lVar25 = 0;
  do {
    uVar30 = (short)(lVar25 + -10) * 0x400;
    if (lVar25 + -10 < 1) {
      if (lVar25 == 10) {
        uVar34 = 0x39a;
        uVar36 = 0;
      }
      else {
        uVar36 = uVar30 | 0x66;
        uVar34 = uVar30 + 0x400;
        if (lVar25 != 9) {
          uVar34 = uVar30 + 0x400 | 0x66;
        }
      }
    }
    else {
      uVar36 = uVar30 - 0x66;
      uVar34 = uVar30 | 0x39a;
    }
    lVar37 = lVar25 + 1;
    uVar28 = (int)(uVar32 * (int)(short)uVar34) >> 0x10;
    piVar29[lVar25] = (int)(uVar32 * (int)(short)uVar36) >> 0x10;
    local_1a0[lVar25] = uVar28;
    lVar25 = lVar37;
  } while (lVar37 != 0x14);
  local_e0[0] = 0;
  local_c0[0] = 0;
  if (param_10 < 1) {
    uVar24 = 0x14;
  }
  else {
    uVar33 = 1;
    pcVar20 = (char *)((long)local_c0 + (long)param_10 + 0xf);
    lVar25 = (long)param_10;
    do {
      while( true ) {
        uVar32 = (uint)uVar33;
        lVar37 = lVar25 + -1;
        if (0 < (int)uVar32) break;
LAB_00f07a98:
        uVar35 = uVar32 * 2;
        uVar33 = (ulong)uVar35;
        if ((int)uVar35 < 4) {
          lVar22 = (long)(int)uVar35 + -1;
          pcVar26 = pcVar20;
          do {
            lVar22 = lVar22 + 1;
            pcVar26[-(ulong)((uVar32 & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 | uVar33 << 4] =
                 *pcVar26;
            pcVar26 = pcVar26 + 0x10;
          } while (lVar22 < 3);
        }
        pcVar20 = pcVar20 + -1;
        bVar1 = lVar25 < 2;
        lVar25 = lVar37;
        if (bVar1) goto LAB_00f07d24;
      }
      sVar11 = *(short *)(param_2 + lVar37 * 2);
      bVar10 = *(byte *)(param_4 + lVar37);
      sVar12 = *(short *)(param_3 + lVar37 * 2);
      lVar40 = (long)(int)uVar32;
      puVar38 = local_e0;
      lVar22 = param_6 + *(short *)(param_5 + lVar37 * 2);
      psVar21 = local_c0;
      pcVar26 = pcVar20;
      uVar39 = uVar33;
      do {
        sVar15 = (short)((int)*psVar21 * (uint)bVar10 >> 8);
        iVar13 = (int)(short)(sVar11 - sVar15) * (int)param_8;
        uVar35 = iVar13 >> 0x10;
        if ((int)uVar35 < -9) {
          uVar35 = 0xfffffff6;
        }
        uVar27 = 9;
        if (iVar13 < 0xa0000) {
          uVar27 = uVar35;
        }
        uVar31 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
        uVar5 = *(undefined4 *)((long)local_150 + uVar31 + 0x28);
        uVar6 = *(undefined4 *)((long)local_1a0 + uVar31 + 0x28);
        *pcVar26 = (char)uVar27;
        sVar14 = sVar15 + (short)uVar5;
        sVar15 = (short)uVar6 + sVar15;
        *psVar21 = sVar14;
        psVar21[lVar40] = sVar15;
        if ((int)uVar27 < 3) {
          if ((int)uVar27 < -3) {
            if (uVar27 == 0xfffffffc) {
              uVar34 = (ushort)*(byte *)(lVar22 + 1);
              uVar30 = 0x118;
            }
            else {
              sVar17 = (short)uVar27 * -0x2b;
              uVar30 = sVar17 + 0x6c;
              uVar34 = sVar17 + 0x41;
            }
          }
          else {
            uVar30 = (ushort)*(byte *)(lVar22 + (int)uVar27 + 4);
            uVar34 = (ushort)*(byte *)(lVar22 + (int)uVar27 + 5);
          }
        }
        else if (uVar27 == 3) {
          uVar30 = (ushort)*(byte *)(lVar22 + 7);
          uVar34 = 0x118;
        }
        else {
          sVar17 = (short)uVar27 * 0x2b;
          uVar30 = sVar17 + 0x6c;
          uVar34 = sVar17 + 0x97;
        }
        uVar35 = *puVar38;
        iVar13 = (int)(short)(sVar11 - sVar14);
        iVar16 = (int)(short)(sVar11 - sVar15);
        iVar23 = (int)sVar12;
        psVar21 = psVar21 + 1;
        uVar39 = uVar39 - 1;
        *puVar38 = uVar35 + (int)(short)uVar30 * (int)(short)param_9 + iVar13 * iVar13 * iVar23;
        puVar38[lVar40] =
             uVar35 + (int)(short)uVar34 * (int)(short)param_9 + iVar16 * iVar16 * iVar23;
        uVar18 = local_b6;
        sVar17 = local_c0[3];
        sVar14 = local_c0[2];
        sVar15 = local_c0[0];
        uVar24 = local_c4;
        uVar28 = local_c8;
        uVar27 = local_cc;
        uVar35 = local_d0;
        puVar38 = puVar38 + 1;
        pcVar26 = pcVar26 + 0x10;
      } while (uVar39 != 0);
      if ((int)uVar32 < 3) {
        if (0 < (int)uVar32) {
          pcVar26 = pcVar20;
          do {
            uVar33 = uVar33 - 1;
            pcVar26[lVar40 * 0x10] = *pcVar26 + '\x01';
            pcVar26 = pcVar26 + 0x10;
          } while (uVar33 != 0);
        }
        goto LAB_00f07a98;
      }
      if ((int)local_d0 < (int)local_e0[0]) {
        local_d0 = local_e0[0];
        local_c0[0] = local_b8;
        local_70[0] = 4;
        local_e0[0] = uVar35;
        local_b8 = sVar15;
      }
      else {
        local_70[0] = 0;
      }
      local_100[0] = local_d0;
      local_f0[0] = local_e0[0];
      if ((int)local_cc < (int)local_e0[1]) {
        local_cc = local_e0[1];
        local_b6 = local_c0[1];
        local_70[1] = 5;
        local_e0[1] = uVar27;
        local_c0[1] = uVar18;
      }
      else {
        local_70[1] = 1;
      }
      local_100[1] = local_cc;
      local_f0[1] = local_e0[1];
      if ((int)local_c8 < (int)local_e0[2]) {
        local_c8 = local_e0[2];
        local_c0[2] = local_b4;
        local_70[2] = 6;
        local_e0[2] = uVar28;
        local_b4 = sVar14;
      }
      else {
        local_70[2] = 2;
      }
      local_100[2] = local_c8;
      local_f0[2] = local_e0[2];
      if ((int)local_c4 < (int)local_e0[3]) {
        local_c4 = local_e0[3];
        local_e0[3] = uVar24;
        local_c0[3] = local_b2;
        local_b2 = sVar17;
        local_70[3] = 7;
      }
      else {
        local_70[3] = 3;
      }
      local_100[3] = local_c4;
      local_f0[3] = local_e0[3];
      while( true ) {
        uVar24 = local_70[2];
        uVar28 = local_70[1];
        uVar27 = local_70[0];
        uVar32 = local_f0[0] & ((int)local_f0[0] >> 0x1f ^ 0xffffffffU);
        uVar35 = local_100[1];
        if ((int)local_100[0] <= (int)local_100[1]) {
          uVar35 = local_100[0];
        }
        uVar2 = local_f0[1];
        if ((int)local_f0[1] <= (int)uVar32) {
          uVar2 = uVar32;
        }
        uVar19 = 2;
        uVar4 = local_100[2];
        if ((int)uVar35 <= (int)local_100[2]) {
          uVar19 = (uint)((int)local_100[1] < (int)local_100[0]);
          uVar4 = uVar35;
        }
        uVar35 = local_f0[2];
        if ((int)local_f0[2] <= (int)uVar2) {
          uVar35 = uVar2;
        }
        uVar3 = 3;
        if ((int)uVar4 <= (int)local_100[3]) {
          uVar3 = uVar19;
        }
        uVar19 = local_100[3];
        if ((int)uVar4 <= (int)local_100[3]) {
          uVar19 = uVar4;
        }
        uVar4 = local_f0[3];
        if ((int)local_f0[3] <= (int)uVar35) {
          uVar4 = uVar35;
        }
        if ((int)uVar4 <= (int)uVar19) break;
        uVar42 = *(undefined8 *)(acStack_a1 + (ulong)uVar3 * 0x10 + -7);
        uVar41 = *(undefined8 *)(acStack_a1 + (ulong)uVar3 * 0x10 + -0xf);
        uVar27 = local_70[uVar3];
        local_100[uVar3] = 0x7fffffff;
        uVar39 = 2;
        if ((int)local_f0[2] <= (int)uVar2) {
          uVar39 = (ulong)((int)uVar32 < (int)local_f0[1]);
        }
        uVar31 = 3;
        if ((int)local_f0[3] <= (int)uVar35) {
          uVar31 = uVar39;
        }
        local_f0[uVar31] = 0;
        uVar32 = local_e0[uVar3 | 4];
        sVar11 = local_c0[uVar3 | 4];
        local_70[uVar31] = uVar27 ^ 4;
        local_e0[uVar31] = uVar32;
        local_c0[uVar31] = sVar11;
        *(undefined8 *)(acStack_a1 + uVar31 * 0x10 + -7) = uVar42;
        *(undefined8 *)(acStack_a1 + uVar31 * 0x10 + -0xf) = uVar41;
      }
      pcVar26 = (char *)((long)local_c0 + lVar25 + 0xf);
      cVar7 = *pcVar26;
      cVar8 = acStack_a1[lVar25];
      cVar9 = acStack_91[lVar25];
      acStack_81[lVar25] = acStack_81[lVar25] + (char)(local_70[3] >> 2);
      *pcVar26 = cVar7 + (char)(uVar27 >> 2);
      acStack_a1[lVar25] = cVar8 + (char)(uVar28 >> 2);
      acStack_91[lVar25] = cVar9 + (char)(uVar24 >> 2);
      pcVar20 = pcVar20 + -1;
      bVar1 = 1 < lVar25;
      lVar25 = lVar37;
    } while (bVar1);
LAB_00f07d24:
    piVar29 = (int *)(ulong)local_e0[3];
    param_9 = local_c4;
    uVar32 = local_cc;
    uVar28 = local_e0[1];
    uVar35 = local_e0[2];
    uVar27 = local_d0;
    uVar24 = local_c8;
  }
  uVar2 = uVar28;
  if ((int)local_e0[0] <= (int)uVar28) {
    uVar2 = local_e0[0];
  }
  uVar4 = uVar35;
  if ((int)uVar2 <= (int)uVar35) {
    uVar4 = uVar2;
  }
  uVar19 = 2;
  if ((int)uVar2 <= (int)uVar35) {
    uVar19 = (uint)((int)uVar28 < (int)local_e0[0]);
  }
  uVar28 = (uint)piVar29;
  uVar35 = uVar28;
  if ((int)uVar4 <= (int)uVar28) {
    uVar35 = uVar4;
  }
  uVar2 = 3;
  if ((int)uVar4 <= (int)uVar28) {
    uVar2 = uVar19;
  }
  uVar28 = uVar27;
  if ((int)uVar35 <= (int)uVar27) {
    uVar28 = uVar35;
  }
  uVar4 = 4;
  if ((int)uVar35 <= (int)uVar27) {
    uVar4 = uVar2;
  }
  uVar35 = uVar32;
  if ((int)uVar28 <= (int)uVar32) {
    uVar35 = uVar28;
  }
  uVar27 = 5;
  if ((int)uVar28 <= (int)uVar32) {
    uVar27 = uVar4;
  }
  uVar32 = uVar24;
  if ((int)uVar35 <= (int)uVar24) {
    uVar32 = uVar35;
  }
  uVar28 = 6;
  if ((int)uVar35 <= (int)uVar24) {
    uVar28 = uVar27;
  }
  uVar35 = 7;
  if ((int)uVar32 <= (int)param_9) {
    param_9 = uVar32;
    uVar35 = uVar28;
  }
  if (0 < param_10) {
    memcpy(param_1,acStack_a1 + (ulong)(uVar35 & 3) * 0x10 + -0xf,(long)param_10 & 0xffffffff);
  }
  *param_1 = *param_1 + (char)(uVar35 >> 2);
  return param_9;
}

