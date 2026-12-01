// rea decompile_all
// name: FUN_010489d8
// address: 0x10489d8
// body: available
// range: 0x10489d8-0x1048d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010489d8(long param_1,long *param_2,long param_3)

{
  uint *puVar1;
  float *pfVar2;
  float *pfVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float *pfVar20;
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar15;
  float *pfVar14;
  ulong uVar21;
  float *pfVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  long *plVar26;
  long lVar27;
  uint *puVar28;
  long *plVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float local_38 [10];
  
  if ((long *)*param_2 != (long *)0x0) {
    pfVar2 = (float *)(param_3 + 0xc);
    pfVar3 = local_38 + 1;
    plVar26 = (long *)*param_2;
    do {
      lVar27 = plVar26[3];
      uVar31 = ((ulong)*(ushort *)(lVar27 + 2) & 0xff00) << 0x28 |
               (ulong)*(ushort *)(lVar27 + 2) << 0x38;
      if ((short)(uVar31 >> 0x30) == 0) {
        return 0x10b;
      }
      uVar33 = 0;
      bVar5 = *(byte *)(param_1 + 0x26);
      lVar32 = lVar27 + 0x13;
      while (lVar25 = lVar27 + uVar33 * bVar5,
            ((ulong)*(byte *)(lVar25 + 4) << 0x38 | (ulong)*(byte *)(lVar25 + 5) << 0x30 |
             (ulong)*(byte *)(lVar25 + 6) << 0x28 | (ulong)*(byte *)(lVar25 + 7) << 0x20 |
             (ulong)*(byte *)(lVar25 + 8) << 0x18 | (ulong)*(byte *)(lVar25 + 9) << 0x10 |
            (ulong)*(byte *)(lVar25 + 10) << 8) + (ulong)*(byte *)(lVar25 + 0xb) != param_2[1]) {
        uVar33 = uVar33 + 1;
        lVar32 = lVar32 + (ulong)bVar5;
        if (uVar33 == uVar31 >> 0x30) {
          return 0x10b;
        }
      }
      lVar27 = lVar27 + (int)((int)uVar33 * (uint)bVar5);
      uVar31 = ((ulong)*(byte *)(lVar27 + 4) << 0x38 | (ulong)*(byte *)(lVar27 + 5) << 0x30 |
                (ulong)*(byte *)(lVar27 + 6) << 0x28 | (ulong)*(byte *)(lVar27 + 7) << 0x20 |
                (ulong)*(byte *)(lVar27 + 8) << 0x18 | (ulong)*(byte *)(lVar27 + 9) << 0x10 |
               (ulong)*(byte *)(lVar27 + 10) << 8) + (ulong)*(byte *)(lVar27 + 0xb);
      if ((ulong)*(byte *)(param_1 + 0x24) != 0) {
        uVar30 = (ulong)*(byte *)(param_1 + 0x24) * 2;
        uVar33 = uVar30;
        pfVar23 = pfVar3;
        do {
          puVar28 = (uint *)(lVar32 + -7);
          uVar33 = uVar33 - 2;
          puVar1 = (uint *)(lVar32 + -3);
          lVar32 = lVar32 + 8;
          uVar6 = (*puVar28 & 0xff00ff00) >> 8 | (*puVar28 & 0xff00ff) << 8;
          uVar7 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
          pfVar23[-1] = (float)(uVar6 >> 0x10 | uVar6 << 0x10);
          *pfVar23 = (float)(uVar7 >> 0x10 | uVar7 << 0x10);
          pfVar23 = pfVar23 + 2;
        } while (uVar33 != 0);
        uVar33 = 0;
        pfVar22 = pfVar3;
        pfVar23 = pfVar2;
LAB_01048b3c:
        if (*(char *)(param_1 + 0x25) == '\x01') {
          if (((int)pfVar22[-1] <= (int)pfVar23[-1]) && ((int)*pfVar23 <= (int)*pfVar22))
          goto LAB_01048b28;
LAB_01048b8c:
          uVar33 = uVar30;
          if (uVar30 < 3) {
            uVar33 = 2;
          }
          if (uVar33 - 1 < 6) {
            uVar33 = 0;
            goto LAB_01048be8;
          }
          uVar4 = (uVar33 - 1 >> 1) + 1;
          uVar21 = uVar4 & 0x7ffffffffffffffc;
          uVar33 = uVar21 << 1;
          uVar24 = uVar21;
          pfVar23 = (float *)(param_3 + 8);
          pfVar22 = local_38;
          do {
            uVar24 = uVar24 - 4;
            fVar34 = *pfVar23;
            pfVar14 = pfVar23 + 1;
            pfVar15 = pfVar23 + 2;
            pfVar16 = pfVar23 + 3;
            pfVar17 = pfVar23 + 4;
            pfVar18 = pfVar23 + 5;
            pfVar19 = pfVar23 + 6;
            pfVar20 = pfVar23 + 7;
            pfVar23 = pfVar23 + 8;
            auVar8._4_4_ = pfVar22[2];
            auVar8._0_4_ = *pfVar22;
            auVar8._8_4_ = pfVar22[4];
            auVar8._12_4_ = pfVar22[6];
            auVar10._4_4_ = *pfVar15;
            auVar10._0_4_ = fVar34;
            auVar10._8_4_ = *pfVar17;
            auVar10._12_4_ = *pfVar19;
            auVar42 = NEON_smin(auVar8,auVar10,4);
            auVar9._4_4_ = pfVar22[3];
            auVar9._0_4_ = pfVar22[1];
            auVar9._8_4_ = pfVar22[5];
            auVar9._12_4_ = pfVar22[7];
            auVar12._4_4_ = *pfVar16;
            auVar12._0_4_ = *pfVar14;
            auVar12._8_4_ = *pfVar18;
            auVar12._12_4_ = *pfVar20;
            auVar44 = NEON_smax(auVar9,auVar12,4);
            *pfVar22 = auVar42._0_4_;
            pfVar22[1] = auVar44._0_4_;
            pfVar22[2] = auVar42._4_4_;
            pfVar22[3] = auVar44._4_4_;
            pfVar22[4] = auVar42._8_4_;
            pfVar22[5] = auVar44._8_4_;
            pfVar22[6] = auVar42._12_4_;
            pfVar22[7] = auVar44._12_4_;
            pfVar22 = pfVar22 + 8;
          } while (uVar24 != 0);
          if (uVar4 != uVar21) {
LAB_01048be8:
            pfVar23 = pfVar2 + uVar33;
            pfVar22 = pfVar3 + uVar33;
            do {
              pfVar14 = pfVar23 + -1;
              fVar38 = *pfVar23;
              uVar33 = uVar33 + 2;
              pfVar23 = pfVar23 + 2;
              fVar34 = pfVar22[-1];
              if ((int)*pfVar14 <= (int)pfVar22[-1]) {
                fVar34 = *pfVar14;
              }
              fVar35 = *pfVar22;
              if ((int)*pfVar22 <= (int)fVar38) {
                fVar35 = fVar38;
              }
              pfVar22[-1] = fVar34;
              *pfVar22 = fVar35;
              pfVar22 = pfVar22 + 2;
            } while (uVar33 < uVar30);
          }
        }
        else {
          if ((pfVar22[-1] <= pfVar23[-1]) && (*pfVar23 <= *pfVar22)) goto LAB_01048b28;
          if (*(char *)(param_1 + 0x25) != '\0') goto LAB_01048b8c;
          uVar33 = uVar30;
          if (uVar30 < 3) {
            uVar33 = 2;
          }
          if (uVar33 - 1 < 6) {
            uVar33 = 0;
            goto LAB_01048cd8;
          }
          uVar4 = (uVar33 - 1 >> 1) + 1;
          uVar21 = uVar4 & 0x7ffffffffffffffc;
          uVar33 = uVar21 << 1;
          uVar24 = uVar21;
          pfVar23 = (float *)(param_3 + 8);
          pfVar22 = local_38;
          do {
            uVar24 = uVar24 - 4;
            fVar34 = *pfVar23;
            fVar37 = pfVar23[1];
            fVar38 = pfVar23[2];
            fVar39 = pfVar23[3];
            fVar35 = pfVar23[4];
            fVar40 = pfVar23[5];
            fVar36 = pfVar23[6];
            fVar41 = pfVar23[7];
            pfVar23 = pfVar23 + 8;
            auVar43._0_8_ = CONCAT44(-(uint)(pfVar22[2] < fVar38),-(uint)(*pfVar22 < fVar34));
            auVar43._8_4_ = -(uint)(pfVar22[4] < fVar35);
            auVar43._12_4_ = -(uint)(pfVar22[6] < fVar36);
            auVar45._0_8_ = CONCAT44(-(uint)(fVar39 < pfVar22[3]),-(uint)(fVar37 < pfVar22[1]));
            auVar45._8_4_ = -(uint)(fVar40 < pfVar22[5]);
            auVar45._12_4_ = -(uint)(fVar41 < pfVar22[7]);
            auVar46._8_8_ = auVar43._8_8_;
            auVar46._0_8_ = auVar43._0_8_;
            auVar48._8_8_ = auVar45._8_8_;
            auVar48._0_8_ = auVar45._0_8_;
            auVar42._4_4_ = pfVar22[2];
            auVar42._0_4_ = *pfVar22;
            auVar42._8_4_ = pfVar22[4];
            auVar42._12_4_ = pfVar22[6];
            auVar11._4_4_ = fVar38;
            auVar11._0_4_ = fVar34;
            auVar11._8_4_ = fVar35;
            auVar11._12_4_ = fVar36;
            auVar47._4_4_ = fVar38;
            auVar47._0_4_ = fVar34;
            auVar47._8_4_ = fVar35;
            auVar47._12_4_ = fVar36;
            auVar47 = auVar47 ^ (auVar11 ^ auVar42) & auVar46;
            auVar44._4_4_ = pfVar22[3];
            auVar44._0_4_ = pfVar22[1];
            auVar44._8_4_ = pfVar22[5];
            auVar44._12_4_ = pfVar22[7];
            auVar13._4_4_ = fVar39;
            auVar13._0_4_ = fVar37;
            auVar13._8_4_ = fVar40;
            auVar13._12_4_ = fVar41;
            auVar49._4_4_ = fVar39;
            auVar49._0_4_ = fVar37;
            auVar49._8_4_ = fVar40;
            auVar49._12_4_ = fVar41;
            auVar49 = auVar49 ^ (auVar13 ^ auVar44) & auVar48;
            *pfVar22 = auVar47._0_4_;
            pfVar22[1] = auVar49._0_4_;
            pfVar22[2] = auVar47._4_4_;
            pfVar22[3] = auVar49._4_4_;
            pfVar22[4] = auVar47._8_4_;
            pfVar22[5] = auVar49._8_4_;
            pfVar22[6] = auVar47._12_4_;
            pfVar22[7] = auVar49._12_4_;
            pfVar22 = pfVar22 + 8;
          } while (uVar24 != 0);
          if (uVar4 != uVar21) {
LAB_01048cd8:
            pfVar23 = pfVar2 + uVar33;
            pfVar22 = pfVar3 + uVar33;
            do {
              pfVar14 = pfVar23 + -1;
              fVar38 = *pfVar23;
              uVar33 = uVar33 + 2;
              pfVar23 = pfVar23 + 2;
              fVar34 = pfVar22[-1];
              if (*pfVar14 <= pfVar22[-1]) {
                fVar34 = *pfVar14;
              }
              fVar35 = *pfVar22;
              if (*pfVar22 <= fVar38) {
                fVar35 = fVar38;
              }
              pfVar22[-1] = fVar34;
              *pfVar22 = fVar35;
              pfVar22 = pfVar22 + 2;
            } while (uVar33 < uVar30);
          }
        }
        uVar31 = (uVar31 & 0xff00ff00ff00ff00) >> 8 | (uVar31 & 0xff00ff00ff00ff) << 8;
        uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 | (uVar31 & 0xffff0000ffff) << 0x10;
        *(ulong *)(lVar27 + 4) = uVar31 >> 0x20 | uVar31 << 0x20;
        if (*(char *)(param_1 + 0x24) != '\0') {
          uVar31 = 0;
          puVar28 = (uint *)(lVar27 + 0xc);
          do {
            fVar34 = local_38[uVar31];
            uVar31 = uVar31 + 1;
            uVar6 = ((uint)fVar34 & 0xff00ff00) >> 8 | ((uint)fVar34 & 0xff00ff) << 8;
            *puVar28 = uVar6 >> 0x10 | uVar6 << 0x10;
            puVar28 = puVar28 + 1;
          } while (uVar31 < (ulong)*(byte *)(param_1 + 0x24) << 1);
        }
        *(undefined4 *)((long)plVar26 + 0x14) = 1;
      }
LAB_01048c60:
      plVar29 = (long *)*plVar26;
      param_2 = plVar26;
      plVar26 = plVar29;
    } while (plVar29 != (long *)0x0);
  }
  return 0;
LAB_01048b28:
  uVar33 = uVar33 + 2;
  pfVar23 = pfVar23 + 2;
  pfVar22 = pfVar22 + 2;
  if (uVar30 <= uVar33) goto LAB_01048c60;
  goto LAB_01048b3c;
}

