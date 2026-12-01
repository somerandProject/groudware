// rea decompile_all
// name: FUN_00f0e71c
// address: 0xf0e71c
// body: available
// range: 0xf0e71c-0xf0f0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f0ebbc) */
/* WARNING: Removing unreachable block (ram,0x00f0ebdc) */
/* WARNING: Removing unreachable block (ram,0x00f0ec2c) */

float FUN_00f0e71c(float param_1,float *param_2,float *param_3,ulong param_4,uint param_5,
                  uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  bool bVar6;
  int iVar7;
  double dVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  double *pdVar15;
  double *pdVar16;
  float *pfVar17;
  ulong uVar18;
  long lVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  float *pfVar27;
  ulong uVar28;
  ulong uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  float fVar36;
  double dVar37;
  double dVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  undefined8 uVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  float *local_490;
  int local_484;
  float *local_480;
  double local_478;
  double local_470 [24];
  double local_3b0 [25];
  double local_2e8 [25];
  double local_220 [4];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  double local_160 [24];
  
  iVar7 = (int)param_4;
  uVar28 = (ulong)param_6;
  dVar44 = (double)FUN_00f0d8fc(param_3,param_5 * iVar7);
  local_160[0x17] = 0.0;
  local_160[0x16] = 0.0;
  local_160[0x15] = 0.0;
  local_160[0x14] = 0.0;
  local_160[0x13] = 0.0;
  local_160[0x12] = 0.0;
  local_160[0x11] = 0.0;
  local_160[0x10] = 0.0;
  local_160[0xf] = 0.0;
  local_160[0xe] = 0.0;
  local_160[0xd] = 0.0;
  local_160[0xc] = 0.0;
  local_160[0xb] = 0.0;
  local_160[10] = 0.0;
  local_160[9] = 0.0;
  local_160[8] = 0.0;
  local_160[7] = 0.0;
  local_160[6] = 0.0;
  local_160[5] = 0.0;
  local_160[4] = 0.0;
  local_160[3] = 0.0;
  local_160[2] = 0.0;
  local_160[1] = 0.0;
  local_160[0] = 0.0;
  if ((0 < (int)param_6) && (0 < (int)param_5)) {
    uVar29 = 0;
    pfVar17 = param_3 + 1;
    local_478 = (double)(long)iVar7;
    do {
      lVar11 = uVar29 * (long)local_478;
      pfVar21 = pfVar17;
      lVar19 = (ulong)(param_6 + 1) - 1;
      pdVar16 = local_160;
      iVar32 = iVar7;
      do {
        iVar32 = iVar32 + -1;
        dVar45 = (double)FUN_00f0b744(param_3 + lVar11,pfVar21,iVar32);
        lVar19 = lVar19 + -1;
        pfVar21 = pfVar21 + 1;
        *pdVar16 = dVar45 + *pdVar16;
        pdVar16 = pdVar16 + 1;
      } while (lVar19 != 0);
      uVar29 = uVar29 + 1;
      pfVar17 = (float *)((long)pfVar17 +
                         (-(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2)
                         );
    } while (uVar29 != param_5);
  }
  uStack_1f8 = local_160[5];
  local_200 = local_160[4];
  uStack_1e8 = local_160[7];
  uStack_1f0 = local_160[6];
  local_220[1] = local_160[1];
  local_220[0] = local_160[0];
  local_220[3] = local_160[3];
  local_220[2] = local_160[2];
  uStack_1b8 = local_160[0xd];
  local_1c0 = local_160[0xc];
  uStack_1a8 = local_160[0xf];
  uStack_1b0 = local_160[0xe];
  uStack_1d8 = local_160[9];
  local_1e0 = local_160[8];
  uStack_1c8 = local_160[0xb];
  uStack_1d0 = local_160[10];
  uStack_178 = local_160[0x15];
  local_180 = local_160[0x14];
  uStack_168 = local_160[0x17];
  uStack_170 = local_160[0x16];
  uStack_198 = local_160[0x11];
  local_1a0 = local_160[0x10];
  uStack_188 = local_160[0x13];
  uStack_190 = local_160[0x12];
  local_2e8[0] = dVar44 + dVar44 * 9.999999747378752e-06 + 9.999999717180685e-10;
  local_3b0[0] = local_2e8[0];
  if (0 < (int)param_6) {
    dVar8 = (double)(long)iVar7;
    uVar35 = (ulong)param_5;
    local_490 = param_3 + -1;
    dVar46 = (double)param_1;
    uVar34 = -(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2;
    lVar19 = -8;
    uVar29 = 1;
    pdVar15 = &local_478;
    pdVar16 = local_3b0;
    dVar45 = 1.0;
    uVar14 = 0;
    local_484 = iVar7;
    local_480 = param_3;
    local_478 = dVar8;
    uVar31 = iVar7 - 1U;
    do {
      uVar33 = uVar29 >> 1;
      lVar11 = uVar33 * 2;
      uVar1 = uVar14 + 1;
      if (0 < (int)param_5) {
        uVar13 = 0;
        iVar30 = (int)uVar14;
        iVar32 = (iVar7 - 1U) - iVar30;
        lVar12 = (long)((iVar7 - iVar30) + -1);
        if (uVar14 == 0) {
          pfVar17 = param_3;
          do {
            pfVar21 = param_3 + uVar13 * (long)dVar8;
            fVar36 = *pfVar21;
            fVar39 = pfVar21[lVar12];
            lVar22 = 0;
            pfVar20 = pfVar17;
            do {
              local_2e8[lVar22] = local_2e8[lVar22] - (double)fVar36 * (double)*pfVar20;
              lVar26 = lVar22 + 1;
              local_3b0[lVar22] =
                   local_3b0[lVar22] - (double)fVar39 * (double)pfVar21[(int)(uVar31 + (int)lVar22)]
              ;
              lVar22 = lVar26;
              pfVar20 = pfVar20 + -1;
            } while (lVar26 != 1);
            uVar13 = uVar13 + 1;
            pfVar17 = (float *)((long)pfVar17 + uVar34);
          } while (uVar13 != uVar35);
        }
        else {
          pfVar17 = param_3 + local_484;
          uVar18 = uVar1 & 0xfffffffffffffffe;
          pfVar20 = local_480;
          pfVar21 = local_490;
          do {
            lVar22 = uVar13 * (long)dVar8;
            fVar36 = param_3[lVar22 + uVar14];
            fVar39 = param_3[lVar22 + lVar12];
            dVar4 = (double)fVar36;
            dVar47 = (double)fVar39;
            uVar25 = 0;
            pfVar27 = pfVar21;
            do {
              fVar42 = *pfVar27;
              local_160[uVar25] = local_160[uVar25] - (double)(fVar36 * fVar42);
              dVar4 = dVar4 + local_470[uVar25] * (double)fVar42;
              uVar2 = uVar25 + 1;
              dVar47 = dVar47 + local_470[uVar25] * (double)pfVar17[uVar25];
              local_220[uVar25] = local_220[uVar25] - (double)(fVar39 * pfVar17[uVar25]);
              uVar25 = uVar2;
              pfVar27 = pfVar27 + -1;
            } while (uVar14 != uVar2);
            if (uVar1 < 2 || (iVar32 + iVar30 < iVar32 || uVar14 >> 0x20 != 0)) {
              uVar25 = 0;
              pfVar27 = pfVar20;
LAB_00f0eb00:
              do {
                local_2e8[uVar25] = local_2e8[uVar25] - dVar4 * (double)*pfVar27;
                uVar2 = uVar25 + 1;
                local_3b0[uVar25] =
                     local_3b0[uVar25] -
                     dVar47 * (double)param_3[lVar22 + (int)(uVar31 + (int)uVar25)];
                uVar25 = uVar2;
                pfVar27 = pfVar27 + -1;
              } while (uVar14 + 1 != uVar2);
            }
            else {
              lVar24 = 0;
              pdVar9 = local_2e8;
              pdVar10 = local_3b0;
              lVar26 = lVar11;
              uVar23 = uVar31;
              do {
                puVar3 = (undefined8 *)((long)pfVar21 + lVar24);
                lVar24 = lVar24 + -8;
                lVar26 = lVar26 + -2;
                uVar43 = NEON_rev64(*puVar3,4);
                pdVar9[1] = pdVar9[1] - dVar4 * (double)(float)((ulong)uVar43 >> 0x20);
                *pdVar9 = *pdVar9 - dVar4 * (double)(float)uVar43;
                uVar43 = *(undefined8 *)
                          ((long)param_3 +
                          (-(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2) +
                          lVar22 * 4);
                uVar23 = uVar23 + 2;
                pdVar10[1] = pdVar10[1] - dVar47 * (double)(float)((ulong)uVar43 >> 0x20);
                *pdVar10 = *pdVar10 - dVar47 * (double)(float)uVar43;
                pdVar9 = pdVar9 + 2;
                pdVar10 = pdVar10 + 2;
              } while (lVar26 != 0);
              dVar8 = local_478;
              if (uVar1 != uVar18) {
                pfVar27 = pfVar20 + -uVar18;
                uVar25 = uVar18;
                goto LAB_00f0eb00;
              }
            }
            uVar13 = uVar13 + 1;
            pfVar21 = (float *)((long)pfVar21 + uVar34);
            pfVar17 = (float *)((long)pfVar17 + uVar34);
            pfVar20 = (float *)((long)pfVar20 + uVar34);
          } while (uVar13 != uVar35);
        }
      }
      dVar4 = local_160[uVar14];
      dVar47 = local_220[uVar14];
      if (uVar14 != 0) {
        pdVar9 = local_470;
        lVar12 = lVar19;
        do {
          bVar6 = lVar12 != 0;
          dVar4 = dVar4 + *pdVar9 * *(double *)((long)local_220 + lVar12);
          dVar47 = dVar47 + *pdVar9 * *(double *)((long)local_160 + lVar12);
          pdVar9 = pdVar9 + 1;
          lVar12 = lVar12 + -8;
        } while (bVar6);
      }
      uVar13 = uVar14 + 1;
      local_2e8[uVar13] = dVar4;
      local_3b0[uVar13] = dVar47;
      dVar5 = local_2e8[0];
      dVar4 = local_3b0[0];
      dVar38 = local_2e8[0];
      if (uVar14 != 0) {
        uVar18 = 0;
        pdVar9 = pdVar16;
        do {
          dVar37 = local_470[uVar18];
          lVar12 = uVar18 + 1;
          pdVar10 = local_2e8 + 1 + uVar18;
          uVar18 = uVar18 + 1;
          dVar47 = dVar47 + dVar37 * *pdVar9;
          dVar4 = dVar4 + dVar37 * local_3b0[lVar12];
          dVar38 = dVar38 + dVar37 * *pdVar10;
          pdVar9 = pdVar9 + -1;
        } while (uVar14 != uVar18);
      }
      dVar4 = (dVar47 * -2.0) / (dVar38 + dVar4);
      dVar38 = dVar45 * (1.0 - dVar4 * dVar4);
      uVar23 = (uint)uVar13;
      if (dVar38 <= dVar46) {
        dVar4 = 1.0 - dVar46 / dVar45;
        dVar45 = SQRT(dVar4);
        if (NAN(dVar45)) {
          dVar45 = sqrt(dVar4);
          dVar8 = local_478;
        }
        dVar4 = -dVar45;
        if (dVar47 <= 0.0) {
          dVar4 = dVar45;
        }
        bVar6 = true;
        dVar45 = dVar46;
      }
      else {
        bVar6 = false;
        dVar45 = dVar38;
      }
      if (1 < uVar23) {
        pdVar9 = local_470;
        pdVar10 = pdVar15;
        do {
          dVar47 = *pdVar10;
          dVar38 = *pdVar9;
          uVar33 = uVar33 - 1;
          *pdVar9 = dVar38 + dVar4 * dVar47;
          *pdVar10 = dVar47 + dVar4 * dVar38;
          pdVar9 = pdVar9 + 1;
          pdVar10 = pdVar10 + -1;
        } while (uVar33 != 0);
      }
      local_470[uVar14] = dVar4;
      if (bVar6) {
        if ((int)uVar23 < (int)param_6) {
          memset(local_470 + (uVar13 & 0xffffffff),0,(ulong)(~uVar23 + param_6) * 8 + 8);
        }
        if ((int)param_6 < 1) goto LAB_00f0f050;
        if (param_6 < 4) {
          uVar14 = 0;
          goto LAB_00f0f028;
        }
        uVar14 = uVar28 & 0xfffffffc;
        pdVar16 = local_470 + 2;
        pfVar17 = param_2 + 2;
        uVar29 = uVar14;
        do {
          pdVar15 = pdVar16 + -2;
          pdVar9 = pdVar16 + -1;
          dVar46 = pdVar16[1];
          dVar8 = *pdVar16;
          pdVar16 = pdVar16 + 4;
          uVar29 = uVar29 - 4;
          *(ulong *)(pfVar17 + -2) = CONCAT44(-(float)*pdVar9,-(float)*pdVar15);
          *(ulong *)pfVar17 = CONCAT44(-(float)dVar46,-(float)dVar8);
          pfVar17 = pfVar17 + 4;
        } while (uVar29 != 0);
        if (uVar14 != uVar28) {
LAB_00f0f028:
          lVar19 = uVar28 - uVar14;
          pfVar17 = param_2 + uVar14;
          pdVar16 = local_470 + uVar14;
          do {
            lVar19 = lVar19 + -1;
            *pfVar17 = -(float)*pdVar16;
            pfVar17 = pfVar17 + 1;
            pdVar16 = pdVar16 + 1;
          } while (lVar19 != 0);
        }
LAB_00f0f050:
        if (0 < (int)param_5) {
          do {
            dVar8 = (double)FUN_00f0d8fc(param_3,uVar28);
            dVar44 = dVar44 - dVar8;
            uVar35 = uVar35 - 1;
            param_3 = (float *)((long)param_3 +
                               (-(param_4 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (param_4 & 0xffffffff) << 2));
          } while (uVar35 != 0);
        }
        local_2e8[0] = dVar45 * dVar44;
        goto LAB_00f0f08c;
      }
      local_2e8[0] = dVar5 + dVar4 * local_3b0[uVar13];
      local_3b0[uVar13] = local_3b0[uVar13] + dVar4 * dVar5;
      if (uVar1 < 2) {
        uVar33 = 1;
LAB_00f0eea0:
        pdVar9 = local_2e8 + uVar33;
        lVar11 = -uVar33;
        do {
          dVar38 = pdVar16[lVar11 + 1];
          dVar47 = *pdVar9;
          lVar12 = lVar11 + -1;
          *pdVar9 = dVar47 + dVar4 * dVar38;
          pdVar16[lVar11 + 1] = dVar38 + dVar4 * dVar47;
          pdVar9 = pdVar9 + 1;
          lVar11 = lVar12;
        } while (uVar14 + lVar12 != -2);
      }
      else {
        uVar33 = uVar1 | 1;
        lVar12 = -8;
        pdVar9 = local_2e8 + 1;
        do {
          lVar11 = lVar11 + -2;
          auVar40 = NEON_ext(*(undefined1 (*) [16])((long)pdVar16 + lVar12),
                             *(undefined1 (*) [16])((long)pdVar16 + lVar12),8,1);
          auVar41._0_8_ = auVar40._0_8_ + dVar4 * *pdVar9;
          auVar41._8_8_ = auVar40._8_8_ + dVar4 * pdVar9[1];
          auVar41 = NEON_ext(auVar41,auVar41,8,1);
          pdVar9[1] = pdVar9[1] + dVar4 * auVar40._8_8_;
          *pdVar9 = *pdVar9 + dVar4 * auVar40._0_8_;
          ((undefined8 *)((long)pdVar16 + lVar12))[1] = auVar41._8_8_;
          *(undefined8 *)((long)pdVar16 + lVar12) = auVar41._0_8_;
          lVar12 = lVar12 + -0x10;
          pdVar9 = pdVar9 + 2;
        } while (lVar11 != 0);
        if (uVar1 != (uVar1 & 0xfffffffffffffffe)) goto LAB_00f0eea0;
      }
      uVar29 = uVar29 + 1;
      uVar31 = uVar31 - 1;
      lVar19 = lVar19 + 8;
      local_490 = local_490 + 1;
      pdVar16 = pdVar16 + 1;
      pdVar15 = pdVar15 + 1;
      local_484 = local_484 + -1;
      local_480 = local_480 + 1;
      uVar14 = uVar13;
    } while ((long)uVar13 < (long)(int)param_6);
    if (0 < (int)param_6) {
      dVar45 = 1.0;
      pdVar16 = local_2e8;
      pdVar15 = local_470;
      do {
        pdVar16 = pdVar16 + 1;
        dVar8 = *pdVar15;
        uVar28 = uVar28 - 1;
        local_2e8[0] = local_2e8[0] + dVar8 * *pdVar16;
        dVar45 = dVar45 + dVar8 * dVar8;
        *param_2 = -(float)dVar8;
        pdVar15 = pdVar15 + 1;
        param_2 = param_2 + 1;
      } while (uVar28 != 0);
      goto LAB_00f0ef80;
    }
  }
  dVar45 = 1.0;
LAB_00f0ef80:
  local_2e8[0] = local_2e8[0] - dVar44 * 9.999999747378752e-06 * dVar45;
LAB_00f0f08c:
  return (float)local_2e8[0];
}

