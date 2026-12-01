// rea decompile_all
// name: FUN_00eefee8
// address: 0xeefee8
// body: available
// range: 0xeefee8-0xef0797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eefee8(short *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5,uint param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long lVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  short *psVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  short *psVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  ushort *puVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  undefined4 uVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined4 uVar44;
  int iVar45;
  int iVar48;
  int iVar49;
  int iVar50;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  uint uVar57;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  undefined1 auVar58 [16];
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  
  uVar29 = -(ulong)(param_6 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_6 << 1;
  iVar28 = param_5 * 8;
  *param_2 = *(undefined4 *)(param_1 + 2);
  *param_3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + uVar29);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((long)param_3 + uVar29);
  sVar6 = (short)*param_4;
  sVar7 = (short)param_4[1];
  if (0 < param_5) {
    sVar8 = *param_1;
    iVar38 = (int)sVar8;
    sVar9 = param_1[1];
    iVar37 = (int)sVar9;
    sVar12 = 0;
    if (iVar28 != 0) {
      sVar12 = (short)(0x10000 / iVar28);
    }
    iVar45 = (int)sVar8;
    iVar39 = (int)sVar9;
    uVar30 = (ulong)iVar28;
    uVar29 = uVar30;
    if ((long)uVar30 < 2) {
      uVar29 = 1;
    }
    iVar2 = ((int)sVar12 * (int)(short)(sVar6 - sVar8) >> 0xf) + 1 >> 1;
    iVar3 = ((int)sVar12 * (int)(short)(sVar7 - sVar9) >> 0xf) + 1 >> 1;
    if (uVar29 < 8) {
LAB_00eeffc4:
      uVar34 = 0;
    }
    else {
      uVar34 = uVar30;
      if ((long)uVar30 < 2) {
        uVar34 = 1;
      }
      if (((ushort *)((long)param_3 + 2U) < (ushort *)((long)param_2 + (uVar34 * 2 | 4))) &&
         (param_2 < (undefined4 *)((long)param_3 + uVar34 * 2 + 2))) goto LAB_00eeffc4;
      iVar10 = iVar2 * 8;
      iVar43 = (int)sVar9;
      iVar50 = (int)sVar8;
      uVar34 = uVar29 & 0x7ffffffffffffff8;
      iVar11 = iVar3 * 8;
      psVar27 = (short *)((long)param_2 + 2);
      iVar37 = iVar43 + iVar3 * (int)uVar34;
      iVar38 = iVar50 + iVar2 * (int)uVar34;
      iVar66 = iVar39 + iVar3 * 4;
      iVar67 = iVar43 + iVar3 * 5;
      iVar68 = iVar43 + iVar3 * 6;
      iVar69 = iVar43 + iVar3 * 7;
      iVar70 = iVar45 + iVar2 * 4;
      iVar71 = iVar50 + iVar2 * 5;
      iVar72 = iVar50 + iVar2 * 6;
      iVar73 = iVar50 + iVar2 * 7;
      iVar41 = iVar43 + iVar3;
      iVar42 = iVar43 + iVar3 * 2;
      iVar43 = iVar43 + iVar3 * 3;
      iVar48 = iVar50 + iVar2;
      iVar49 = iVar50 + iVar2 * 2;
      iVar50 = iVar50 + iVar2 * 3;
      uVar35 = uVar34;
      puVar36 = (ushort *)((long)param_3 + 2U);
      do {
        sVar8 = (short)iVar2;
        sVar9 = (short)iVar3;
        uVar75 = *(undefined8 *)(puVar36 + 4);
        uVar74 = *(undefined8 *)puVar36;
        uVar57 = (short)uVar75 * 0x100 +
                 (int)((ulong)((long)(short)((short)iVar66 + sVar9) * (long)((int)psVar27[4] << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar70 + sVar8) *
                              (long)(((int)psVar27[5] + (int)psVar27[3] + psVar27[4] * 2) * 0x200))
                      >> 0x10);
        uVar59 = (short)((ulong)uVar75 >> 0x10) * 0x100 +
                 (int)((ulong)((long)(short)((short)iVar67 + sVar9) * (long)((int)psVar27[5] << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar71 + sVar8) *
                              (long)(((int)psVar27[6] + (int)psVar27[4] + psVar27[5] * 2) * 0x200))
                      >> 0x10);
        uVar60 = (short)((ulong)uVar75 >> 0x20) * 0x100 +
                 (int)((ulong)((long)(short)((short)iVar68 + sVar9) * (long)((int)psVar27[6] << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)(CONCAT44((int)(short)((ulong)(long)(int)(((ulong)(uint)(iVar72 + 
                                                  iVar2) << 0x30) >> 0x20) >> 0x30),
                                        (int)(short)(iVar72 + iVar2)) *
                              (long)(((int)psVar27[7] + (int)psVar27[5] + psVar27[6] * 2) * 0x200))
                      >> 0x10);
        uVar61 = (short)((ulong)uVar75 >> 0x30) * 0x100 +
                 (int)((ulong)((long)(short)((short)iVar69 + sVar9) * (long)((int)psVar27[7] << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)(CONCAT44((int)(short)((ulong)(long)(int)(((ulong)(uint)(iVar73 + 
                                                  iVar2) << 0x30) >> 0x20) >> 0x30),
                                        (int)(short)(iVar73 + iVar2)) *
                              (long)(((int)psVar27[8] + (int)psVar27[6] + psVar27[7] * 2) * 0x200))
                      >> 0x10);
        uVar62 = (short)uVar74 * 0x100 +
                 (int)((ulong)(CONCAT44((int)(short)((ulong)(long)(int)(((ulong)(uint)(iVar39 + 
                                                  iVar3) << 0x30) >> 0x20) >> 0x30),
                                        (int)(short)(iVar39 + iVar3)) * (long)((int)*psVar27 << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar45 + sVar8) *
                              (long)(((int)psVar27[1] + (int)psVar27[-1] + *psVar27 * 2) * 0x200))
                      >> 0x10);
        uVar63 = (short)((ulong)uVar74 >> 0x10) * 0x100 +
                 (int)((ulong)(CONCAT44((int)(short)((ulong)(long)(int)(((ulong)(uint)(iVar41 + 
                                                  iVar3) << 0x30) >> 0x20) >> 0x30),
                                        (int)(short)(iVar41 + iVar3)) *
                              (long)((int)psVar27[1] << 0xb)) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar48 + sVar8) *
                              (long)(((int)psVar27[2] + (int)*psVar27 + psVar27[1] * 2) * 0x200)) >>
                      0x10);
        uVar64 = (short)((ulong)uVar74 >> 0x20) * 0x100 +
                 (int)((ulong)((long)(short)((short)iVar42 + sVar9) * (long)((int)psVar27[2] << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar49 + sVar8) *
                              (long)(((int)psVar27[3] + (int)psVar27[1] + psVar27[2] * 2) * 0x200))
                      >> 0x10);
        uVar65 = (short)((ulong)uVar74 >> 0x30) * 0x100 +
                 (int)((ulong)((long)(short)((short)iVar43 + sVar9) * (long)((int)psVar27[3] << 0xb)
                              ) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar50 + sVar8) *
                              (long)(((int)psVar27[4] + (int)psVar27[2] + psVar27[3] * 2) * 0x200))
                      >> 0x10);
        uVar19 = (ushort)((uVar62 >> 7) + 1 >> 1);
        uVar20 = (ushort)((uVar63 >> 7) + 1 >> 1);
        uVar21 = (ushort)((uVar64 >> 7) + 1 >> 1);
        uVar22 = (ushort)((uVar65 >> 7) + 1 >> 1);
        uVar19 = uVar19 ^ (uVar19 ^ 0x8000) & -(ushort)((int)uVar62 < -0x800080);
        uVar20 = uVar20 ^ (uVar20 ^ 0x8000) & -(ushort)((int)uVar63 < -0x800080);
        uVar21 = uVar21 ^ (uVar21 ^ 0x8000) & -(ushort)((int)uVar64 < -0x800080);
        uVar22 = uVar22 ^ (uVar22 ^ 0x8000) & -(ushort)((int)uVar65 < -0x800080);
        uVar23 = (ushort)((uVar57 >> 7) + 1 >> 1);
        uVar24 = (ushort)((uVar59 >> 7) + 1 >> 1);
        uVar25 = (ushort)((uVar60 >> 7) + 1 >> 1);
        uVar26 = (ushort)((uVar61 >> 7) + 1 >> 1);
        uVar23 = uVar23 ^ (uVar23 ^ 0x8000) & -(ushort)((int)uVar57 < -0x800080);
        uVar24 = uVar24 ^ (uVar24 ^ 0x8000) & -(ushort)((int)uVar59 < -0x800080);
        uVar25 = uVar25 ^ (uVar25 ^ 0x8000) & -(ushort)((int)uVar60 < -0x800080);
        uVar26 = uVar26 ^ (uVar26 ^ 0x8000) & -(ushort)((int)uVar61 < -0x800080);
        iVar39 = iVar39 + iVar11;
        iVar41 = iVar41 + iVar11;
        iVar42 = iVar42 + iVar11;
        iVar43 = iVar43 + iVar11;
        iVar66 = iVar66 + iVar11;
        iVar67 = iVar67 + iVar11;
        iVar68 = iVar68 + iVar11;
        iVar69 = iVar69 + iVar11;
        iVar45 = iVar45 + iVar10;
        iVar48 = iVar48 + iVar10;
        iVar49 = iVar49 + iVar10;
        iVar50 = iVar50 + iVar10;
        iVar70 = iVar70 + iVar10;
        iVar71 = iVar71 + iVar10;
        iVar72 = iVar72 + iVar10;
        iVar73 = iVar73 + iVar10;
        uVar35 = uVar35 - 8;
        puVar36[4] = uVar23 ^ (uVar23 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar57);
        puVar36[5] = uVar24 ^ (uVar24 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar59);
        puVar36[6] = uVar25 ^ (uVar25 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar60);
        puVar36[7] = uVar26 ^ (uVar26 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar61);
        *puVar36 = uVar19 ^ (uVar19 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar62);
        puVar36[1] = uVar20 ^ (uVar20 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar63);
        puVar36[2] = uVar21 ^ (uVar21 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar64);
        puVar36[3] = uVar22 ^ (uVar22 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar65);
        psVar27 = psVar27 + 8;
        puVar36 = puVar36 + 8;
      } while (uVar35 != 0);
      if (uVar29 == uVar34) goto LAB_00ef0074;
    }
    psVar27 = (short *)((long)param_2 + uVar34 * 2 + 2);
    do {
      iVar37 = iVar37 + iVar3;
      iVar38 = iVar38 + iVar2;
      uVar57 = (int)((ulong)((long)(int)*psVar27 * (long)(short)iVar37) >> 5) +
               *(short *)((long)param_3 + uVar34 * 2 + 2) * 0x100 +
               (int)((ulong)((long)(short)iVar38 *
                            (long)(((int)psVar27[1] + (int)psVar27[-1] + *psVar27 * 2) * 0x200)) >>
                    0x10);
      uVar29 = uVar34 + 1;
      uVar4 = 0x8000;
      if (-0x800081 < (int)uVar57) {
        uVar4 = (short)((uVar57 >> 7) + 1 >> 1);
      }
      uVar5 = 0x7fff;
      if ((int)uVar57 < 0x7fff80) {
        uVar5 = uVar4;
      }
      *(undefined2 *)((long)param_3 + uVar34 * 2 + 2) = uVar5;
      psVar27 = psVar27 + 1;
      uVar34 = uVar29;
    } while ((long)uVar29 < (long)uVar30);
  }
LAB_00ef0074:
  if (iVar28 < (int)param_6) {
    lVar32 = (long)(int)param_6;
    lVar33 = (long)iVar28;
    uVar29 = lVar32 - lVar33;
    if (7 < uVar29) {
      uVar30 = lVar33 * 2;
      if (((ulong)((long)param_2 + lVar32 * 2 + 4) <= (long)param_3 + (uVar30 | 2)) ||
         ((ulong)((long)param_3 + lVar32 * 2 + 2) <= (long)param_2 + uVar30)) {
        uVar35 = uVar29 & 0xfffffffffffffff8;
        iVar28 = (int)sVar6;
        uVar40 = (undefined4)((ulong)(long)sVar6 >> 0x20);
        iVar37 = (int)sVar7;
        uVar44 = (undefined4)((ulong)(long)sVar7 >> 0x20);
        lVar33 = uVar35 + lVar33;
        psVar27 = (short *)((long)param_2 + uVar30 + 2);
        lVar1 = CONCAT44(uVar40,iVar28);
        lVar18 = CONCAT44(uVar44,iVar37);
        uVar34 = uVar35;
        puVar36 = (ushort *)((long)param_3 + uVar30 + 2);
        do {
          lVar14 = CONCAT44(uVar44,iVar37);
          lVar13 = CONCAT44(uVar40,iVar28);
          uVar57 = (short)puVar36[4] * 0x100 +
                   (int)((ulong)(lVar14 * ((int)psVar27[4] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar13 * (((int)psVar27[5] + (int)psVar27[3] + psVar27[4] * 2) *
                                          0x200)) >> 0x10);
          uVar59 = (short)puVar36[5] * 0x100 +
                   (int)((ulong)(lVar18 * ((int)psVar27[5] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar1 * (((int)psVar27[6] + (int)psVar27[4] + psVar27[5] * 2) *
                                         0x200)) >> 0x10);
          uVar60 = (short)puVar36[6] * 0x100 +
                   (int)((ulong)(CONCAT44(uVar44,iVar37) * (long)((int)psVar27[6] << 0xb)) >> 0x10)
                   + (int)((ulong)(CONCAT44(uVar40,iVar28) *
                                  (long)(((int)psVar27[7] + (int)psVar27[5] + psVar27[6] * 2) *
                                        0x200)) >> 0x10);
          uVar61 = (short)puVar36[7] * 0x100 +
                   (int)((ulong)(lVar18 * ((int)psVar27[7] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar1 * (((int)psVar27[8] + (int)psVar27[6] + psVar27[7] * 2) *
                                         0x200)) >> 0x10);
          uVar62 = (short)*puVar36 * 0x100 + (int)((ulong)(lVar14 * ((int)*psVar27 << 0xb)) >> 0x10)
                   + (int)((ulong)(lVar13 * (((int)psVar27[1] + (int)psVar27[-1] + *psVar27 * 2) *
                                            0x200)) >> 0x10);
          uVar63 = (short)puVar36[1] * 0x100 +
                   (int)((ulong)(lVar18 * ((int)psVar27[1] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar1 * (((int)psVar27[2] + (int)*psVar27 + psVar27[1] * 2) * 0x200
                                         )) >> 0x10);
          uVar64 = (short)puVar36[2] * 0x100 +
                   (int)((ulong)(lVar14 * ((int)psVar27[2] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar13 * (((int)psVar27[3] + (int)psVar27[1] + psVar27[2] * 2) *
                                          0x200)) >> 0x10);
          uVar65 = (short)puVar36[3] * 0x100 +
                   (int)((ulong)(lVar18 * ((int)psVar27[3] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar1 * (((int)psVar27[4] + (int)psVar27[2] + psVar27[3] * 2) *
                                         0x200)) >> 0x10);
          uVar19 = (ushort)((uVar62 >> 7) + 1 >> 1);
          uVar20 = (ushort)((uVar63 >> 7) + 1 >> 1);
          uVar21 = (ushort)((uVar64 >> 7) + 1 >> 1);
          uVar22 = (ushort)((uVar65 >> 7) + 1 >> 1);
          uVar19 = uVar19 ^ (uVar19 ^ 0x8000) & -(ushort)((int)uVar62 < -0x800080);
          uVar20 = uVar20 ^ (uVar20 ^ 0x8000) & -(ushort)((int)uVar63 < -0x800080);
          uVar21 = uVar21 ^ (uVar21 ^ 0x8000) & -(ushort)((int)uVar64 < -0x800080);
          uVar22 = uVar22 ^ (uVar22 ^ 0x8000) & -(ushort)((int)uVar65 < -0x800080);
          uVar23 = (ushort)((uVar57 >> 7) + 1 >> 1);
          uVar24 = (ushort)((uVar59 >> 7) + 1 >> 1);
          uVar25 = (ushort)((uVar60 >> 7) + 1 >> 1);
          uVar26 = (ushort)((uVar61 >> 7) + 1 >> 1);
          uVar23 = uVar23 ^ (uVar23 ^ 0x8000) & -(ushort)((int)uVar57 < -0x800080);
          uVar24 = uVar24 ^ (uVar24 ^ 0x8000) & -(ushort)((int)uVar59 < -0x800080);
          uVar25 = uVar25 ^ (uVar25 ^ 0x8000) & -(ushort)((int)uVar60 < -0x800080);
          uVar26 = uVar26 ^ (uVar26 ^ 0x8000) & -(ushort)((int)uVar61 < -0x800080);
          uVar34 = uVar34 - 8;
          puVar36[4] = uVar23 ^ (uVar23 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar57);
          puVar36[5] = uVar24 ^ (uVar24 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar59);
          puVar36[6] = uVar25 ^ (uVar25 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar60);
          puVar36[7] = uVar26 ^ (uVar26 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar61);
          *puVar36 = uVar19 ^ (uVar19 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar62);
          puVar36[1] = uVar20 ^ (uVar20 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar63);
          puVar36[2] = uVar21 ^ (uVar21 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar64);
          puVar36[3] = uVar22 ^ (uVar22 ^ 0x7fff) & -(ushort)(0x7fff7f < (int)uVar65);
          psVar27 = psVar27 + 8;
          puVar36 = puVar36 + 8;
        } while (uVar34 != 0);
        if (uVar29 == uVar35) goto LAB_00ef0364;
      }
    }
    lVar1 = lVar33 * 2 + 2;
    lVar32 = lVar32 - lVar33;
    psVar27 = (short *)((long)param_3 + lVar1);
    psVar31 = (short *)((long)param_2 + lVar1);
    do {
      uVar57 = (int)((ulong)((long)(int)*psVar31 * (long)sVar7) >> 5) + *psVar27 * 0x100 +
               (int)((ulong)((long)sVar6 *
                            (long)(((int)psVar31[1] + (int)psVar31[-1] + *psVar31 * 2) * 0x200)) >>
                    0x10);
      sVar8 = -0x8000;
      if (-0x800081 < (int)uVar57) {
        sVar8 = (short)((uVar57 >> 7) + 1 >> 1);
      }
      sVar9 = 0x7fff;
      if ((int)uVar57 < 0x7fff80) {
        sVar9 = sVar8;
      }
      lVar32 = lVar32 + -1;
      *psVar27 = sVar9;
      psVar27 = psVar27 + 1;
      psVar31 = psVar31 + 1;
    } while (lVar32 != 0);
  }
LAB_00ef0364:
  *param_1 = sVar6;
  param_1[1] = sVar7;
  if ((int)param_6 < 1) {
    return;
  }
  uVar29 = (ulong)param_6;
  if (7 < param_6) {
    lVar33 = uVar29 * 2 + 2;
    if (((short *)((long)param_3 + lVar33) <= (short *)((long)param_2 + 2U)) ||
       ((short *)((long)param_2 + lVar33) <= (short *)((long)param_3 + 2U))) {
      uVar30 = uVar29 & 0xfffffff8;
      psVar27 = (short *)((long)param_2 + 2U);
      psVar31 = (short *)((long)param_3 + 2U);
      uVar34 = uVar30;
      do {
        uVar34 = uVar34 - 8;
        auVar56._0_4_ = (int)*psVar31 + (int)*psVar27;
        auVar56._4_4_ = (int)psVar31[1] + (int)psVar27[1];
        auVar56._8_4_ = (int)psVar31[2] + (int)psVar27[2];
        auVar56._12_4_ = (int)psVar31[3] + (int)psVar27[3];
        auVar53._0_4_ = (int)psVar31[4] + (int)psVar27[4];
        auVar53._4_4_ = (int)psVar31[5] + (int)psVar27[5];
        auVar53._8_4_ = (int)psVar31[6] + (int)psVar27[6];
        auVar53._12_4_ = (int)psVar31[7] + (int)psVar27[7];
        auVar58._0_4_ = (int)psVar27[4] - (int)psVar31[4];
        auVar58._4_4_ = (int)psVar27[5] - (int)psVar31[5];
        auVar58._8_4_ = (int)psVar27[6] - (int)psVar31[6];
        auVar58._12_4_ = (int)psVar27[7] - (int)psVar31[7];
        auVar46._0_4_ = (int)*psVar27 - (int)*psVar31;
        auVar46._4_4_ = (int)psVar27[1] - (int)psVar31[1];
        auVar46._8_4_ = (int)psVar27[2] - (int)psVar31[2];
        auVar46._12_4_ = (int)psVar27[3] - (int)psVar31[3];
        auVar47._8_4_ = 0xffff8000;
        auVar47._0_8_ = 0xffff8000ffff8000;
        auVar47._12_4_ = 0xffff8000;
        auVar51 = NEON_smax(auVar56,auVar47,4);
        auVar52._8_4_ = 0xffff8000;
        auVar52._0_8_ = 0xffff8000ffff8000;
        auVar52._12_4_ = 0xffff8000;
        auVar54 = NEON_smax(auVar53,auVar52,4);
        auVar55._8_4_ = 0xffff8000;
        auVar55._0_8_ = 0xffff8000ffff8000;
        auVar55._12_4_ = 0xffff8000;
        auVar47 = NEON_smax(auVar46,auVar55,4);
        auVar15._8_4_ = 0x7fff;
        auVar15._0_8_ = 0x7fff00007fff;
        auVar15._12_4_ = 0x7fff;
        auVar52 = NEON_smin(auVar51,auVar15,4);
        auVar51._8_4_ = 0xffff8000;
        auVar51._0_8_ = 0xffff8000ffff8000;
        auVar51._12_4_ = 0xffff8000;
        auVar51 = NEON_smax(auVar58,auVar51,4);
        auVar16._8_4_ = 0x7fff;
        auVar16._0_8_ = 0x7fff00007fff;
        auVar16._12_4_ = 0x7fff;
        auVar55 = NEON_smin(auVar54,auVar16,4);
        auVar54._8_4_ = 0x7fff;
        auVar54._0_8_ = 0x7fff00007fff;
        auVar54._12_4_ = 0x7fff;
        auVar47 = NEON_smin(auVar47,auVar54,4);
        auVar17._8_4_ = 0x7fff;
        auVar17._0_8_ = 0x7fff00007fff;
        auVar17._12_4_ = 0x7fff;
        auVar51 = NEON_smin(auVar51,auVar17,4);
        psVar27[4] = auVar55._0_2_;
        psVar27[5] = auVar55._4_2_;
        psVar27[6] = auVar55._8_2_;
        psVar27[7] = auVar55._12_2_;
        *psVar27 = auVar52._0_2_;
        psVar27[1] = auVar52._4_2_;
        psVar27[2] = auVar52._8_2_;
        psVar27[3] = auVar52._12_2_;
        psVar31[4] = auVar51._0_2_;
        psVar31[5] = auVar51._4_2_;
        psVar31[6] = auVar51._8_2_;
        psVar31[7] = auVar51._12_2_;
        *psVar31 = auVar47._0_2_;
        psVar31[1] = auVar47._4_2_;
        psVar31[2] = auVar47._8_2_;
        psVar31[3] = auVar47._12_2_;
        psVar27 = psVar27 + 8;
        psVar31 = psVar31 + 8;
      } while (uVar34 != 0);
      if (uVar30 == uVar29) {
        return;
      }
      goto LAB_00ef03ac;
    }
  }
  uVar30 = 0;
LAB_00ef03ac:
  lVar32 = uVar29 - uVar30;
  lVar33 = uVar30 * 2 + 2;
  psVar27 = (short *)((long)param_3 + lVar33);
  psVar31 = (short *)((long)param_2 + lVar33);
  do {
    iVar28 = (int)*psVar27 + (int)*psVar31;
    iVar37 = (int)*psVar31 - (int)*psVar27;
    if (iVar28 < -0x7fff) {
      iVar28 = -0x8000;
    }
    if (0x7ffe < iVar28) {
      iVar28 = 0x7fff;
    }
    if (iVar37 < -0x7fff) {
      iVar37 = -0x8000;
    }
    if (0x7ffe < iVar37) {
      iVar37 = 0x7fff;
    }
    *psVar31 = (short)iVar28;
    lVar32 = lVar32 + -1;
    *psVar27 = (short)iVar37;
    psVar27 = psVar27 + 1;
    psVar31 = psVar31 + 1;
  } while (lVar32 != 0);
  return;
}

