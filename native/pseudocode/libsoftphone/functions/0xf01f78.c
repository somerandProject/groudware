// rea decompile_all
// name: FUN_00f01f78
// address: 0xf01f78
// body: available
// range: 0xf01f78-0xf02f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f01f78(ushort *param_1,long param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  int *piVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  int *piVar24;
  int *piVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int iVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  long lVar37;
  ulong uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  int iVar45;
  int iVar46;
  int iVar47;
  ulong local_100;
  int *local_d8 [2];
  int local_c8 [2];
  undefined8 local_c0;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_94 [2];
  undefined8 local_8c;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  
  uVar38 = (ulong)param_3;
  uVar4 = (int)param_3 >> 1;
  uVar19 = (long)(uVar38 << 0x20) >> 0x21;
  iVar16 = 0x10000;
  uVar21 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
  local_d8[0] = local_94;
  local_d8[1] = local_c8;
  *(undefined4 *)((long)local_94 + uVar21) = 0x10000;
  *(undefined4 *)((long)local_c8 + uVar21) = 0x10000;
  if (1 < (int)param_3) {
    uVar21 = uVar19 & 0xffffffff;
    if (uVar4 < 4) {
      uVar17 = 0;
LAB_00f02054:
      lVar14 = uVar21 - uVar17;
      iVar16 = (uVar4 - 1) - (int)uVar17;
      piVar25 = (int *)(param_2 + (uVar17 + uVar19) * 4);
      piVar18 = local_c8 + uVar17;
      piVar24 = local_94 + uVar17;
      do {
        iVar46 = *(int *)(param_2 + (long)iVar16 * 4);
        iVar45 = *piVar25;
        lVar14 = lVar14 + -1;
        iVar16 = iVar16 + -1;
        *piVar18 = iVar45 - iVar46;
        *piVar24 = -(iVar46 + iVar45);
        piVar25 = piVar25 + 1;
        piVar18 = piVar18 + 1;
        piVar24 = piVar24 + 1;
      } while (lVar14 != 0);
    }
    else {
      uVar22 = uVar21 - 1;
      uVar17 = 0;
      if (((int)uVar4 <= (int)(uVar4 + ~(uint)uVar22)) || (uVar22 >> 0x20 != 0)) goto LAB_00f02054;
      uVar17 = uVar19 & 0xfffffffc;
      puVar26 = (undefined8 *)(param_2 + uVar19 * 4);
      piVar25 = local_94;
      piVar18 = local_c8;
      uVar40 = uVar17;
      do {
        uVar23 = uVar22 & 0xffffffff;
        uVar28 = uVar22 >> 0x1f;
        uVar40 = uVar40 - 4;
        uVar22 = (ulong)((int)uVar22 - 4);
        auVar43 = NEON_rev64(*(undefined1 (*) [16])
                              (param_2 + -0xc + (-(uVar28 & 1) & 0xfffffffc00000000 | uVar23 << 2)),
                             4);
        auVar43 = NEON_ext(auVar43,auVar43,8,1);
        iVar16 = (int)*puVar26;
        iVar45 = (int)((ulong)*puVar26 >> 0x20);
        iVar46 = (int)puVar26[1];
        iVar47 = (int)((ulong)puVar26[1] >> 0x20);
        auVar42._0_8_ = CONCAT44(iVar45 - auVar43._4_4_,iVar16 - auVar43._0_4_);
        auVar42._8_4_ = iVar46 - auVar43._8_4_;
        auVar42._12_4_ = iVar47 - auVar43._12_4_;
        *(long *)(piVar18 + 2) = auVar42._8_8_;
        *(undefined8 *)piVar18 = auVar42._0_8_;
        *(ulong *)(piVar25 + 2) = CONCAT44(-(auVar43._12_4_ + iVar47),-(auVar43._8_4_ + iVar46));
        *(ulong *)piVar25 = CONCAT44(-(auVar43._4_4_ + iVar45),-(auVar43._0_4_ + iVar16));
        puVar26 = puVar26 + 2;
        piVar25 = piVar25 + 4;
        piVar18 = piVar18 + 4;
      } while (uVar40 != 0);
      if (uVar17 != uVar21) goto LAB_00f02054;
    }
    iVar45 = local_94[uVar19];
    iVar16 = local_c8[uVar19];
    uVar21 = uVar19;
    do {
      uVar17 = uVar21 - 1;
      iVar45 = local_94[uVar17] - iVar45;
      iVar16 = local_c8[uVar17] + iVar16;
      local_94[uVar17] = iVar45;
      local_c8[uVar17] = iVar16;
      bVar2 = 1 < (long)uVar21;
      uVar21 = uVar17;
    } while (bVar2);
    if ((int)param_3 < 4) {
      iVar16 = local_94[uVar19];
    }
    else {
      uVar22 = uVar19 - 2;
      lVar14 = 0;
      uVar21 = 2;
      uVar17 = uVar22;
      do {
        if ((long)uVar21 < (long)uVar19) {
          uVar28 = uVar22 - lVar14;
          uVar40 = uVar19;
          if (1 < uVar28) {
            uVar40 = uVar17 & 0xfffffffffffffffe;
            piVar25 = local_94 + (uVar19 - 3);
            do {
              uVar40 = uVar40 - 2;
              *(ulong *)piVar25 =
                   CONCAT44((int)((ulong)*(undefined8 *)piVar25 >> 0x20) -
                            (int)((ulong)*(undefined8 *)(piVar25 + 2) >> 0x20),
                            (int)*(undefined8 *)piVar25 - (int)*(undefined8 *)(piVar25 + 2));
              piVar25 = piVar25 + -2;
            } while (uVar40 != 0);
            uVar40 = uVar19 - (uVar28 & 0xfffffffffffffffe);
            if (uVar28 == (uVar28 & 0xfffffffffffffffe)) goto LAB_00f021e0;
          }
          do {
            uVar28 = uVar40 - 1;
            local_94[uVar40 - 2] = local_94[uVar40 - 2] - local_94[uVar40];
            uVar40 = uVar28;
          } while ((long)uVar21 < (long)uVar28);
        }
LAB_00f021e0:
        uVar40 = uVar21 + 1;
        lVar14 = lVar14 + 1;
        uVar17 = uVar17 - 1;
        local_94[uVar21 - 2] = local_94[uVar21 - 2] + local_94[uVar21] * -2;
        uVar21 = uVar40;
      } while (uVar40 != uVar4 + 1);
      lVar14 = 0;
      uVar21 = 2;
      uVar17 = uVar22;
      do {
        if ((long)uVar21 < (long)uVar19) {
          uVar28 = uVar22 - lVar14;
          uVar40 = uVar19;
          if (1 < uVar28) {
            uVar40 = uVar17 & 0xfffffffffffffffe;
            piVar25 = local_c8 + (uVar19 - 3);
            do {
              uVar40 = uVar40 - 2;
              *(ulong *)piVar25 =
                   CONCAT44((int)((ulong)*(undefined8 *)piVar25 >> 0x20) -
                            (int)((ulong)*(undefined8 *)(piVar25 + 2) >> 0x20),
                            (int)*(undefined8 *)piVar25 - (int)*(undefined8 *)(piVar25 + 2));
              piVar25 = piVar25 + -2;
            } while (uVar40 != 0);
            uVar40 = uVar19 - (uVar28 & 0xfffffffffffffffe);
            if (uVar28 == (uVar28 & 0xfffffffffffffffe)) goto LAB_00f02284;
          }
          do {
            uVar28 = uVar40 - 1;
            local_c8[uVar40 - 2] = local_c8[uVar40 - 2] - local_c8[uVar40];
            uVar40 = uVar28;
          } while ((long)uVar21 < (long)uVar28);
        }
LAB_00f02284:
        uVar40 = uVar21 + 1;
        lVar14 = lVar14 + 1;
        uVar17 = uVar17 - 1;
        local_c8[uVar21 - 2] = local_c8[uVar21 - 2] + local_c8[uVar21] * -2;
        uVar21 = uVar40;
      } while (uVar40 != uVar4 + 1);
      iVar16 = local_94[uVar19];
      if (uVar4 == 8) {
        iVar16 = local_94[0] +
                 (int)((ulong)((long)(local_94[1] +
                                     (int)((ulong)((long)((int)local_8c +
                                                         (int)((ulong)((long)(local_8c._4_4_ +
                                                                             (int)((ulong)((long)(
                                                  local_84 +
                                                  (int)((ulong)((long)(local_80 +
                                                                      (int)((ulong)((long)(local_7c 
                                                  + (int)((ulong)((long)(local_78 +
                                                                        (int)((ulong)((long)iVar16 *
                                                                                     0x20000) >>
                                                                             0x10)) * 0x20000) >>
                                                         0x10)) * 0x20000) >> 0x10)) * 0x20000) >>
                                                  0x10)) * 0x20000) >> 0x10)) * 0x20000) >> 0x10)) *
                                                  0x20000) >> 0x10)) * 0x20000) >> 0x10);
        bVar2 = true;
        goto joined_r0x00f0214c;
      }
    }
  }
  uVar21 = uVar19;
  if (1 < (int)param_3) {
    do {
      iVar16 = local_94[uVar21 - 1] + (int)((ulong)((long)iVar16 * 0x20000) >> 0x10);
      bVar2 = 1 < (long)uVar21;
      uVar21 = uVar21 - 1;
    } while (bVar2);
  }
  bVar2 = false;
joined_r0x00f0214c:
  if (iVar16 < 0) {
    *param_1 = 0;
    iVar16 = local_c8[uVar19];
    if (bVar2) {
      piVar25 = local_c8;
      uVar41 = 1;
      iVar16 = local_c8[0] +
               (int)((ulong)((long)(local_c8[1] +
                                   (int)((ulong)((long)((int)local_c0 +
                                                       (int)((ulong)((long)(local_c0._4_4_ +
                                                                           (int)((ulong)((long)(
                                                  local_b8 +
                                                  (int)((ulong)((long)(local_b4 +
                                                                      (int)((ulong)((long)(local_b0 
                                                  + (int)((ulong)((long)(local_ac +
                                                                        (int)((ulong)((long)iVar16 *
                                                                                     0x20000) >>
                                                                             0x10)) * 0x20000) >>
                                                         0x10)) * 0x20000) >> 0x10)) * 0x20000) >>
                                                  0x10)) * 0x20000) >> 0x10)) * 0x20000) >> 0x10)) *
                                                0x20000) >> 0x10)) * 0x20000) >> 0x10);
    }
    else if ((int)param_3 < 2) {
      uVar41 = 1;
      piVar25 = local_c8;
    }
    else {
      uVar41 = 1;
      uVar21 = uVar19;
      do {
        piVar25 = local_c8;
        iVar16 = piVar25[uVar21 - 1] + (int)((ulong)((long)iVar16 * 0x20000) >> 0x10);
        bVar1 = 1 < (long)uVar21;
        uVar21 = uVar21 - 1;
      } while (bVar1);
    }
  }
  else {
    uVar41 = 0;
    piVar25 = local_94;
  }
  local_100 = 0x2000;
  uVar17 = uVar19 & 0xfffffffc;
  lVar14 = uVar19 - 1;
  uVar22 = uVar19 & 0xffffffff;
  uVar21 = uVar22 - 1;
  uVar39 = 0;
  uVar40 = uVar19 - 2;
  do {
    uVar20 = 0;
    iVar45 = 1;
    uVar28 = local_100;
LAB_00f02588:
    iVar46 = piVar25[uVar19];
    lVar33 = (long)iVar46;
    do {
      iVar47 = (int)uVar28;
      sVar10 = (&DAT_002df9f2)[iVar45];
      lVar31 = (long)sVar10 * 0x10;
      if (bVar2) {
        iVar30 = (int)lVar31;
        iVar30 = *piVar25 +
                 (int)((ulong)((long)(piVar25[1] +
                                     (int)((ulong)((long)(piVar25[2] +
                                                         (int)((ulong)((long)(piVar25[3] +
                                                                             (int)((ulong)((long)(
                                                  piVar25[4] +
                                                  (int)((ulong)((long)(piVar25[5] +
                                                                      (int)((ulong)((long)(piVar25[6
                                                  ] + (int)((ulong)((long)(piVar25[7] +
                                                                          (int)((ulong)(iVar30 * 
                                                  lVar33) >> 0x10)) * (long)iVar30) >> 0x10)) *
                                                  (long)iVar30) >> 0x10)) * (long)iVar30) >> 0x10))
                                                  * (long)iVar30) >> 0x10)) * (long)iVar30) >> 0x10)
                                                  ) * (long)iVar30) >> 0x10)) * (long)iVar30) >>
                      0x10);
      }
      else {
        lVar37 = lVar14;
        iVar30 = iVar46;
        if (1 < (int)param_3) {
          do {
            lVar3 = lVar37 + 1;
            iVar30 = piVar25[lVar37] + (int)((ulong)(iVar30 * lVar31) >> 0x10);
            lVar37 = lVar37 + -1;
          } while (1 < lVar3);
        }
      }
      if (((iVar16 < 1) && ((int)uVar20 <= iVar30)) || ((-1 < iVar16 && (iVar30 <= (int)-uVar20))))
      goto LAB_00f02690;
      uVar20 = 0;
      uVar28 = (long)sVar10 & 0xffffffff;
      bVar1 = iVar45 < 0x80;
      iVar16 = iVar30;
      iVar45 = iVar45 + 1;
    } while (bVar1);
    if (0xf < uVar39) {
      iVar16 = 0;
      if (param_3 + 1 != 0) {
        iVar16 = 0x8000 / (int)(param_3 + 1);
      }
      *param_1 = (ushort)iVar16;
      if ((int)param_3 < 2) {
        return;
      }
      iVar16 = iVar16 << 1;
      param_1[1] = (ushort)iVar16;
      if (param_3 == 2) {
        return;
      }
      uVar19 = 2;
      do {
        iVar16 = (uint)*param_1 + iVar16;
        param_1[uVar19] = (ushort)iVar16;
        uVar19 = uVar19 + 1;
      } while (uVar38 != uVar19);
      return;
    }
    FUN_00ee9778(param_2,uVar38,0x10000 - (2 << (ulong)(uVar39 & 0x1f)));
    local_94[uVar19] = 0x10000;
    local_c8[uVar19] = 0x10000;
    if ((int)param_3 < 2) goto LAB_00f02d94;
    if (uVar4 < 4 || ((int)uVar4 <= (int)(uVar4 + ~(uint)uVar21) || uVar21 >> 0x20 != 0)) {
      uVar28 = 0;
      goto LAB_00f02bd4;
    }
    piVar25 = local_94;
    piVar18 = local_c8;
    uVar28 = uVar17;
    uVar23 = uVar21;
    puVar26 = (undefined8 *)(param_2 + uVar19 * 4);
    do {
      uVar27 = uVar23 & 0xffffffff;
      uVar29 = uVar23 >> 0x1f;
      uVar28 = uVar28 - 4;
      uVar23 = (ulong)((int)uVar23 - 4);
      auVar43 = NEON_rev64(*(undefined1 (*) [16])
                            (param_2 + -0xc + (-(uVar29 & 1) & 0xfffffffc00000000 | uVar27 << 2)),4)
      ;
      auVar43 = NEON_ext(auVar43,auVar43,8,1);
      iVar16 = (int)*puVar26;
      iVar45 = (int)((ulong)*puVar26 >> 0x20);
      iVar46 = (int)puVar26[1];
      iVar47 = (int)((ulong)puVar26[1] >> 0x20);
      auVar44._0_8_ = CONCAT44(iVar45 - auVar43._4_4_,iVar16 - auVar43._0_4_);
      auVar44._8_4_ = iVar46 - auVar43._8_4_;
      auVar44._12_4_ = iVar47 - auVar43._12_4_;
      *(long *)(piVar18 + 2) = auVar44._8_8_;
      *(undefined8 *)piVar18 = auVar44._0_8_;
      *(ulong *)(piVar25 + 2) = CONCAT44(-(auVar43._12_4_ + iVar47),-(auVar43._8_4_ + iVar46));
      *(ulong *)piVar25 = CONCAT44(-(auVar43._4_4_ + iVar45),-(auVar43._0_4_ + iVar16));
      piVar25 = piVar25 + 4;
      piVar18 = piVar18 + 4;
      puVar26 = puVar26 + 2;
    } while (uVar28 != 0);
    uVar28 = uVar17;
    if (uVar17 != uVar22) {
LAB_00f02bd4:
      lVar33 = uVar22 - uVar28;
      iVar16 = (uVar4 - 1) - (int)uVar28;
      piVar25 = (int *)(param_2 + (uVar19 + uVar28) * 4);
      piVar18 = local_c8 + uVar28;
      piVar24 = local_94 + uVar28;
      do {
        iVar46 = *(int *)(param_2 + (long)iVar16 * 4);
        iVar45 = *piVar25;
        lVar33 = lVar33 + -1;
        iVar16 = iVar16 + -1;
        *piVar18 = iVar45 - iVar46;
        *piVar24 = -(iVar46 + iVar45);
        piVar25 = piVar25 + 1;
        piVar18 = piVar18 + 1;
        piVar24 = piVar24 + 1;
      } while (lVar33 != 0);
    }
    iVar45 = local_94[uVar19];
    iVar16 = local_c8[uVar19];
    lVar33 = lVar14;
    do {
      lVar31 = lVar33 + 1;
      iVar45 = local_94[lVar33] - iVar45;
      iVar16 = local_c8[lVar33] + iVar16;
      local_94[lVar33] = iVar45;
      local_c8[lVar33] = iVar16;
      lVar33 = lVar33 + -1;
    } while (1 < lVar31);
    if (3 < (int)param_3) {
      lVar33 = 0;
      uVar28 = uVar40;
      uVar23 = 2;
      do {
        if ((long)uVar23 < (long)uVar19) {
          uVar27 = uVar40 - lVar33;
          uVar29 = uVar19;
          if (1 < uVar27) {
            uVar29 = uVar28 & 0xfffffffffffffffe;
            piVar25 = local_94 + (uVar19 - 3);
            do {
              uVar29 = uVar29 - 2;
              *(ulong *)piVar25 =
                   CONCAT44((int)((ulong)*(undefined8 *)piVar25 >> 0x20) -
                            (int)((ulong)*(undefined8 *)(piVar25 + 2) >> 0x20),
                            (int)*(undefined8 *)piVar25 - (int)*(undefined8 *)(piVar25 + 2));
              piVar25 = piVar25 + -2;
            } while (uVar29 != 0);
            uVar29 = uVar19 - (uVar27 & 0xfffffffffffffffe);
            if (uVar27 == (uVar27 & 0xfffffffffffffffe)) goto LAB_00f02cd4;
          }
          do {
            uVar27 = uVar29 - 1;
            local_94[uVar29 - 2] = local_94[uVar29 - 2] - local_94[uVar29];
            uVar29 = uVar27;
          } while ((long)uVar23 < (long)uVar27);
        }
LAB_00f02cd4:
        uVar29 = uVar23 + 1;
        lVar33 = lVar33 + 1;
        uVar28 = uVar28 - 1;
        local_94[uVar23 - 2] = local_94[uVar23 - 2] + local_94[uVar23] * -2;
        uVar23 = uVar29;
      } while (uVar29 != uVar4 + 1);
      lVar33 = 0;
      uVar28 = uVar40;
      uVar23 = 2;
      do {
        if ((long)uVar23 < (long)uVar19) {
          uVar27 = uVar40 - lVar33;
          uVar29 = uVar19;
          if (1 < uVar27) {
            uVar29 = uVar28 & 0xfffffffffffffffe;
            piVar25 = local_c8 + (uVar19 - 3);
            do {
              uVar29 = uVar29 - 2;
              *(ulong *)piVar25 =
                   CONCAT44((int)((ulong)*(undefined8 *)piVar25 >> 0x20) -
                            (int)((ulong)*(undefined8 *)(piVar25 + 2) >> 0x20),
                            (int)*(undefined8 *)piVar25 - (int)*(undefined8 *)(piVar25 + 2));
              piVar25 = piVar25 + -2;
            } while (uVar29 != 0);
            uVar29 = uVar19 - (uVar27 & 0xfffffffffffffffe);
            if (uVar27 == (uVar27 & 0xfffffffffffffffe)) goto LAB_00f02d6c;
          }
          do {
            uVar27 = uVar29 - 1;
            local_c8[uVar29 - 2] = local_c8[uVar29 - 2] - local_c8[uVar29];
            uVar29 = uVar27;
          } while ((long)uVar23 < (long)uVar27);
        }
LAB_00f02d6c:
        uVar29 = uVar23 + 1;
        lVar33 = lVar33 + 1;
        uVar28 = uVar28 - 1;
        local_c8[uVar23 - 2] = local_c8[uVar23 - 2] + local_c8[uVar23] * -2;
        uVar23 = uVar29;
      } while (uVar29 != uVar4 + 1);
    }
LAB_00f02d94:
    iVar16 = local_94[uVar19];
    uVar39 = uVar39 + 1;
    if (bVar2) {
      iVar16 = local_94[0] +
               (int)((ulong)((long)(local_94[1] +
                                   (int)((ulong)((long)((int)local_8c +
                                                       (int)((ulong)((long)(local_8c._4_4_ +
                                                                           (int)((ulong)((long)(
                                                  local_84 +
                                                  (int)((ulong)((long)(local_80 +
                                                                      (int)((ulong)((long)(local_7c 
                                                  + (int)((ulong)((long)(local_78 +
                                                                        (int)((ulong)((long)iVar16 *
                                                                                     0x20000) >>
                                                                             0x10)) * 0x20000) >>
                                                         0x10)) * 0x20000) >> 0x10)) * 0x20000) >>
                                                  0x10)) * 0x20000) >> 0x10)) * 0x20000) >> 0x10)) *
                                                0x20000) >> 0x10)) * 0x20000) >> 0x10);
    }
    else {
      lVar33 = lVar14;
      if (1 < (int)param_3) {
        do {
          piVar25 = local_94 + lVar33;
          lVar31 = lVar33 + 1;
          lVar33 = lVar33 + -1;
          iVar16 = *piVar25 + (int)((ulong)((long)iVar16 * 0x20000) >> 0x10);
        } while (1 < lVar31);
      }
    }
    uVar41 = 0;
    piVar25 = local_94;
    if (iVar16 < 0) {
      *param_1 = 0;
      iVar16 = local_c8[uVar19];
      if (bVar2) {
        piVar25 = local_c8;
        iVar16 = local_c8[0] +
                 (int)((ulong)((long)(local_c8[1] +
                                     (int)((ulong)((long)((int)local_c0 +
                                                         (int)((ulong)((long)(local_c0._4_4_ +
                                                                             (int)((ulong)((long)(
                                                  local_b8 +
                                                  (int)((ulong)((long)(local_b4 +
                                                                      (int)((ulong)((long)(local_b0 
                                                  + (int)((ulong)((long)(local_ac +
                                                                        (int)((ulong)((long)iVar16 *
                                                                                     0x20000) >>
                                                                             0x10)) * 0x20000) >>
                                                         0x10)) * 0x20000) >> 0x10)) * 0x20000) >>
                                                  0x10)) * 0x20000) >> 0x10)) * 0x20000) >> 0x10)) *
                                                  0x20000) >> 0x10)) * 0x20000) >> 0x10);
        uVar41 = 1;
      }
      else {
        uVar41 = 1;
        piVar25 = local_c8;
        lVar33 = lVar14;
        if (1 < (int)param_3) {
          do {
            piVar18 = piVar25 + lVar33;
            lVar31 = lVar33 + 1;
            lVar33 = lVar33 + -1;
            iVar16 = *piVar18 + (int)((ulong)((long)iVar16 * 0x20000) >> 0x10);
            uVar41 = 1;
          } while (1 < lVar31);
        }
      }
    }
  } while( true );
LAB_00f02690:
  uVar20 = (uint)(iVar30 == 0);
  uVar15 = iVar47 + sVar10;
  if (bVar2) {
    iVar46 = (uVar15 & 1) + ((int)uVar15 >> 1);
    iVar36 = piVar25[6];
    iVar6 = piVar25[7];
    iVar13 = iVar46 * 0x10;
    iVar35 = piVar25[4];
    iVar7 = piVar25[5];
    iVar5 = piVar25[2];
    iVar8 = piVar25[3];
    iVar32 = *piVar25;
    iVar9 = piVar25[1];
    iVar13 = iVar32 + (int)((ulong)((long)(iVar9 + (int)((ulong)((long)(iVar5 + (int)((ulong)((long)
                                                  (iVar8 + (int)((ulong)((long)(iVar35 + (int)((
                                                  ulong)((long)(iVar7 + (int)((ulong)((long)(iVar36 
                                                  + (int)((ulong)((long)(iVar6 + (int)((ulong)(
                                                  iVar13 * lVar33) >> 0x10)) * (long)iVar13) >> 0x10
                                                  )) * (long)iVar13) >> 0x10)) * (long)iVar13) >>
                                                  0x10)) * (long)iVar13) >> 0x10)) * (long)iVar13)
                                                  >> 0x10)) * (long)iVar13) >> 0x10)) * (long)iVar13
                                   ) >> 0x10);
    if ((iVar16 < 1) && (-1 < iVar13)) {
      uVar15 = 0xffffff00;
    }
    else {
      uVar15 = 0xffffff00;
      if (iVar16 < 0 || 0 < iVar13) {
        uVar15 = 0xffffff80;
        iVar13 = iVar30;
        iVar16 = iVar13;
        iVar46 = (int)sVar10;
        iVar47 = iVar46;
      }
    }
    iVar30 = (iVar46 + iVar47 & 1U) + (iVar46 + iVar47 >> 1);
    iVar11 = iVar30 * 0x10;
    iVar11 = iVar32 + (int)((ulong)((long)(iVar9 + (int)((ulong)((long)(iVar5 + (int)((ulong)((long)
                                                  (iVar8 + (int)((ulong)((long)(iVar35 + (int)((
                                                  ulong)((long)(iVar7 + (int)((ulong)((long)(iVar36 
                                                  + (int)((ulong)((long)(iVar6 + (int)((ulong)(
                                                  iVar11 * lVar33) >> 0x10)) * (long)iVar11) >> 0x10
                                                  )) * (long)iVar11) >> 0x10)) * (long)iVar11) >>
                                                  0x10)) * (long)iVar11) >> 0x10)) * (long)iVar11)
                                                  >> 0x10)) * (long)iVar11) >> 0x10)) * (long)iVar11
                                   ) >> 0x10);
    iVar34 = iVar11;
    if ((0 < iVar16) || (iVar11 < 0)) {
      iVar12 = iVar30;
      if (iVar16 < 0 || 0 < iVar11) {
        iVar34 = iVar13;
        iVar16 = iVar11;
        iVar12 = iVar46;
        iVar47 = iVar30;
        uVar15 = uVar15 | 0x40;
      }
      iVar30 = iVar12;
    }
    iVar46 = ((iVar30 + iVar47 & 1U) + ((uint)(iVar30 + iVar47) >> 1)) * 0x10;
    iVar32 = iVar32 + (int)((ulong)((long)(iVar9 + (int)((ulong)((long)(iVar5 + (int)((ulong)((long)
                                                  (iVar8 + (int)((ulong)((long)(iVar35 + (int)((
                                                  ulong)((long)(iVar7 + (int)((ulong)((long)(iVar36 
                                                  + (int)((ulong)((long)(iVar6 + (int)((ulong)(
                                                  iVar46 * lVar33) >> 0x10)) * (long)iVar46) >> 0x10
                                                  )) * (long)iVar46) >> 0x10)) * (long)iVar46) >>
                                                  0x10)) * (long)iVar46) >> 0x10)) * (long)iVar46)
                                                  >> 0x10)) * (long)iVar46) >> 0x10)) * (long)iVar46
                                   ) >> 0x10);
    if ((0 < iVar16) || (iVar32 < 0)) {
      iVar46 = iVar32;
      if (iVar16 < 0 || 0 < iVar32) {
        iVar46 = iVar34;
        iVar16 = iVar32;
        uVar15 = uVar15 + 0x20;
      }
      iVar32 = iVar46;
    }
  }
  else {
    iVar32 = (uVar15 & 1) + ((int)uVar15 >> 1);
    iVar13 = iVar46;
    if (1 < (int)param_3) {
      lVar33 = lVar14;
      do {
        piVar18 = piVar25 + lVar33;
        lVar31 = lVar33 + 1;
        lVar33 = lVar33 + -1;
        iVar13 = *piVar18 + (int)((ulong)((long)iVar13 * (long)(iVar32 * 0x10)) >> 0x10);
      } while (1 < lVar31);
    }
    iVar36 = iVar13;
    if ((iVar16 < 1) && (-1 < iVar13)) {
      uVar15 = 0xffffff00;
    }
    else {
      uVar15 = 0xffffff00;
      iVar35 = iVar32;
      if (iVar16 < 0 || 0 < iVar13) {
        uVar15 = 0xffffff80;
        iVar36 = iVar30;
        iVar16 = iVar13;
        iVar35 = (int)sVar10;
        iVar47 = iVar32;
      }
      iVar32 = iVar35;
    }
    iVar30 = (iVar32 + iVar47 & 1U) + (iVar32 + iVar47 >> 1);
    iVar13 = iVar46;
    if (1 < (int)param_3) {
      lVar33 = lVar14;
      do {
        piVar18 = piVar25 + lVar33;
        lVar31 = lVar33 + 1;
        lVar33 = lVar33 + -1;
        iVar13 = *piVar18 + (int)((ulong)((long)iVar13 * (long)(iVar30 * 0x10)) >> 0x10);
      } while (1 < lVar31);
    }
    iVar35 = iVar13;
    if ((0 < iVar16) || (iVar13 < 0)) {
      iVar5 = iVar30;
      if (iVar16 < 0 || 0 < iVar13) {
        iVar35 = iVar36;
        iVar16 = iVar13;
        iVar5 = iVar32;
        iVar47 = iVar30;
        uVar15 = uVar15 | 0x40;
      }
      iVar30 = iVar5;
    }
    if (1 < (int)param_3) {
      lVar33 = lVar14;
      do {
        piVar18 = piVar25 + lVar33;
        lVar31 = lVar33 + 1;
        lVar33 = lVar33 + -1;
        iVar46 = *piVar18 +
                 (int)((ulong)((long)iVar46 *
                              (long)(int)(((iVar30 + iVar47 & 1U) + ((uint)(iVar30 + iVar47) >> 1))
                                         * 0x10)) >> 0x10);
      } while (1 < lVar31);
    }
    iVar32 = iVar46;
    if ((0 < iVar16) || (iVar46 < 0)) {
      if (iVar16 < 0 || 0 < iVar46) {
        iVar32 = iVar35;
        iVar16 = iVar46;
        uVar15 = uVar15 + 0x20;
      }
    }
  }
  iVar46 = -iVar16;
  if (-1 < iVar16) {
    iVar46 = iVar16;
  }
  iVar32 = iVar16 - iVar32;
  if (iVar46 < 0x10000) {
    if (iVar32 == 0) goto LAB_00f0297c;
    iVar46 = 0;
    if (iVar32 != 0) {
      iVar46 = ((iVar32 >> 1) + iVar16 * 0x20) / iVar32;
    }
  }
  else {
    iVar46 = 0;
    if (iVar32 >> 5 != 0) {
      iVar46 = iVar16 / (iVar32 >> 5);
    }
  }
  uVar15 = iVar46 + uVar15;
LAB_00f0297c:
  iVar16 = uVar15 + iVar45 * 0x100;
  if (0x7ffe < iVar16) {
    iVar16 = 0x7fff;
  }
  param_1[(int)uVar41] = (ushort)iVar16;
  uVar41 = uVar41 + 1;
  if ((int)param_3 <= (int)uVar41) {
    return;
  }
  piVar25 = local_d8[uVar41 & 1];
  uVar28 = (ulong)*(short *)(&UNK_002df9f0 + (long)iVar45 * 2);
  iVar16 = 0x1000 - (uVar41 * 0x1000 & 0x2000);
  goto LAB_00f02588;
}

