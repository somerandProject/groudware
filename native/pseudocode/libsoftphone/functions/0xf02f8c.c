// rea decompile_all
// name: FUN_00f02f8c
// address: 0xf02f8c
// body: available
// range: 0xf02f8c-0xf042ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f02f8c(long param_1,void *param_2,long param_3,long param_4,char *param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                 long param_13,uint param_14,short param_15)

{
  int *piVar1;
  int *piVar2;
  ushort *puVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  int iVar29;
  ulong uVar30;
  undefined8 *puVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  long lVar35;
  int *piVar36;
  undefined2 *puVar37;
  char *pcVar38;
  uint uVar39;
  long lVar40;
  uint uVar41;
  int *piVar42;
  int *piVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  int aiStack_230 [2];
  long local_228;
  long local_220;
  long local_218;
  int *local_210;
  long local_208;
  uint local_1fc;
  undefined8 *local_1f8;
  int *local_1f0;
  long local_1e8;
  long local_1e0;
  undefined8 *local_1d8;
  uint local_1cc;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  int *local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  undefined2 *local_178;
  char *local_170;
  ulong local_168;
  long local_160;
  int local_158;
  uint local_154;
  int local_150;
  int local_14c;
  short *local_148;
  int local_140;
  uint local_13c;
  int local_138;
  int local_134;
  long local_130;
  long local_128;
  int local_120;
  uint local_11c;
  long local_118;
  long local_110;
  uint local_104;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  int *local_d0;
  int local_c4;
  undefined4 local_c0;
  uint local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  local_1e0 = param_8;
  local_1e8 = param_7;
  local_1a8 = param_6;
  local_170 = param_5;
  iVar44 = *(int *)((long)param_2 + 0x10e8);
  *(int *)((long)param_2 + 0x10f4) = (int)*(char *)(param_3 + 0x22);
  local_188 = param_13;
  uVar39 = *(uint *)(param_1 + 0x11f0);
  iVar13 = *(int *)(param_1 + 0x11e8);
  bVar12 = *(char *)(param_3 + 0x1f) != '\x04';
  bVar7 = *(byte *)(param_3 + 0x1d);
  local_198 = param_3;
  cVar8 = *(char *)(param_3 + 0x1e);
  lVar40 = -((ulong)(iVar13 + uVar39) * 4 + 0xf & 0x7fffffff0);
  lVar35 = (long)aiStack_230 + lVar40;
  lVar15 = lVar35 - ((ulong)(iVar13 + uVar39) * 2 + 0xf & 0x3fffffff0);
  uVar17 = (ulong)*(uint *)(param_1 + 0x11ec);
  piVar16 = (int *)(lVar15 - (uVar17 * 4 + 0xf & 0x7fffffff0));
  *(uint *)((long)param_2 + 0x10f0) = uVar39;
  *(uint *)((long)param_2 + 0x10ec) = uVar39;
  iVar25 = *(int *)(param_1 + 0x11e4);
  if (0 < iVar25) {
    local_190 = param_12;
    local_1b8 = param_11;
    local_1c0 = param_10;
    local_1c8 = param_9;
    local_1a0 = piVar16;
    local_210 = piVar16 + 4;
    local_208 = lVar15;
    local_228 = lVar15 + 8;
    local_220 = (long)&local_220 + lVar40;
    local_1f8 = (undefined8 *)((long)param_2 + 0x10b8);
    sVar9 = *(short *)(&DAT_002df952 +
                      (long)cVar8 * 2 + (long)(char)((uint)(int)(char)bVar7 >> 1) * 4);
    local_1cc = bVar12 ^ 1;
    local_1d8 = (undefined8 *)((long)param_2 + 0xf00);
    local_d0 = (int *)((long)param_2 + 0x10ec);
    local_1f0 = (int *)((long)param_2 + 0xf3c);
    local_178 = (undefined2 *)((long)param_2 + (long)(int)uVar39 * 2);
    local_1fc = (uint)bVar12 << 1 ^ 3;
    local_11c = (int)sVar9;
    local_110 = (long)param_2 + 0x10e4;
    local_218 = (long)param_15;
    local_118 = (long)param_2 + 0x1080;
    local_134 = (param_14 >> 1) - 0x200;
    local_158 = 0x200 - (param_14 >> 1);
    local_13c = (int)sVar9 + 0x3b0;
    local_138 = (int)(short)param_14;
    iVar13 = (int)sVar9;
    local_140 = (short)local_13c * local_138;
    local_150 = (iVar13 * -0x10000 + 0x3b00000 >> 0x10) * local_138;
    local_14c = iVar13 + -0x50;
    local_120 = local_138 * iVar13;
    lVar40 = 0;
    local_154 = iVar13 - 0x3b0;
    local_104 = param_14;
    local_100 = lVar35;
    local_1b0 = param_1;
    do {
      lVar15 = local_1b0;
      uVar41 = (uint)bVar7;
      iVar13 = *(int *)(local_1c8 + lVar40 * 4);
      uVar39 = (uint)lVar40;
      bVar12 = false;
      puVar3 = (ushort *)(local_1a8 + (ulong)((local_1cc | uVar39 >> 1) << 4) * 2);
      *(undefined4 *)((long)param_2 + 0x10fc) = 0;
      if (bVar7 == 2) {
        iVar44 = *(int *)(local_188 + lVar40 * 4);
        if ((local_1fc & uVar39) == 0) {
          iVar25 = ((-2 - iVar44) + *(int *)(local_1b0 + 0x11f0)) - *(int *)(local_1b0 + 0x1220);
          FUN_00eeb544(local_208 + (long)iVar25 * 2,
                       (void *)((long)param_2 + (long)(int)(iVar25 + (int)uVar17 * uVar39) * 2),
                       puVar3,*(int *)(local_1b0 + 0x11f0) - iVar25,*(int *)(local_1b0 + 0x1220),
                       *(undefined4 *)(local_1b0 + 0x13f4));
          bVar12 = true;
          *(undefined4 *)((long)param_2 + 0x10fc) = 1;
          *(undefined4 *)((long)param_2 + 0x10ec) = *(undefined4 *)(lVar15 + 0x11f0);
          uVar41 = (uint)*(byte *)(local_198 + 0x1d);
          lVar35 = local_100;
        }
        else {
          bVar12 = false;
          uVar41 = 2;
        }
      }
      lVar18 = lVar40 * 4;
      iVar14 = *(int *)(local_190 + lVar18);
      iVar25 = iVar14;
      if (iVar14 < 2) {
        iVar25 = 1;
      }
      iVar10 = iVar25 << (ulong)((int)LZCOUNT(iVar25) - 1U & 0x1f);
      iVar29 = -(int)LZCOUNT(iVar25);
      iVar20 = iVar29 + 0x3e;
      iVar25 = iVar10 >> 0x10;
      uVar39 = 0;
      if (iVar25 != 0) {
        uVar39 = 0x1fffffff / iVar25;
      }
      iVar25 = *(int *)(local_188 + lVar18);
      uVar22 = iVar29 + 0xf;
      uVar39 = (int)((ulong)(((long)-((-((ulong)(uVar39 >> 0xf) & 1) & 0xfffffff800000000 |
                                      ((ulong)uVar39 & 0xffff) << 0x13) * (long)iVar10 &
                                     0xfffffff800000000) >> 0x20) * (long)(int)uVar39) >> 0x10) +
               uVar39 * 0x10000;
      if (uVar22 == 0 || iVar20 < 0x2f) {
        uVar11 = 0x2f - iVar20;
        uVar4 = -0x80000000 >> (uVar11 & 0x1f);
        uVar22 = 0x7fffffff >> (ulong)(uVar11 & 0x1f);
        if ((int)uVar22 < (int)uVar4) {
          uVar26 = uVar4;
          if ((int)uVar39 <= (int)uVar4) {
            if ((int)uVar22 <= (int)uVar39) {
              uVar22 = uVar39;
            }
            uVar22 = uVar22 << (ulong)(uVar11 & 0x1f);
            uVar39 = *(uint *)(lVar15 + 0x11ec);
            goto joined_r0x00f0341c;
          }
        }
        else {
          uVar26 = uVar22;
          if (((int)uVar39 <= (int)uVar22) && (uVar26 = uVar4, (int)uVar4 <= (int)uVar39)) {
            uVar26 = uVar39;
          }
        }
        uVar22 = uVar26 << (ulong)(uVar11 & 0x1f);
        uVar39 = *(uint *)(lVar15 + 0x11ec);
      }
      else {
        uVar22 = (int)uVar39 >> (uVar22 & 0x1f);
        if (0x4e < iVar20) {
          uVar22 = 0;
        }
        uVar39 = *(uint *)(lVar15 + 0x11ec);
      }
joined_r0x00f0341c:
      if (0 < (int)uVar39) {
        uVar17 = (ulong)(int)uVar39;
        lVar19 = (long)((ulong)(((int)uVar22 >> 4) + 1) << 0x20) >> 0x21;
        if (uVar39 < 8) {
          uVar30 = 0;
        }
        else {
          uVar30 = uVar17 & 0xfffffffffffffff8;
          puVar31 = (undefined8 *)(param_4 + 8);
          uVar32 = uVar30;
          piVar16 = local_210;
          do {
            uVar45 = puVar31[-1];
            uVar46 = *puVar31;
            puVar31 = puVar31 + 2;
            uVar32 = uVar32 - 8;
            *(ulong *)(piVar16 + -2) =
                 CONCAT44((int)((ulong)(lVar19 * (int)(short)((ulong)uVar45 >> 0x30)) >> 0x10),
                          (int)((ulong)(lVar19 * (int)(short)((ulong)uVar45 >> 0x20)) >> 0x10));
            *(ulong *)(piVar16 + -4) =
                 CONCAT44((int)((ulong)(lVar19 * (int)(short)((ulong)uVar45 >> 0x10)) >> 0x10),
                          (int)((ulong)(lVar19 * (int)(short)uVar45) >> 0x10));
            *(ulong *)(piVar16 + 2) =
                 CONCAT44((int)((ulong)(lVar19 * (int)(short)((ulong)uVar46 >> 0x30)) >> 0x10),
                          (int)((ulong)(lVar19 * (int)(short)((ulong)uVar46 >> 0x20)) >> 0x10));
            *(ulong *)piVar16 =
                 CONCAT44((int)((ulong)(lVar19 * (int)(short)((ulong)uVar46 >> 0x10)) >> 0x10),
                          (int)((ulong)(lVar19 * (int)(short)uVar46) >> 0x10));
            piVar16 = piVar16 + 8;
          } while (uVar32 != 0);
          if (uVar30 == uVar17) goto LAB_00f03564;
        }
        lVar21 = uVar17 - uVar30;
        psVar23 = (short *)(param_4 + uVar30 * 2);
        piVar16 = local_1a0 + uVar30;
        do {
          lVar21 = lVar21 + -1;
          *piVar16 = (int)((ulong)(*psVar23 * lVar19) >> 0x10);
          psVar23 = psVar23 + 1;
          piVar16 = piVar16 + 1;
        } while (lVar21 != 0);
      }
LAB_00f03564:
      if (bVar12) {
        if (lVar40 == 0) {
          uVar22 = (uint)((ulong)(local_218 * (int)uVar22) >> 0xe) & 0xfffffffc;
        }
        iVar20 = *local_d0;
        iVar10 = iVar20 + (-2 - iVar25);
        if (iVar10 < iVar20) {
          lVar33 = (long)iVar10;
          uVar17 = iVar20 - lVar33;
          lVar21 = (long)(int)uVar22;
          lVar19 = lVar33;
          if (7 < uVar17) {
            uVar30 = uVar17 & 0xfffffffffffffff8;
            puVar31 = (undefined8 *)(local_228 + lVar33 * 2);
            lVar19 = uVar30 + lVar33;
            puVar34 = (undefined8 *)(local_220 + lVar33 * 4);
            uVar32 = uVar30;
            do {
              uVar45 = puVar31[-1];
              uVar46 = *puVar31;
              puVar31 = puVar31 + 2;
              uVar32 = uVar32 - 8;
              puVar34[-1] = CONCAT44((int)((ulong)(lVar21 * (int)(short)((ulong)uVar45 >> 0x30)) >>
                                          0x10),
                                     (int)((ulong)(lVar21 * (int)(short)((ulong)uVar45 >> 0x20)) >>
                                          0x10));
              puVar34[-2] = CONCAT44((int)((ulong)(lVar21 * (int)(short)((ulong)uVar45 >> 0x10)) >>
                                          0x10),(int)((ulong)(lVar21 * (int)(short)uVar45) >> 0x10))
              ;
              puVar34[1] = CONCAT44((int)((ulong)(lVar21 * (int)(short)((ulong)uVar46 >> 0x30)) >>
                                         0x10),
                                    (int)((ulong)(lVar21 * (int)(short)((ulong)uVar46 >> 0x20)) >>
                                         0x10));
              *puVar34 = CONCAT44((int)((ulong)(lVar21 * (int)(short)((ulong)uVar46 >> 0x10)) >>
                                       0x10),(int)((ulong)(lVar21 * (int)(short)uVar46) >> 0x10));
              puVar34 = puVar34 + 4;
            } while (uVar32 != 0);
            if (uVar17 == uVar30) goto LAB_00f036c4;
          }
          lVar33 = iVar20 - lVar19;
          psVar23 = (short *)(local_208 + lVar19 * 2);
          puVar28 = (undefined4 *)(lVar35 + lVar19 * 4);
          do {
            lVar33 = lVar33 + -1;
            *puVar28 = (int)((ulong)(*psVar23 * lVar21) >> 0x10);
            psVar23 = psVar23 + 1;
            puVar28 = puVar28 + 1;
          } while (lVar33 != 0);
        }
      }
LAB_00f036c4:
      iVar10 = *(int *)((long)param_2 + 0x10f8);
      local_160 = lVar40;
      local_180 = param_4;
      local_bc = uVar41;
      if (iVar14 != iVar10) {
        iVar20 = -iVar10;
        if (-1 < iVar10) {
          iVar20 = iVar10;
        }
        iVar29 = -iVar14;
        if (-1 < iVar14) {
          iVar29 = iVar14;
        }
        iVar10 = iVar10 << (ulong)((int)LZCOUNT(iVar20) - 1U & 0x1f);
        iVar14 = iVar14 << (ulong)((int)LZCOUNT(iVar29) - 1U & 0x1f);
        iVar29 = (1 - (int)LZCOUNT(iVar29)) + (int)LZCOUNT(iVar20);
        iVar24 = iVar14 >> 0x10;
        iVar20 = iVar29 + 0x1c;
        sVar9 = 0;
        if (iVar24 != 0) {
          sVar9 = (short)(0x1fffffff / iVar24);
        }
        lVar40 = (long)sVar9 * (long)iVar10;
        uVar39 = (int)((ulong)((long)sVar9 *
                              (long)(int)(iVar10 - ((uint)((ulong)((lVar40 >> 0x10) * (long)iVar14)
                                                          >> 0x1d) & 0xfffffff8))) >> 0x10) +
                 (int)((ulong)lVar40 >> 0x10);
        if (iVar20 < 0x10) {
          uVar11 = 0x10 - iVar20;
          uVar22 = -0x80000000 >> (uVar11 & 0x1f);
          uVar4 = 0x7fffffff >> (ulong)(uVar11 & 0x1f);
          if ((int)uVar4 < (int)uVar22) {
            uVar26 = uVar22;
            if ((int)uVar39 <= (int)uVar22) {
              if ((int)uVar4 <= (int)uVar39) {
                uVar4 = uVar39;
              }
              iVar14 = uVar4 << (ulong)(uVar11 & 0x1f);
              iVar10 = *(int *)(lVar15 + 0x11f0);
              goto joined_r0x00f037c4;
            }
          }
          else {
            uVar26 = uVar4;
            if (((int)uVar39 <= (int)uVar4) && (uVar26 = uVar22, (int)uVar22 <= (int)uVar39)) {
              uVar26 = uVar39;
            }
          }
          iVar14 = uVar26 << (ulong)(uVar11 & 0x1f);
          iVar10 = *(int *)(lVar15 + 0x11f0);
        }
        else {
          iVar14 = (int)uVar39 >> (iVar29 + 0xcU & 0x1f);
          if (0x2f < iVar20) {
            iVar14 = 0;
          }
          iVar10 = *(int *)(lVar15 + 0x11f0);
        }
joined_r0x00f037c4:
        if (0 < iVar10) {
          lVar40 = (long)(*(int *)((long)param_2 + 0x10f0) - iVar10);
          do {
            lVar19 = lVar40 + 1;
            *(int *)((long)param_2 + lVar40 * 4 + 0x500) =
                 (int)((ulong)((long)*(int *)((long)param_2 + lVar40 * 4 + 0x500) * (long)iVar14) >>
                      0x10);
            lVar40 = lVar19;
          } while (lVar19 < *(int *)((long)param_2 + 0x10f0));
        }
        if ((uVar41 == 2) && (*(int *)((long)param_2 + 0x10fc) == 0)) {
          iVar10 = *local_d0;
          iVar25 = iVar10 + (-2 - iVar25);
          if (iVar25 < iVar10) {
            lVar21 = (long)iVar25;
            uVar17 = iVar10 - lVar21;
            lVar19 = (long)iVar14;
            lVar40 = lVar21;
            if (7 < uVar17) {
              uVar30 = uVar17 & 0xfffffffffffffff8;
              lVar40 = uVar30 + lVar21;
              puVar31 = (undefined8 *)(local_220 + lVar21 * 4);
              uVar32 = uVar30;
              do {
                uVar32 = uVar32 - 8;
                puVar31[-1] = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)puVar31[-1] >> 0x20)) >>
                                            0x10),(int)((ulong)(lVar19 * (int)puVar31[-1]) >> 0x10))
                ;
                puVar31[-2] = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)puVar31[-2] >> 0x20)) >>
                                            0x10),(int)((ulong)(lVar19 * (int)puVar31[-2]) >> 0x10))
                ;
                puVar31[1] = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)puVar31[1] >> 0x20)) >>
                                           0x10),(int)((ulong)(lVar19 * (int)puVar31[1]) >> 0x10));
                *puVar31 = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)*puVar31 >> 0x20)) >> 0x10),
                                    (int)((ulong)(lVar19 * (int)*puVar31) >> 0x10));
                puVar31 = puVar31 + 4;
              } while (uVar32 != 0);
              if (uVar17 == uVar30) goto LAB_00f03950;
            }
            lVar21 = iVar10 - lVar40;
            piVar16 = (int *)(lVar35 + lVar40 * 4);
            do {
              lVar21 = lVar21 + -1;
              *piVar16 = (int)((ulong)(*piVar16 * lVar19) >> 0x10);
              piVar16 = piVar16 + 1;
            } while (lVar21 != 0);
          }
        }
LAB_00f03950:
        lVar40 = (long)iVar14;
        *(ulong *)((long)param_2 + 0x10e0) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x10e0) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x10e0)) >> 0x10))
        ;
        *(ulong *)((long)param_2 + 0xf38) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf38) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf38)) >> 0x10));
        *(int *)((long)param_2 + 0xf30) =
             (int)((ulong)(*(int *)((long)param_2 + 0xf30) * lVar40) >> 0x10);
        *(ulong *)((long)param_2 + 0xf08) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf08) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf08)) >> 0x10));
        *(ulong *)((long)param_2 + 0xf00) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf00) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf00)) >> 0x10));
        *(ulong *)((long)param_2 + 0xf18) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf18) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf18)) >> 0x10));
        *(ulong *)((long)param_2 + 0xf10) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf10) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf10)) >> 0x10));
        *(ulong *)((long)param_2 + 0xf28) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf28) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf28)) >> 0x10));
        *(ulong *)((long)param_2 + 0xf20) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0xf20) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0xf20)) >> 0x10));
        *(int *)((long)param_2 + 0xf34) =
             (int)((ulong)(*(int *)((long)param_2 + 0xf34) * lVar40) >> 0x10);
        *(int *)((long)param_2 + 0x10b0) =
             (int)((ulong)(*(int *)((long)param_2 + 0x10b0) * lVar40) >> 0x10);
        *(int *)((long)param_2 + 0x10b4) =
             (int)((ulong)(*(int *)((long)param_2 + 0x10b4) * lVar40) >> 0x10);
        *(ulong *)((long)param_2 + 0x1088) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x1088) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x1088)) >> 0x10))
        ;
        *(ulong *)((long)param_2 + 0x1080) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x1080) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x1080)) >> 0x10))
        ;
        *(ulong *)((long)param_2 + 0x1098) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x1098) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x1098)) >> 0x10))
        ;
        *(ulong *)((long)param_2 + 0x1090) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x1090) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x1090)) >> 0x10))
        ;
        *(ulong *)((long)param_2 + 0x10a8) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x10a8) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x10a8)) >> 0x10))
        ;
        *(ulong *)((long)param_2 + 0x10a0) =
             CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*(undefined8 *)((long)param_2 + 0x10a0) >>
                                                  0x20)) >> 0x10),
                      (int)((ulong)(lVar40 * (int)*(undefined8 *)((long)param_2 + 0x10a0)) >> 0x10))
        ;
        local_1f8[1] = CONCAT44((int)((ulong)(lVar40 * (int)((ulong)local_1f8[1] >> 0x20)) >> 0x10),
                                (int)((ulong)(lVar40 * (int)local_1f8[1]) >> 0x10));
        *local_1f8 = CONCAT44((int)((ulong)(lVar40 * (int)((ulong)*local_1f8 >> 0x20)) >> 0x10),
                              (int)((ulong)(lVar40 * (int)*local_1f8) >> 0x10));
        local_1f8[3] = CONCAT44((int)((ulong)(lVar40 * (int)((ulong)local_1f8[3] >> 0x20)) >> 0x10),
                                (int)((ulong)(lVar40 * (int)local_1f8[3]) >> 0x10));
        local_1f8[2] = CONCAT44((int)((ulong)(lVar40 * (int)((ulong)local_1f8[2] >> 0x20)) >> 0x10),
                                (int)((ulong)(lVar40 * (int)local_1f8[2]) >> 0x10));
        *(int *)((long)param_2 + 0x10dc) =
             (int)((ulong)(*(int *)((long)param_2 + 0x10dc) * lVar40) >> 0x10);
        *(int *)((long)param_2 + 0x10d8) =
             (int)((ulong)(*(int *)((long)param_2 + 0x10d8) * lVar40) >> 0x10);
        *(undefined4 *)((long)param_2 + 0x10f8) = *(undefined4 *)(local_190 + lVar18);
        iVar14 = *(int *)(local_190 + lVar18);
        uVar39 = *(uint *)(lVar15 + 0x11ec);
      }
      uVar17 = (ulong)uVar39;
      uVar45 = NEON_rev64((ulong)CONCAT24(puVar3[1],(uint)*puVar3),4);
      local_c0 = *(undefined4 *)(lVar15 + 0x121c);
      local_80 = CONCAT44((int)(short)((ulong)uVar45 >> 0x20) << 0xf,(int)(short)uVar45 << 0xf);
      local_b0 = 0;
      uVar45 = NEON_rev64((ulong)CONCAT24(puVar3[3],(uint)puVar3[2]),4);
      local_88 = CONCAT44((int)(short)((ulong)uVar45 >> 0x20) << 0xf,(int)(short)uVar45 << 0xf);
      local_c4 = *(int *)(lVar15 + 0x1220);
      uVar45 = NEON_rev64((ulong)CONCAT24(puVar3[5],(uint)puVar3[4]),4);
      local_90 = CONCAT44((int)(short)((ulong)uVar45 >> 0x20) << 0xf,(int)(short)uVar45 << 0xf);
      uVar45 = NEON_rev64((ulong)CONCAT24(puVar3[7],(uint)puVar3[6]),4);
      local_98 = CONCAT44((int)(short)((ulong)uVar45 >> 0x20) << 0xf,(int)(short)uVar45 << 0xf);
      local_b8 = 0;
      uVar45 = NEON_rev64((ulong)CONCAT24(puVar3[9],(uint)puVar3[8]),4);
      local_a0 = CONCAT44((int)(short)((ulong)uVar45 >> 0x20) << 0xf,(int)(short)uVar45 << 0xf);
      uStack_a8 = 0;
      if (*(int *)(lVar15 + 0x1220) == 0x10) {
        uVar45 = NEON_rev64((ulong)CONCAT24(puVar3[0xb],(uint)puVar3[10]),4);
        uVar46 = NEON_rev64((ulong)CONCAT24(puVar3[0xd],(uint)puVar3[0xc]),4);
        uVar47 = NEON_rev64((ulong)CONCAT24(puVar3[0xf],(uint)puVar3[0xe]),4);
        uStack_a8 = CONCAT44((int)(short)((ulong)uVar45 >> 0x20) << 0xf,(int)(short)uVar45 << 0xf);
        local_b0 = CONCAT44((int)(short)((ulong)uVar46 >> 0x20) << 0xf,(int)(short)uVar46 << 0xf);
        local_b8 = CONCAT44((int)(short)((ulong)uVar47 >> 0x20) << 0xf,(int)(short)uVar47 << 0xf);
      }
      local_168 = uVar17;
      if (0 < (int)uVar39) {
        local_d8 = (long)(short)*(undefined4 *)(local_1c0 + lVar18);
        uVar39 = iVar13 >> 2;
        local_e0 = (long)(short)*(uint *)(local_1b8 + lVar18);
        local_148 = (short *)(local_1e8 + (ulong)(uint)((int)local_160 * 5) * 2);
        local_e8 = (long)((ulong)*(uint *)(local_1b8 + lVar18) << 0x20) >> 0x30;
        local_128 = (long)(short)uVar39;
        local_f0 = (long)(iVar14 >> 6);
        local_f8 = local_1e0 + (ulong)(uint)((int)local_160 * 0x18) * 2;
        piVar16 = (int *)(lVar35 + (long)((2 - iVar44) + *(int *)((long)param_2 + 0x10ec)) * 4);
        local_130 = (long)((ulong)(uVar39 | iVar13 << 0xf) << 0x20) >> 0x30;
        iVar13 = *(int *)((long)param_2 + 0x10f4);
        piVar36 = (int *)((long)param_2 +
                         (long)((1 - iVar44) + *(int *)((long)param_2 + 0x10f0)) * 4 + 0x500);
        puVar37 = local_178;
        pcVar38 = local_170;
        piVar42 = local_1a0;
        piVar43 = local_1f0;
        do {
          uVar39 = local_bc & 0xff;
          *(int *)((long)param_2 + 0x10f4) = iVar13 * 0xbb38435 + 0x3619636b;
          iVar13 = FUN_00f04300(piVar43,&local_b8,local_c4);
          if (uVar39 == 2) {
            iVar25 = (int)(((ulong)(uint)((int)((ulong)((long)local_148[1] * (long)piVar16[-1]) >>
                                               0x10) +
                                          (int)((ulong)((long)*local_148 * (long)*piVar16) >> 0x10)
                                          + (int)((ulong)((long)local_148[2] * (long)piVar16[-2]) >>
                                                 0x10) +
                                         (int)((ulong)((long)local_148[3] * (long)piVar16[-3]) >>
                                              0x10)) << 0x20) + 0x200000000 >> 0x20) +
                     (int)((ulong)((long)local_148[4] * (long)piVar16[-4]) >> 0x10);
            piVar16 = piVar16 + 1;
          }
          else {
            iVar25 = 0;
          }
          iVar14 = FUN_00f0434c(local_110,local_118,local_f8,local_c0);
          iVar14 = iVar14 + (int)((ulong)(local_d8 * *(int *)((long)param_2 + 0x10e0)) >> 0x10);
          iVar10 = (int)((ulong)(local_e0 *
                                *(int *)((long)param_2 +
                                        (long)*(int *)((long)param_2 + 0x10f0) * 4 + 0x4fc)) >> 0x10
                        ) + (int)((ulong)(*(int *)((long)param_2 + 0x10e0) * local_e8) >> 0x10);
          iVar20 = (iVar13 * 4 - iVar14) - iVar10;
          if (iVar44 < 1) {
            iVar20 = iVar20 >> 1;
          }
          else {
            piVar2 = piVar36 + -1;
            iVar29 = *piVar36;
            piVar1 = piVar36 + -2;
            piVar36 = piVar36 + 1;
            iVar20 = iVar25 + iVar20 * 2 +
                     ((int)((ulong)(local_128 * ((long)*piVar1 + (long)iVar29)) >> 0x10) +
                     (int)((ulong)(*piVar2 * local_130) >> 0x10)) * -2 >> 2;
          }
          iVar29 = *piVar42 - (iVar20 + 1 >> 1);
          iVar20 = -iVar29;
          if (-1 < *(int *)((long)param_2 + 0x10f4)) {
            iVar20 = iVar29;
          }
          if (iVar20 < -0x7bff) {
            iVar20 = -0x7c00;
          }
          if (0x77ff < iVar20) {
            iVar20 = 0x7800;
          }
          uVar41 = iVar20 - local_11c;
          uVar39 = uVar41;
          if (((int)local_104 < 0x801) ||
             (uVar39 = uVar41 - local_134, uVar39 != 0 && local_134 <= (int)uVar41)) {
            if ((int)uVar39 < 0x400) {
LAB_00f040d4:
              iVar29 = (int)uVar39 >> 10;
              goto LAB_00f040e0;
            }
LAB_00f04080:
            uVar41 = local_14c + (uVar39 & 0xfffffc00);
            uVar39 = uVar41 + 0x400;
            iVar24 = (short)uVar41 * local_138;
            iVar27 = (short)(uVar41 + 0x400) * local_138;
          }
          else {
            if ((int)uVar41 < local_158) {
              uVar39 = uVar41 + local_134;
              if ((int)uVar39 < 0x400) goto LAB_00f040d4;
              goto LAB_00f04080;
            }
            iVar29 = (int)uVar41 >> 0x1f;
LAB_00f040e0:
            uVar41 = local_11c;
            uVar39 = local_13c;
            iVar24 = local_120;
            iVar27 = local_140;
            if (iVar29 != 0) {
              uVar41 = local_154;
              uVar39 = local_11c;
              iVar24 = local_150;
              iVar27 = local_120;
              if (iVar29 != -1) {
                uVar41 = (iVar29 << 10 | 0x50U) + local_11c;
                uVar39 = uVar41 + 0x400;
                iVar24 = ((int)(uVar41 * -0x10000) >> 0x10) * local_138;
                iVar27 = ((int)(uVar41 * -0x10000 + -0x4000000) >> 0x10) * local_138;
              }
            }
          }
          iVar29 = (int)(short)((short)iVar20 - (short)uVar41);
          iVar20 = (int)(short)((short)iVar20 - (short)uVar39);
          if (iVar24 + iVar29 * iVar29 <= iVar27 + iVar20 * iVar20) {
            uVar39 = uVar41;
          }
          *pcVar38 = (char)((uVar39 >> 9) + 1 >> 1);
          iVar20 = uVar39 * -0x10;
          if (-1 < *(int *)((long)param_2 + 0x10f4)) {
            iVar20 = uVar39 * 0x10;
          }
          iVar20 = iVar20 + iVar25 * 2;
          iVar13 = iVar20 + iVar13 * 0x10;
          iVar25 = (int)((ulong)(iVar13 * local_f0) >> 0x10);
          uVar5 = 0x8000;
          if (-0x800081 < iVar25) {
            uVar5 = (short)((int)((ulong)(iVar13 * local_f0) >> 0x17) + 1U >> 1);
          }
          uVar6 = 0x7fff;
          if (iVar25 < 0x7fff80) {
            uVar6 = uVar5;
          }
          *puVar37 = uVar6;
          piVar43 = piVar43 + 1;
          *piVar43 = iVar13;
          uVar17 = uVar17 - 1;
          iVar13 = iVar13 + *piVar42 * -0x10;
          *(int *)((long)param_2 + 0x10e4) = iVar13;
          iVar13 = iVar13 + iVar14 * -4;
          *(int *)((long)param_2 + 0x10e0) = iVar13;
          *(int *)((long)param_2 + (long)*(int *)((long)param_2 + 0x10f0) * 4 + 0x500) =
               iVar13 + iVar10 * -4;
          uVar45 = *(undefined8 *)local_d0;
          iVar13 = (int)uVar45;
          *(int *)(local_100 + (long)iVar13 * 4) = iVar20 * 2;
          *(ulong *)local_d0 = CONCAT44((int)((ulong)uVar45 >> 0x20) + 1,iVar13 + 1);
          iVar13 = *(int *)((long)param_2 + 0x10f4) + (int)*pcVar38;
          *(int *)((long)param_2 + 0x10f4) = iVar13;
          lVar35 = local_100;
          puVar37 = puVar37 + 1;
          pcVar38 = pcVar38 + 1;
          piVar42 = piVar42 + 1;
        } while (uVar17 != 0);
      }
      iVar13 = (int)local_168;
      uVar45 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf20);
      uVar47 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf38);
      uVar46 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf30);
      uVar49 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf08);
      uVar48 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf00);
      uVar51 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf18);
      uVar50 = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf10);
      local_1d8[5] = *(undefined8 *)((long)param_2 + (long)iVar13 * 4 + 0xf28);
      local_1d8[4] = uVar45;
      local_1d8[7] = uVar47;
      local_1d8[6] = uVar46;
      local_1d8[1] = uVar49;
      *local_1d8 = uVar48;
      local_1d8[3] = uVar51;
      local_1d8[2] = uVar50;
      iVar25 = *(int *)(local_1b0 + 0x11e4);
      lVar40 = local_160 + 1;
      if (iVar25 <= lVar40) goto code_r0x00f04294;
      uVar17 = (ulong)*(uint *)(local_1b0 + 0x11ec);
      bVar7 = *(byte *)(local_198 + 0x1d);
      lVar15 = (long)(int)*(uint *)(local_1b0 + 0x11ec);
      local_170 = local_170 + lVar15;
      local_178 = local_178 + lVar15;
      param_4 = local_180 + lVar15 * 2;
    } while( true );
  }
LAB_00f0429c:
  *(undefined4 *)((long)param_2 + 0x10e8) = *(undefined4 *)(local_188 + (long)(iVar25 + -1) * 4);
  memmove(param_2,(void *)((long)param_2 + (long)iVar13 * 2),
          -(ulong)(uVar39 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar39 << 1);
  memmove((void *)((long)param_2 + 0x500),
          (void *)((long)param_2 + 0x500 + (long)*(int *)(param_1 + 0x11e8) * 4),
          (long)*(int *)(param_1 + 0x11f0) << 2);
  return;
code_r0x00f04294:
  iVar13 = *(int *)(local_1b0 + 0x11e8);
  uVar39 = *(uint *)(local_1b0 + 0x11f0);
  param_1 = local_1b0;
  goto LAB_00f0429c;
}

