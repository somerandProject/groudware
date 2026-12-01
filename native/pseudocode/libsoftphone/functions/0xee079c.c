// rea decompile_all
// name: FUN_00ee079c
// address: 0xee079c
// body: available
// range: 0xee079c-0xee0b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00ee079c(float *param_1,int *param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  int *piVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  float *__s;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  int iVar33;
  float fVar34;
  int iVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  ulong uVar39;
  undefined8 uVar40;
  int iVar41;
  ulong uVar42;
  undefined8 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  int iVar48;
  ulong uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  float fVar55;
  float afStack_250 [128];
  
  uVar10 = (ulong)param_4 * 4 + 0xf & 0x7fffffff0;
  __s = (float *)((long)afStack_250 + (0x200 - uVar10));
  uVar14 = param_4;
  if ((int)param_4 < 2) {
    uVar14 = 1;
  }
  uVar20 = (ulong)(int)param_4;
  memset(__s,0,(ulong)uVar14 << 2);
  uVar3 = uVar20;
  if ((long)uVar20 < 2) {
    uVar3 = 1;
  }
  if (uVar3 < 8) {
    uVar11 = 0;
LAB_00ee0880:
    do {
      fVar21 = param_1[uVar11];
      uVar3 = uVar11 + 1;
      *(uint *)((long)__s + (uVar11 * 4 - uVar10)) = (uint)(fVar21 < 0.0);
      param_1[uVar11] = ABS(fVar21);
      param_2[uVar11] = 0;
      uVar11 = uVar3;
    } while ((long)uVar3 < (long)uVar20);
  }
  else {
    uVar11 = uVar3 & 0x7ffffffffffffff8;
    pfVar16 = param_1 + 4;
    puVar18 = (ulong *)((long)__s + (0x10 - uVar10));
    piVar17 = param_2 + 4;
    uVar13 = uVar11;
    do {
      uVar13 = uVar13 - 8;
      fVar21 = (float)*(undefined8 *)(pfVar16 + -4);
      iVar15 = -(uint)(fVar21 < 0.0);
      fVar23 = (float)((ulong)*(undefined8 *)(pfVar16 + -4) >> 0x20);
      fVar22 = (float)*(undefined8 *)(pfVar16 + -2);
      iVar41 = -(uint)(fVar22 < 0.0);
      fVar26 = (float)((ulong)*(undefined8 *)(pfVar16 + -2) >> 0x20);
      fVar38 = (float)*(undefined8 *)pfVar16;
      fVar55 = (float)((ulong)*(undefined8 *)pfVar16 >> 0x20);
      fVar34 = (float)*(undefined8 *)(pfVar16 + 2);
      iVar48 = -(uint)(fVar34 < 0.0);
      fVar36 = (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20);
      uVar39 = CONCAT71((int7)(CONCAT44(-(uint)(fVar23 < 0.0),iVar15) >> 8),(char)iVar15) &
               0xffffffffffffff01;
      uVar42 = CONCAT71((int7)(CONCAT44(-(uint)(fVar26 < 0.0),iVar41) >> 8),(char)iVar41) &
               0xffffffffffffff01;
      uVar49 = CONCAT71((int7)(CONCAT44(-(uint)(fVar36 < 0.0),iVar48) >> 8),(char)iVar48) &
               0xffffffffffffff01;
      puVar18[-1] = (ulong)CONCAT14((char)(uVar42 >> 0x20),(uint)(byte)uVar42) & 0x1ffffffff;
      puVar18[-2] = (ulong)CONCAT14((char)(uVar39 >> 0x20),(uint)(byte)uVar39) & 0x1ffffffff;
      puVar18[1] = (ulong)CONCAT14((char)(uVar49 >> 0x20),(uint)(byte)uVar49) & 0x1ffffffff;
      *puVar18 = (ulong)(CONCAT14(-(fVar55 < 0.0),(uint)(-(fVar38 < 0.0) & 1)) & 0x1ffffffff);
      *(ulong *)(pfVar16 + -2) = CONCAT44(ABS(fVar26),ABS(fVar22));
      *(ulong *)(pfVar16 + -4) = CONCAT44(ABS(fVar23),ABS(fVar21));
      *(ulong *)(pfVar16 + 2) = CONCAT44(ABS(fVar36),ABS(fVar34));
      *(ulong *)pfVar16 = CONCAT44(ABS(fVar55),ABS(fVar38));
      piVar17[-2] = 0;
      piVar17[-1] = 0;
      piVar17[-4] = 0;
      piVar17[-3] = 0;
      piVar17[2] = 0;
      piVar17[3] = 0;
      piVar17[0] = 0;
      piVar17[1] = 0;
      pfVar16 = pfVar16 + 8;
      puVar18 = puVar18 + 4;
      piVar17 = piVar17 + 8;
    } while (uVar13 != 0);
    if (uVar3 != uVar11) goto LAB_00ee0880;
  }
  fVar21 = 0.0;
  uVar3 = uVar20;
  if ((int)param_4 >> 1 < param_3) {
    lVar12 = 0;
    fVar22 = 0.0;
    do {
      pfVar16 = param_1 + lVar12;
      lVar12 = lVar12 + 1;
      fVar22 = fVar22 + *pfVar16;
    } while (lVar12 < (long)uVar20);
    if ((fVar22 <= 1e-15) || (64.0 <= fVar22)) {
      *param_1 = 1.0;
      uVar14 = param_4;
      if ((int)param_4 < 3) {
        uVar14 = 2;
      }
      memset(param_1 + 1,0,(ulong)(uVar14 - 1) << 2);
      fVar22 = 1.0;
    }
    fVar26 = (float)param_3;
    fVar21 = 0.0;
    fVar23 = 0.0;
    lVar12 = 0;
    do {
      lVar2 = lVar12 + 1;
      iVar15 = (int)((fVar26 + 0.8) * (1.0 / fVar22) * param_1[lVar12]);
      fVar38 = (float)iVar15;
      fVar21 = fVar21 + fVar38 * fVar38;
      fVar23 = fVar23 + param_1[lVar12] * fVar38;
      param_3 = param_3 - iVar15;
      param_2[lVar12] = iVar15;
      __s[lVar12] = fVar38 + fVar38;
      lVar12 = lVar2;
    } while (lVar2 < (long)uVar20);
    if ((int)(param_4 + 3) < param_3) {
LAB_00ee0998:
      fVar23 = (float)param_3;
      fVar21 = fVar21 + fVar23 * fVar23 + *__s * fVar23;
      *param_2 = *param_2 + param_3;
      if ((long)uVar20 < 2) {
        uVar3 = 1;
      }
      goto joined_r0x00ee0a90;
    }
  }
  else {
    fVar23 = 0.0;
    if ((int)(param_4 + 3) < param_3) goto LAB_00ee0998;
  }
  if (0 < param_3) {
    fVar22 = *param_1;
    iVar15 = 0;
    do {
      fVar21 = fVar21 + 1.0;
      uVar13 = 0;
      fVar26 = (fVar23 + fVar22) * (fVar23 + fVar22);
      uVar44 = SUB41(fVar26,0);
      uVar45 = (undefined1)((uint)fVar26 >> 8);
      uVar46 = (undefined1)((uint)fVar26 >> 0x10);
      uVar47 = (undefined1)((uint)fVar26 >> 0x18);
      lVar12 = 1;
      fVar26 = fVar21 + *__s;
      do {
        pfVar16 = __s + lVar12;
        fVar38 = (fVar23 + param_1[lVar12]) * (fVar23 + param_1[lVar12]);
        fVar55 = (float)CONCAT13(uVar47,CONCAT12(uVar46,CONCAT11(uVar45,uVar44))) *
                 (fVar21 + *pfVar16);
        uVar14 = (uint)lVar12;
        if (fVar26 * fVar38 <= fVar55) {
          uVar14 = (uint)uVar13;
        }
        uVar13 = (ulong)uVar14;
        lVar12 = lVar12 + 1;
        fVar34 = fVar21 + *pfVar16;
        uVar6 = SUB41(fVar38,0);
        uVar7 = (char)((uint)fVar38 >> 8);
        uVar8 = (char)((uint)fVar38 >> 0x10);
        uVar9 = (char)((uint)fVar38 >> 0x18);
        if (fVar26 * fVar38 <= fVar55) {
          fVar34 = fVar26;
          uVar6 = uVar44;
          uVar7 = uVar45;
          uVar8 = uVar46;
          uVar9 = uVar47;
        }
        uVar47 = uVar9;
        uVar46 = uVar8;
        uVar45 = uVar7;
        uVar44 = uVar6;
        fVar26 = fVar34;
      } while (lVar12 < (long)uVar20);
      uVar13 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
      fVar26 = *(float *)((long)__s + uVar13);
      fVar38 = *(float *)((long)param_1 + uVar13);
      iVar15 = iVar15 + 1;
      *(float *)((long)__s + uVar13) = fVar26 + 2.0;
      fVar23 = fVar23 + fVar38;
      fVar21 = fVar21 + fVar26;
      *(int *)((long)param_2 + uVar13) = *(int *)((long)param_2 + uVar13) + 1;
    } while (iVar15 != param_3);
  }
  if ((long)uVar20 < 2) {
    uVar3 = 1;
  }
joined_r0x00ee0a90:
  if (uVar3 < 8) {
    uVar13 = 0;
  }
  else {
    uVar13 = uVar3 & 0x7ffffffffffffff8;
    piVar17 = param_2 + 4;
    puVar19 = (undefined8 *)((long)__s + (0x10 - uVar10));
    uVar11 = uVar13;
    do {
      puVar1 = puVar19 + -2;
      puVar4 = puVar19 + -1;
      puVar5 = puVar19 + 1;
      uVar32 = *puVar19;
      uVar25 = *(undefined8 *)(piVar17 + -2);
      uVar24 = *(undefined8 *)(piVar17 + -4);
      uVar43 = *(undefined8 *)(piVar17 + 2);
      uVar40 = *(undefined8 *)piVar17;
      uVar11 = uVar11 - 8;
      puVar19 = puVar19 + 4;
      iVar27 = (int)*puVar1;
      iVar15 = -iVar27;
      iVar28 = (int)((ulong)*puVar1 >> 0x20);
      iVar41 = -iVar28;
      iVar29 = (int)*puVar4;
      iVar48 = -iVar29;
      iVar30 = (int)((ulong)*puVar4 >> 0x20);
      iVar50 = -iVar30;
      iVar31 = (int)uVar32;
      iVar51 = -iVar31;
      iVar33 = (int)((ulong)uVar32 >> 0x20);
      iVar52 = -iVar33;
      iVar35 = (int)*puVar5;
      iVar53 = -iVar35;
      iVar37 = (int)((ulong)*puVar5 >> 0x20);
      iVar54 = -iVar37;
      iVar15 = CONCAT13((byte)((ulong)uVar24 >> 0x18) ^ (byte)((uint)iVar15 >> 0x18),
                        CONCAT12((byte)((ulong)uVar24 >> 0x10) ^ (byte)((uint)iVar15 >> 0x10),
                                 CONCAT11((byte)((ulong)uVar24 >> 8) ^ (byte)((uint)iVar15 >> 8),
                                          (byte)uVar24 ^ (byte)iVar15)));
      iVar48 = CONCAT13((byte)((ulong)uVar25 >> 0x18) ^ (byte)((uint)iVar48 >> 0x18),
                        CONCAT12((byte)((ulong)uVar25 >> 0x10) ^ (byte)((uint)iVar48 >> 0x10),
                                 CONCAT11((byte)((ulong)uVar25 >> 8) ^ (byte)((uint)iVar48 >> 8),
                                          (byte)uVar25 ^ (byte)iVar48)));
      iVar51 = CONCAT13((byte)((ulong)uVar40 >> 0x18) ^ (byte)((uint)iVar51 >> 0x18),
                        CONCAT12((byte)((ulong)uVar40 >> 0x10) ^ (byte)((uint)iVar51 >> 0x10),
                                 CONCAT11((byte)((ulong)uVar40 >> 8) ^ (byte)((uint)iVar51 >> 8),
                                          (byte)uVar40 ^ (byte)iVar51)));
      iVar53 = CONCAT13((byte)((ulong)uVar43 >> 0x18) ^ (byte)((uint)iVar53 >> 0x18),
                        CONCAT12((byte)((ulong)uVar43 >> 0x10) ^ (byte)((uint)iVar53 >> 0x10),
                                 CONCAT11((byte)((ulong)uVar43 >> 8) ^ (byte)((uint)iVar53 >> 8),
                                          (byte)uVar43 ^ (byte)iVar53)));
      *(ulong *)(piVar17 + -2) =
           CONCAT44((int)(CONCAT17((byte)((ulong)uVar25 >> 0x38) ^ (byte)((uint)iVar50 >> 0x18),
                                   CONCAT16((byte)((ulong)uVar25 >> 0x30) ^
                                            (byte)((uint)iVar50 >> 0x10),
                                            CONCAT15((byte)((ulong)uVar25 >> 0x28) ^
                                                     (byte)((uint)iVar50 >> 8),
                                                     CONCAT14((byte)((ulong)uVar25 >> 0x20) ^
                                                              (byte)iVar50,iVar48)))) >> 0x20) +
                    iVar30,iVar48 + iVar29);
      *(ulong *)(piVar17 + -4) =
           CONCAT44((int)(CONCAT17((byte)((ulong)uVar24 >> 0x38) ^ (byte)((uint)iVar41 >> 0x18),
                                   CONCAT16((byte)((ulong)uVar24 >> 0x30) ^
                                            (byte)((uint)iVar41 >> 0x10),
                                            CONCAT15((byte)((ulong)uVar24 >> 0x28) ^
                                                     (byte)((uint)iVar41 >> 8),
                                                     CONCAT14((byte)((ulong)uVar24 >> 0x20) ^
                                                              (byte)iVar41,iVar15)))) >> 0x20) +
                    iVar28,iVar15 + iVar27);
      *(ulong *)(piVar17 + 2) =
           CONCAT44((int)(CONCAT17((byte)((ulong)uVar43 >> 0x38) ^ (byte)((uint)iVar54 >> 0x18),
                                   CONCAT16((byte)((ulong)uVar43 >> 0x30) ^
                                            (byte)((uint)iVar54 >> 0x10),
                                            CONCAT15((byte)((ulong)uVar43 >> 0x28) ^
                                                     (byte)((uint)iVar54 >> 8),
                                                     CONCAT14((byte)((ulong)uVar43 >> 0x20) ^
                                                              (byte)iVar54,iVar53)))) >> 0x20) +
                    iVar37,iVar53 + iVar35);
      *(ulong *)piVar17 =
           CONCAT44((int)(CONCAT17((byte)((ulong)uVar40 >> 0x38) ^ (byte)((uint)iVar52 >> 0x18),
                                   CONCAT16((byte)((ulong)uVar40 >> 0x30) ^
                                            (byte)((uint)iVar52 >> 0x10),
                                            CONCAT15((byte)((ulong)uVar40 >> 0x28) ^
                                                     (byte)((uint)iVar52 >> 8),
                                                     CONCAT14((byte)((ulong)uVar40 >> 0x20) ^
                                                              (byte)iVar52,iVar51)))) >> 0x20) +
                    iVar33,iVar51 + iVar31);
      piVar17 = piVar17 + 8;
    } while (uVar11 != 0);
    if (uVar3 == uVar13) {
      return fVar21;
    }
  }
  do {
    iVar15 = *(int *)((long)__s + (uVar13 * 4 - uVar10));
    uVar3 = uVar13 + 1;
    param_2[uVar13] = (param_2[uVar13] ^ -iVar15) + iVar15;
    uVar13 = uVar3;
  } while ((long)uVar3 < (long)uVar20);
  return fVar21;
}

