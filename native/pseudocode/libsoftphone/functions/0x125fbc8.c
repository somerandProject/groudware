// rea decompile_all
// name: FUN_0125fbc8
// address: 0x125fbc8
// body: available
// range: 0x125fbc8-0x1260413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12603f0 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125fbc8(undefined8 param_1,undefined2 *param_2,short *param_3,ushort *param_4,
                 short *param_5)

{
  short *psVar1;
  uint uVar2;
  long lVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined1 auVar14 [16];
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  undefined1 auVar22 [16];
  short sVar23;
  undefined2 uVar24;
  int iVar25;
  long lVar26;
  undefined8 uVar27;
  short sVar28;
  short sVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  undefined2 *puVar33;
  undefined2 *puVar34;
  int iVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  uint uVar39;
  undefined2 *puVar40;
  undefined2 *puVar41;
  ushort uVar42;
  undefined1 auVar43 [16];
  ushort uVar44;
  short sVar45;
  short sVar48;
  short sVar49;
  short sVar50;
  ulong uVar47;
  ulong uVar46;
  undefined2 local_cc [14];
  short local_b0 [40];
  
  lVar30 = 0;
  sVar4 = param_2[4];
  sVar23 = param_2[-5];
  sVar28 = param_2[-2];
  sVar29 = param_2[1];
  do {
    psVar1 = (short *)((long)param_2 + lVar30);
    sVar12 = psVar1[-1];
    sVar10 = psVar1[2];
    sVar13 = psVar1[-4];
    sVar11 = psVar1[5];
    lVar26 = ((long)sVar12 + (long)sVar29) * 0x166d + (long)*psVar1 * 0x2000 +
             ((long)sVar10 + (long)sVar28) * 0x806 + ((long)sVar13 + (long)sVar4) * -0x176 +
             ((long)sVar11 + (long)sVar23) * -0x86;
    uVar32 = -lVar26 - 0x1001U >> 0xd ^ 0xffffffffffffffff;
    if (-0x1001 < lVar26) {
      uVar32 = lVar26 + 0x1000U >> 0xd;
    }
    if (0x7ffe < (long)uVar32) {
      uVar32 = 0x7fff;
    }
    if ((long)uVar32 < -0x7fff) {
      uVar32 = 0xffffffffffff8000;
    }
    *(short *)((long)local_b0 + lVar30) = (short)uVar32;
    lVar30 = lVar30 + 2;
    sVar4 = sVar11;
    sVar23 = sVar13;
    sVar28 = sVar12;
    sVar29 = sVar10;
  } while (lVar30 != 0x50);
  lVar26 = (long)((int)local_b0[6] >> 2) * (long)((int)local_b0[6] >> 2) +
           (long)((int)local_b0[3] >> 2) * (long)((int)local_b0[3] >> 2) +
           (long)((int)local_b0[9] >> 2) * (long)((int)local_b0[9] >> 2) +
           (long)((int)local_b0[0xc] >> 2) * (long)((int)local_b0[0xc] >> 2) +
           (long)((int)local_b0[0xf] >> 2) * (long)((int)local_b0[0xf] >> 2) +
           (long)((int)local_b0[0x12] >> 2) * (long)((int)local_b0[0x12] >> 2) +
           (long)((int)local_b0[0x15] >> 2) * (long)((int)local_b0[0x15] >> 2) +
           (long)((int)local_b0[0x18] >> 2) * (long)((int)local_b0[0x18] >> 2) +
           (long)((int)local_b0[0x1b] >> 2) * (long)((int)local_b0[0x1b] >> 2) +
           (long)((int)local_b0[0x1e] >> 2) * (long)((int)local_b0[0x1e] >> 2) +
           (long)((int)local_b0[0x21] >> 2) * (long)((int)local_b0[0x21] >> 2) +
           (long)((int)local_b0[0x24] >> 2) * (long)((int)local_b0[0x24] >> 2);
  lVar31 = (lVar26 + (long)((int)local_b0[0] >> 2) * (long)((int)local_b0[0] >> 2)) * 2;
  lVar37 = ((long)((int)local_b0[4] >> 2) * (long)((int)local_b0[4] >> 2) +
            (long)((int)local_b0[1] >> 2) * (long)((int)local_b0[1] >> 2) +
            (long)((int)local_b0[7] >> 2) * (long)((int)local_b0[7] >> 2) +
            (long)((int)local_b0[10] >> 2) * (long)((int)local_b0[10] >> 2) +
            (long)((int)local_b0[0xd] >> 2) * (long)((int)local_b0[0xd] >> 2) +
            (long)((int)local_b0[0x10] >> 2) * (long)((int)local_b0[0x10] >> 2) +
            (long)((int)local_b0[0x13] >> 2) * (long)((int)local_b0[0x13] >> 2) +
            (long)((int)local_b0[0x16] >> 2) * (long)((int)local_b0[0x16] >> 2) +
            (long)((int)local_b0[0x19] >> 2) * (long)((int)local_b0[0x19] >> 2) +
            (long)((int)local_b0[0x1c] >> 2) * (long)((int)local_b0[0x1c] >> 2) +
            (long)((int)local_b0[0x1f] >> 2) * (long)((int)local_b0[0x1f] >> 2) +
            (long)((int)local_b0[0x22] >> 2) * (long)((int)local_b0[0x22] >> 2) +
           (long)((int)local_b0[0x25] >> 2) * (long)((int)local_b0[0x25] >> 2)) * 2;
  lVar30 = lVar37;
  if (lVar37 <= lVar31) {
    lVar30 = lVar31;
  }
  lVar38 = ((long)((int)local_b0[5] >> 2) * (long)((int)local_b0[5] >> 2) +
            (long)((int)local_b0[2] >> 2) * (long)((int)local_b0[2] >> 2) +
            (long)((int)local_b0[8] >> 2) * (long)((int)local_b0[8] >> 2) +
            (long)((int)local_b0[0xb] >> 2) * (long)((int)local_b0[0xb] >> 2) +
            (long)((int)local_b0[0xe] >> 2) * (long)((int)local_b0[0xe] >> 2) +
            (long)((int)local_b0[0x11] >> 2) * (long)((int)local_b0[0x11] >> 2) +
            (long)((int)local_b0[0x14] >> 2) * (long)((int)local_b0[0x14] >> 2) +
            (long)((int)local_b0[0x17] >> 2) * (long)((int)local_b0[0x17] >> 2) +
            (long)((int)local_b0[0x1a] >> 2) * (long)((int)local_b0[0x1a] >> 2) +
            (long)((int)local_b0[0x1d] >> 2) * (long)((int)local_b0[0x1d] >> 2) +
            (long)((int)local_b0[0x20] >> 2) * (long)((int)local_b0[0x20] >> 2) +
            (long)((int)local_b0[0x23] >> 2) * (long)((int)local_b0[0x23] >> 2) +
           (long)((int)local_b0[0x26] >> 2) * (long)((int)local_b0[0x26] >> 2)) * 2;
  lVar3 = lVar38;
  if (lVar38 <= lVar30) {
    lVar3 = lVar30;
  }
  uVar39 = 2;
  if (lVar38 <= lVar30) {
    uVar39 = (uint)(lVar31 < lVar37);
  }
  uVar2 = 3;
  if ((lVar26 + (long)((int)local_b0[0x27] >> 2) * (long)((int)local_b0[0x27] >> 2)) * 2 <= lVar3) {
    uVar2 = uVar39;
  }
  *param_4 = (ushort)uVar2;
  sVar4 = local_b0[(ulong)uVar2 + 0x24];
  sVar23 = local_b0[(ulong)uVar2 + 0x21];
  sVar28 = local_b0[(ulong)uVar2 + 9];
  sVar29 = local_b0[(ulong)uVar2 + 6];
  sVar10 = local_b0[(ulong)uVar2 + 0x1e];
  sVar11 = local_b0[(ulong)uVar2 + 3];
  auVar43._2_2_ = sVar23;
  auVar43._0_2_ = sVar4;
  sVar12 = local_b0[(ulong)uVar2 + 0xc];
  auVar43._4_2_ = sVar10;
  sVar13 = local_b0[(ulong)uVar2 + 0x1b];
  auVar43._6_2_ = sVar13;
  sVar5 = local_b0[(ulong)uVar2 + 0x18];
  auVar43._8_2_ = sVar5;
  sVar6 = local_b0[(ulong)uVar2 + 0x15];
  uVar32 = CONCAT26(sVar11,CONCAT24(sVar29,CONCAT22(sVar28,sVar12)));
  auVar43._10_2_ = sVar6;
  sVar7 = local_b0[(ulong)uVar2 + 0x12];
  sVar45 = -(ushort)(sVar12 == -0x8000);
  sVar48 = -(ushort)(sVar28 == -0x8000);
  sVar49 = -(ushort)(sVar29 == -0x8000);
  sVar50 = -(ushort)(sVar11 == -0x8000);
  auVar43._12_2_ = sVar7;
  sVar8 = local_b0[(ulong)uVar2 + 0xf];
  sVar9 = local_b0[uVar2];
  uVar46 = CONCAT62((int6)(((ulong)CONCAT22(sVar50,sVar49) << 0x20) >> 0x10),sVar45) &
           0xffffffffffff7fff;
  uVar47 = CONCAT44((int)(uVar46 >> 0x20),CONCAT22(sVar48,(short)uVar46)) & 0xffffffff7fffffff;
  uVar46 = CONCAT26((short)(uVar47 >> 0x30),CONCAT24((short)(uVar46 >> 0x20),(int)uVar47)) &
           0x7fff7fffffffffff;
  auVar43._14_2_ = sVar8;
  uVar39 = 0x7fff;
  if (sVar9 != -0x8000) {
    uVar39 = -(int)sVar9;
  }
  uVar42 = -(ushort)(sVar4 == -0x8000);
  uVar15 = -(ushort)(sVar23 == -0x8000);
  uVar16 = -(ushort)(sVar10 == -0x8000);
  uVar17 = -(ushort)(sVar13 == -0x8000);
  uVar18 = -(ushort)(sVar5 == -0x8000);
  uVar19 = -(ushort)(sVar6 == -0x8000);
  uVar20 = -(ushort)(sVar7 == -0x8000);
  uVar21 = -(ushort)(sVar8 == -0x8000);
  if (-1 < sVar9) {
    uVar39 = (int)sVar9;
  }
  uVar44 = NEON_smaxv(uVar32 ^ (uVar32 ^ CONCAT17((byte)(uVar46 >> 0x38) |
                                                  (byte)((ushort)-sVar11 >> 8) &
                                                  ~(byte)((ushort)sVar50 >> 8),
                                                  CONCAT16((byte)(uVar46 >> 0x30) |
                                                           (byte)-sVar11 & ~(byte)sVar50,
                                                           CONCAT15((byte)(uVar46 >> 0x28) |
                                                                    (byte)((ushort)-sVar29 >> 8) &
                                                                    ~(byte)((ushort)sVar49 >> 8),
                                                                    CONCAT14((byte)(uVar46 >> 0x20)
                                                                             | (byte)-sVar29 &
                                                                               ~(byte)sVar49,
                                                                             CONCAT13((byte)(uVar46 
                                                  >> 0x18) |
                                                  (byte)((ushort)-sVar28 >> 8) &
                                                  ~(byte)((ushort)sVar48 >> 8),
                                                  CONCAT12((byte)(uVar46 >> 0x10) |
                                                           (byte)-sVar28 & ~(byte)sVar48,
                                                           CONCAT11((byte)(uVar46 >> 8) |
                                                                    (byte)((ushort)-sVar12 >> 8) &
                                                                    ~(byte)((ushort)sVar45 >> 8),
                                                                    (byte)uVar46 |
                                                                    (byte)-sVar12 & ~(byte)sVar45)))
                                                  ))))) &
                               CONCAT17((char)((ushort)-(ushort)(sVar11 < 0) >> 8),
                                        CONCAT16((char)-(ushort)(sVar11 < 0),
                                                 CONCAT15((char)((ushort)-(ushort)(sVar29 < 0) >> 8)
                                                          ,CONCAT14((char)-(ushort)(sVar29 < 0),
                                                                    CONCAT13((char)((ushort)-(ushort
                                                  )(sVar28 < 0) >> 8),
                                                  CONCAT12((char)-(ushort)(sVar28 < 0),
                                                           -(ushort)(sVar12 < 0))))))),2);
  auVar14[1] = (byte)((uVar42 & 0x7fff) >> 8) | (byte)((ushort)-sVar4 >> 8) & ~(byte)(uVar42 >> 8);
  auVar14[0] = (byte)(uVar42 & 0x7fff) | (byte)-sVar4 & ~(byte)uVar42;
  auVar14[2] = (byte)(uVar15 & 0x7fff) | (byte)-sVar23 & ~(byte)uVar15;
  auVar14[3] = (byte)((uVar15 & 0x7fff) >> 8) | (byte)((ushort)-sVar23 >> 8) & ~(byte)(uVar15 >> 8);
  auVar14[4] = (byte)(uVar16 & 0x7fff) | (byte)-sVar10 & ~(byte)uVar16;
  auVar14[5] = (byte)((uVar16 & 0x7fff) >> 8) | (byte)((ushort)-sVar10 >> 8) & ~(byte)(uVar16 >> 8);
  auVar14[6] = (byte)(uVar17 & 0x7fff) | (byte)-sVar13 & ~(byte)uVar17;
  auVar14[7] = (byte)((uVar17 & 0x7fff) >> 8) | (byte)((ushort)-sVar13 >> 8) & ~(byte)(uVar17 >> 8);
  auVar14[8] = (byte)(uVar18 & 0x7fff) | (byte)-sVar5 & ~(byte)uVar18;
  auVar14[9] = (byte)((uVar18 & 0x7fff) >> 8) | (byte)((ushort)-sVar5 >> 8) & ~(byte)(uVar18 >> 8);
  auVar14[10] = (byte)(uVar19 & 0x7fff) | (byte)-sVar6 & ~(byte)uVar19;
  auVar14[0xb] = (byte)((uVar19 & 0x7fff) >> 8) | (byte)((ushort)-sVar6 >> 8) & ~(byte)(uVar19 >> 8)
  ;
  auVar14[0xc] = (byte)(uVar20 & 0x7fff) | (byte)-sVar7 & ~(byte)uVar20;
  auVar14[0xd] = (byte)((uVar20 & 0x7fff) >> 8) | (byte)((ushort)-sVar7 >> 8) & ~(byte)(uVar20 >> 8)
  ;
  auVar14[0xe] = (byte)(uVar21 & 0x7fff) | (byte)-sVar8 & ~(byte)uVar21;
  auVar14[0xf] = (byte)((uVar21 & 0x7fff) >> 8) | (byte)((ushort)-sVar8 >> 8) & ~(byte)(uVar21 >> 8)
  ;
  auVar22[2] = (char)-(ushort)(sVar23 < 0);
  auVar22._0_2_ = -(ushort)(sVar4 < 0);
  auVar22[3] = (char)((ushort)-(ushort)(sVar23 < 0) >> 8);
  auVar22[4] = (char)-(ushort)(sVar10 < 0);
  auVar22[5] = (char)((ushort)-(ushort)(sVar10 < 0) >> 8);
  auVar22[6] = (char)-(ushort)(sVar13 < 0);
  auVar22[7] = (char)((ushort)-(ushort)(sVar13 < 0) >> 8);
  auVar22[8] = (char)-(ushort)(sVar5 < 0);
  auVar22[9] = (char)((ushort)-(ushort)(sVar5 < 0) >> 8);
  auVar22[10] = (char)-(ushort)(sVar6 < 0);
  auVar22[0xb] = (char)((ushort)-(ushort)(sVar6 < 0) >> 8);
  auVar22[0xc] = (char)-(ushort)(sVar7 < 0);
  auVar22[0xd] = (char)((ushort)-(ushort)(sVar7 < 0) >> 8);
  auVar22[0xe] = (char)-(ushort)(sVar8 < 0);
  auVar22[0xf] = (char)((ushort)-(ushort)(sVar8 < 0) >> 8);
  uVar42 = NEON_smaxv(auVar43 ^ (auVar43 ^ auVar14) & auVar22,2);
  if ((short)uVar42 <= (short)uVar44) {
    uVar42 = uVar44;
  }
  uVar2 = (uint)uVar42;
  if ((short)uVar42 <= (short)uVar39) {
    uVar2 = uVar39;
  }
  uVar2 = uVar2 & ((int)(short)uVar2 >> 0xf ^ 0xffffffffU);
  uVar42 = (ushort)uVar2;
  uVar42 = NEON_uaddlv((ulong)(byte)POPCOUNT(-(0x1ff < uVar42) & 1U | (-(0x3ff < uVar42) & 1U) << 1
                                             | (-(0x7ff < uVar42) & 1U) << 2 |
                                             (0xfff < uVar42) * -8 & 0xfU),1);
  uVar39 = (uint)uVar42;
  if ((uVar2 >> 0xd & 7) != 0) {
    uVar39 = uVar39 + 1;
  }
  if ((uVar2 >> 0xe & 3) != 0) {
    uVar39 = uVar39 + 1;
  }
  iVar25 = FUN_0125e7b4((uVar2 & 0xffff) >> (ulong)(uVar39 + 5 & 0x1f),uVar39 << 3);
  iVar35 = ((iVar25 << 0x10) >> 0x13) + -1;
  if ((short)iVar25 < 0x10) {
    iVar35 = 0;
  }
  uVar39 = iVar25 + iVar35 * -8;
  if ((uVar39 & 0xffff) == 0) {
    iVar35 = 0xfffc;
    uVar32 = 7;
  }
  else {
    uVar42 = (ushort)uVar39;
    while (iVar36 = (int)(short)uVar42, iVar36 < 8) {
      iVar35 = iVar35 + -1;
      uVar42 = (ushort)(iVar36 << 1) | 1;
    }
    uVar32 = (ulong)(iVar36 - 8) & 0xffff;
  }
  uVar39 = 6 - iVar35;
  sVar45 = *(short *)(&DAT_0141fa44 + uVar32 * 2);
  iVar35 = (int)sVar45;
  *param_5 = (short)((int)(short)(sVar9 << (ulong)(uVar39 & 0x1f)) * (int)sVar45 * 2 >> 0x1c) + 4;
  param_5[1] = (short)((int)(short)(sVar11 << (ulong)(uVar39 & 0x1f)) * (int)sVar45 * 2 >> 0x1c) + 4
  ;
  param_5[2] = (short)((short)(sVar29 << (ulong)(uVar39 & 0x1f)) * iVar35 * 2 >> 0x1c) + 4;
  param_5[3] = (short)((short)(sVar28 << (ulong)(uVar39 & 0x1f)) * iVar35 * 2 >> 0x1c) + 4;
  param_5[4] = (short)((short)(sVar12 << (ulong)(uVar39 & 0x1f)) * iVar35 * 2 >> 0x1c) + 4;
  iVar36 = (int)sVar45;
  param_5[5] = (short)((short)(sVar8 << (ulong)(uVar39 & 0x1f)) * iVar35 * 2 >> 0x1c) + 4;
  param_5[7] = (short)((short)(sVar6 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  param_5[6] = (short)((short)(sVar7 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  param_5[8] = (short)((short)(sVar5 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  param_5[10] = (short)((short)(sVar10 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  param_5[9] = (short)((short)(sVar13 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  param_5[0xc] = (short)((short)(sVar4 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  param_5[0xb] = (short)((short)(sVar23 << (ulong)(uVar39 & 0x1f)) * iVar36 * 2 >> 0x1c) + 4;
  *param_3 = (short)iVar25;
  sVar4 = *(short *)(&DAT_0141fa54 + uVar32 * 2);
  uVar27 = FUN_0125e7d8(6);
  sVar23 = FUN_0125e7d8(uVar27,1);
  sVar23 = FUN_0125e8a0(1,(int)sVar23);
  lVar30 = 0;
  do {
    lVar26 = (long)(short)(*(short *)((long)param_5 + lVar30) * 0x2000 + -0x7000) * (long)sVar4;
    uVar42 = (ushort)(-lVar26 - 0x4001U >> 0xf) ^ 0xffff;
    if (-0x4001 < lVar26) {
      uVar42 = (ushort)(lVar26 + 0x4000U >> 0xf);
    }
    iVar35 = (int)(short)uVar42 + (int)sVar23;
    if (0x7ffe < iVar35) {
      iVar35 = 0x7fff;
    }
    if (iVar35 < -0x7fff) {
      iVar35 = -0x8000;
    }
    uVar24 = FUN_0125e8e0(iVar35,(int)(short)uVar27);
    *(undefined2 *)((long)local_cc + lVar30) = uVar24;
    lVar30 = lVar30 + 2;
  } while ((int)lVar30 != 0x1a);
  uVar42 = *param_4;
  if (uVar42 < 4) {
    puVar33 = local_cc;
    iVar35 = 0xd;
    puVar34 = puVar33;
    puVar41 = param_2;
    puVar40 = param_2;
    switch(uVar42) {
    case 0:
      while( true ) {
        puVar33 = puVar34 + 1;
        iVar35 = iVar35 + -1;
        param_2 = puVar41 + 1;
        *puVar41 = *puVar34;
        if (iVar35 == 0) break;
LAB_01260390:
        puVar40 = param_2 + 1;
        *param_2 = 0;
switchD_01260374_caseD_1:
        puVar41 = puVar40 + 1;
        *puVar40 = 0;
        puVar34 = puVar33;
      }
      break;
    case 1:
      goto switchD_01260374_caseD_1;
    case 2:
      iVar35 = 0xd;
      puVar33 = local_cc;
      goto LAB_01260390;
    case 3:
      puVar33 = local_cc;
      iVar35 = 0xd;
      *param_2 = 0;
      param_2 = param_2 + 1;
      goto LAB_01260390;
    }
  }
  if ((short)(uVar42 + 1) < 4) {
    memset(param_2,0,((ulong)(2 - uVar42) & 0xffff) * 2 + 2);
    return;
  }
  return;
}

