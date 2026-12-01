// rea decompile_all
// name: FUN_01240440
// address: 0x1240440
// body: available
// range: 0x1240440-0x1240c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01240440(short *param_1)

{
  long lVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  short sVar24;
  uint uVar25;
  short sVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  long lVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar40;
  ulong uVar39;
  ulong uVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  int iVar49;
  ulong uVar50;
  int iVar51;
  ulong uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int local_1c;
  undefined8 local_18;
  
  sVar26 = param_1[2];
  uVar29 = (int)param_1[1] - (int)*param_1;
  uVar28 = (int)sVar26 - (int)param_1[1];
  uVar29 = uVar29 & ((int)uVar29 >> 0x1f ^ 0xffffffffU);
  uVar23 = (int)param_1[3] - (int)sVar26;
  uVar25 = (int)param_1[4] - (int)param_1[3];
  if ((int)uVar28 <= (int)uVar29) {
    uVar28 = uVar29;
  }
  uVar29 = (int)param_1[5] - (int)param_1[4];
  if ((int)uVar23 <= (int)uVar28) {
    uVar23 = uVar28;
  }
  uVar14 = (int)param_1[6] - (int)param_1[5];
  uVar28 = uVar25;
  if ((int)uVar25 <= (int)uVar23) {
    uVar28 = uVar23;
  }
  uVar15 = (int)param_1[7] - (int)param_1[6];
  uVar23 = uVar29;
  if ((int)uVar29 <= (int)uVar28) {
    uVar23 = uVar28;
  }
  uVar16 = (int)param_1[8] - (int)param_1[7];
  uVar28 = uVar14;
  if ((int)uVar14 <= (int)uVar23) {
    uVar28 = uVar23;
  }
  uVar17 = (int)param_1[9] - (int)param_1[8];
  uVar23 = uVar15;
  if ((int)uVar15 <= (int)uVar28) {
    uVar23 = uVar28;
  }
  uVar18 = (int)param_1[10] - (int)param_1[9];
  uVar28 = uVar16;
  if ((int)uVar16 <= (int)uVar23) {
    uVar28 = uVar23;
  }
  uVar19 = (int)param_1[0xb] - (int)param_1[10];
  uVar23 = uVar17;
  if ((int)uVar17 <= (int)uVar28) {
    uVar23 = uVar28;
  }
  uVar28 = uVar18;
  if ((int)uVar18 <= (int)uVar23) {
    uVar28 = uVar23;
  }
  uVar20 = (int)param_1[0xc] - (int)param_1[0xb];
  uVar21 = (int)param_1[0xd] - (int)param_1[0xc];
  uVar23 = uVar19;
  if ((int)uVar19 <= (int)uVar28) {
    uVar23 = uVar28;
  }
  uVar22 = (int)param_1[0xe] - (int)param_1[0xd];
  uVar28 = uVar20;
  if ((int)uVar20 <= (int)uVar23) {
    uVar28 = uVar23;
  }
  uVar23 = uVar21;
  if ((int)uVar21 <= (int)uVar28) {
    uVar23 = uVar28;
  }
  iVar34 = ((int)param_1[0xe] - (int)sVar26) * 0xaab + 0x4000 >> 0xf;
  uVar28 = uVar22;
  if ((int)uVar22 <= (int)uVar23) {
    uVar28 = uVar23;
  }
  param_1[0x13] = param_1[0xf];
  if ((uVar28 & 0xffff) == 0) {
LAB_01240598:
    uVar28 = 0;
  }
  else if ((uVar28 & 0xffff) == 0xffff) {
    uVar28 = 0xf;
  }
  else {
    iVar37 = (int)(short)((ushort)uVar28 ^ (ushort)((uint)(int)(short)(ushort)uVar28 >> 0xf));
    if (0x3fff < iVar37) goto LAB_01240598;
    sVar26 = 0;
    do {
      sVar26 = sVar26 + 1;
      iVar37 = (int)(short)(iVar37 << 1);
    } while (iVar37 < 0x4000);
    uVar28 = (uint)sVar26;
  }
  iVar37 = uVar16 - iVar34 << (ulong)(uVar28 & 0x1f);
  iVar27 = uVar29 - iVar34 << (ulong)(uVar28 & 0x1f);
  uVar29 = iVar27 * iVar37;
  iVar3 = uVar14 - iVar34 << (ulong)(uVar28 & 0x1f);
  iVar31 = uVar17 - iVar34 << (ulong)(uVar28 & 0x1f);
  uVar23 = (uVar25 - iVar34 << (ulong)(uVar28 & 0x1f)) * iVar37;
  iVar27 = iVar27 * iVar31;
  uVar35 = NEON_ushl(CONCAT44(uVar18 - iVar34,uVar19 - iVar34),CONCAT44(uVar28,uVar28),4);
  iVar30 = uVar15 - iVar34 << (ulong)(uVar28 & 0x1f);
  iVar38 = (int)(uVar29 * 2) >> 0x10;
  iVar40 = (int)(uVar23 * 2) >> 0x10;
  iVar36 = (int)((ulong)uVar35 >> 0x20);
  uVar39 = CONCAT44(iVar27,iVar3 * iVar31) & 0x7fff00007fff;
  iVar4 = uVar21 - iVar34 << (ulong)(uVar28 & 0x1f);
  iVar5 = uVar20 - iVar34 << (ulong)(uVar28 & 0x1f);
  iVar42 = iVar3 * iVar31 * 2 >> 0x10;
  iVar44 = iVar27 * 2 >> 0x10;
  iVar34 = uVar22 - iVar34 << (ulong)(uVar28 & 0x1f);
  iVar33 = (int)uVar35;
  uVar47 = CONCAT44(iVar3 * iVar36,iVar30 * iVar36) & 0x7fff00007fff;
  iVar53 = iVar30 * iVar36 * 2 >> 0x10;
  iVar54 = iVar3 * iVar36 * 2 >> 0x10;
  uVar52 = CONCAT44(iVar30 * iVar33,iVar37 * iVar33) & 0x7fff00007fff;
  uVar50 = CONCAT44((int)(iVar40 * (uVar23 & 0x7fff)) >> 0xe,
                    (int)(iVar38 * (uVar29 & 0x7fff)) >> 0xe) & 0x7ffffffe7ffffffe;
  iVar27 = iVar3 * iVar37 * 2 >> 0x10;
  iVar57 = iVar37 * iVar33 * 2 >> 0x10;
  iVar58 = iVar30 * iVar33 * 2 >> 0x10;
  uVar46 = CONCAT44(iVar44 * (int)(uVar39 >> 0x20) >> 0xe,iVar42 * (int)uVar39 >> 0xe) &
           0x7ffffffe7ffffffe;
  uVar41 = CONCAT44(iVar37 * iVar5,iVar31 * iVar5) & 0x7fff00007fff;
  uVar48 = CONCAT44(iVar54 * (int)(uVar47 >> 0x20) >> 0xe,iVar53 * (int)uVar47 >> 0xe) &
           0x7ffffffe7ffffffe;
  iVar55 = iVar31 * iVar5 * 2 >> 0x10;
  iVar56 = iVar37 * iVar5 * 2 >> 0x10;
  uVar52 = CONCAT44(iVar58 * (int)(uVar52 >> 0x20) >> 0xe,iVar57 * (int)uVar52 >> 0xe) &
           0x7ffffffe7ffffffe;
  uVar39 = CONCAT44(iVar31 * iVar4,iVar36 * iVar4) & 0x7fff00007fff;
  iVar6 = iVar30 * iVar31 * 2 >> 0x10;
  iVar49 = iVar36 * iVar4 * 2 >> 0x10;
  iVar51 = iVar31 * iVar4 * 2 >> 0x10;
  iVar7 = iVar37 * iVar36 * 2 >> 0x10;
  uVar41 = CONCAT44(iVar56 * (int)(uVar41 >> 0x20) >> 0xe,iVar55 * (int)uVar41 >> 0xe) &
           0x7ffffffe7ffffffe;
  iVar8 = iVar31 * iVar33 * 2 >> 0x10;
  uVar47 = CONCAT44(iVar36 * iVar34,iVar33 * iVar34) & 0x7fff00007fff;
  uVar39 = CONCAT44(iVar51 * (int)(uVar39 >> 0x20) >> 0xe,iVar49 * (int)uVar39 >> 0xe) &
           0x7ffffffe7ffffffe;
  iVar43 = iVar33 * iVar34 * 2 >> 0x10;
  iVar45 = iVar36 * iVar34 * 2 >> 0x10;
  iVar9 = iVar36 * iVar5 * 2 >> 0x10;
  iVar10 = iVar33 * iVar4 * 2 >> 0x10;
  uVar47 = CONCAT44(iVar45 * (int)(uVar47 >> 0x20) >> 0xe,iVar43 * (int)uVar47 >> 0xe) &
           0x7ffffffe7ffffffe;
  iVar11 = iVar5 * iVar34 * 2 >> 0x10;
  local_1c = (((int)(iVar11 * (iVar5 * iVar34 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar11 * iVar11 +
             ((int)(iVar10 * (iVar33 * iVar4 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar10 * iVar10 +
             ((int)(iVar9 * (iVar36 * iVar5 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar9 * iVar9 +
             ((int)(iVar8 * (iVar31 * iVar33 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar8 * iVar8 +
             ((int)(iVar7 * (iVar37 * iVar36 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar7 * iVar7 +
             ((int)(iVar6 * (iVar30 * iVar31 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar6 * iVar6 +
             ((int)(iVar27 * (iVar3 * iVar37 & 0x7fffU)) >> 0xe & 0x7ffffffeU) + iVar27 * iVar27) *
             2;
  iVar34 = ((int)uVar47 + iVar43 * iVar43) * 2 +
           ((int)uVar39 + iVar49 * iVar49) * 2 +
           ((int)uVar41 + iVar55 * iVar55) * 2 +
           ((int)uVar52 + iVar57 * iVar57) * 2 +
           ((int)uVar48 + iVar53 * iVar53) * 2 +
           ((int)uVar46 + iVar42 * iVar42) * 2 + ((int)uVar50 + iVar38 * iVar38) * 2;
  iVar37 = ((int)(uVar47 >> 0x20) + iVar45 * iVar45) * 2 +
           ((int)(uVar39 >> 0x20) + iVar51 * iVar51) * 2 +
           ((int)(uVar41 >> 0x20) + iVar56 * iVar56) * 2 +
           ((int)(uVar52 >> 0x20) + iVar58 * iVar58) * 2 +
           ((int)(uVar48 >> 0x20) + iVar54 * iVar54) * 2 +
           ((int)(uVar46 >> 0x20) + iVar44 * iVar44) * 2 +
           ((int)(uVar50 >> 0x20) + iVar40 * iVar40) * 2;
  local_18 = CONCAT44(iVar37,iVar34);
  uVar29 = 1;
  if (local_1c <= iVar34) {
    uVar29 = 2;
  }
  uVar28 = 3;
  if (iVar37 <= (&local_1c)[local_1c <= iVar34]) {
    uVar28 = uVar29;
  }
  uVar39 = (ulong)uVar28;
  sVar2 = param_1[0xe];
  sVar12 = (param_1[0xe - uVar39] - param_1[0xd - uVar28]) + sVar2;
  param_1[0xf] = sVar12;
  sVar13 = (param_1[uVar39 ^ 0xf] - param_1[0xe - uVar28]) + sVar12;
  sVar26 = param_1[uVar28 ^ 0xf];
  param_1[0x10] = sVar13;
  sVar26 = (param_1[0x10 - uVar39] - sVar26) + sVar13;
  param_1[0x11] = sVar26;
  iVar34 = ((int)param_1[2] - ((int)param_1[3] + (int)param_1[4])) * 0x1555 >> 0xf;
  if (-0x3a7 < iVar34) {
    iVar34 = -0x3a6;
  }
  iVar37 = (int)(short)((param_1[0x11 - uVar39] - param_1[0x10 - uVar28]) + sVar26);
  iVar27 = (int)sVar2;
  uVar28 = iVar37 - iVar27;
  uVar29 = (iVar34 - sVar2) + 0x4fa6;
  uVar23 = 0;
  if ((uVar28 & 0xffff) != 0) {
    if ((uVar28 & 0xffff) == 0xffff) {
      uVar23 = 0xf;
    }
    else {
      iVar34 = (int)(short)((ushort)uVar28 ^ (ushort)((uint)(int)(short)(ushort)uVar28 >> 0xf));
      if (iVar34 < 0x4000) {
        sVar24 = 0;
        do {
          sVar24 = sVar24 + 1;
          iVar34 = (int)(short)(iVar34 << 1);
        } while (iVar34 < 0x4000);
        uVar23 = (uint)sVar24;
      }
      else {
        uVar23 = 0;
      }
    }
  }
  if ((uVar29 & 0xffff) != 0) {
    if ((uVar29 & 0xffff) == 0xffff) {
      uVar25 = 0xe;
      goto LAB_01240a34;
    }
    iVar34 = (int)(short)((ushort)uVar29 ^ (ushort)((uint)(int)(short)(ushort)uVar29 >> 0xf));
    if (iVar34 < 0x4000) {
      sVar24 = 0;
      do {
        sVar24 = sVar24 + 1;
        iVar34 = (int)(short)(iVar34 << 1);
      } while (iVar34 < 0x4000);
      uVar25 = (int)sVar24 - 1;
      goto LAB_01240a34;
    }
  }
  uVar25 = 0xffffffff;
LAB_01240a34:
  iVar34 = uVar28 << (ulong)(uVar23 & 0x1f);
  iVar3 = 0;
  if (iVar34 != 0) {
    iVar3 = (int)((uVar29 << (ulong)(uVar25 & 0x1f)) << 0xf) / iVar34;
  }
  uVar23 = uVar23 - uVar25;
  if ((int)uVar23 < 0) {
    uVar23 = 0xf - uVar23;
    iVar34 = (sVar12 - iVar27) * iVar3 >> (uVar23 & 0x1f);
    iVar31 = ((int)sVar13 - (int)sVar12) * iVar3 >> (uVar23 & 0x1f);
    iVar30 = ((int)sVar26 - (int)sVar13) * iVar3 >> (uVar23 & 0x1f);
    iVar37 = (iVar37 - sVar26) * iVar3 >> (uVar23 & 0x1f);
  }
  else {
    iVar34 = (((int)sVar12 - (int)sVar2) * iVar3 >> 0xf) << (ulong)(uVar23 & 0x1f);
    iVar31 = (((int)sVar13 - (int)sVar12) * iVar3 >> 0xf) << (ulong)(uVar23 & 0x1f);
    iVar30 = (((int)sVar26 - (int)sVar13) * iVar3 >> 0xf) << (ulong)(uVar23 & 0x1f);
    iVar37 = ((iVar37 - sVar26) * iVar3 >> 0xf) << (ulong)(uVar23 & 0x1f);
  }
  if (iVar34 + iVar31 < 0x500) {
    if (iVar34 < iVar31) {
      iVar34 = 0x500 - iVar31;
    }
    else {
      iVar31 = 0x500 - iVar34;
    }
  }
  if (iVar31 + iVar30 < 0x500) {
    if (iVar31 < iVar30) {
      iVar31 = 0x500 - iVar30;
    }
    else {
      iVar30 = 0x500 - iVar31;
    }
  }
  if (iVar30 + iVar37 < 0x500) {
    if (iVar30 < iVar37) {
      iVar30 = 0x500 - iVar37;
    }
    else {
      iVar37 = 0x500 - iVar30;
    }
  }
  sVar2 = sVar2 + (short)iVar34;
  sVar12 = sVar2 + (short)iVar31;
  uVar35 = *(undefined8 *)(param_1 + 5);
  sVar26 = sVar12 + (short)iVar30;
  lVar32 = 0;
  *(ulong *)(param_1 + 5) =
       CONCAT26((short)((uint)((short)((ulong)uVar35 >> 0x30) * 0x3333) >> 0xe),
                CONCAT24((short)((uint)((short)((ulong)uVar35 >> 0x20) * 0x3333) >> 0xe),
                         CONCAT22((short)((uint)((short)((ulong)uVar35 >> 0x10) * 0x3333) >> 0xe),
                                  (short)((uint)((short)uVar35 * 0x3333) >> 0xe))));
  uVar35 = *(undefined8 *)(param_1 + 9);
  param_1[0xe] = (short)((uint)(iVar27 * 0x3333) >> 0xe);
  param_1[0x13] = param_1[0x13] << 1;
  param_1[2] = (short)((uint)(param_1[2] * 0x3333) >> 0xe);
  param_1[3] = (short)((uint)(param_1[3] * 0x3333) >> 0xe);
  param_1[4] = (short)((uint)(param_1[4] * 0x3333) >> 0xe);
  *param_1 = (short)((uint)(*param_1 * 0x3333) >> 0xe);
  param_1[1] = (short)((uint)(param_1[1] * 0x3333) >> 0xe);
  param_1[0xd] = (short)((uint)(param_1[0xd] * 0x3333) >> 0xe);
  *(ulong *)(param_1 + 9) =
       CONCAT26((short)((uint)((short)((ulong)uVar35 >> 0x30) * 0x3333) >> 0xe),
                CONCAT24((short)((uint)((short)((ulong)uVar35 >> 0x20) * 0x3333) >> 0xe),
                         CONCAT22((short)((uint)((short)((ulong)uVar35 >> 0x10) * 0x3333) >> 0xe),
                                  (short)((uint)((short)uVar35 * 0x3333) >> 0xe))));
  *(ulong *)(param_1 + 0xf) =
       CONCAT26((short)((uint)((short)(sVar26 + (short)iVar37) * 0x3333) >> 0xe),
                CONCAT24((short)((uint)(sVar26 * 0x3333) >> 0xe),
                         CONCAT22((short)((uint)(sVar12 * 0x3333) >> 0xe),
                                  (short)((uint)(sVar2 * 0x3333) >> 0xe))));
  do {
    lVar1 = (long)((int)*(short *)((long)param_1 + lVar32) >> 7) * 2;
    *(short *)((long)param_1 + lVar32) =
         *(short *)(&DAT_00330628 + lVar1) +
         (short)(((int)*(short *)(&DAT_0033062a + lVar1) - (int)*(short *)(&DAT_00330628 + lVar1)) *
                 ((int)*(short *)((long)param_1 + lVar32) & 0x7fU) >> 7);
    lVar32 = lVar32 + 2;
  } while (lVar32 != 0x28);
  return;
}

