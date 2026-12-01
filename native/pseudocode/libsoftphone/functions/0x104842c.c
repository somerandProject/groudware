// rea decompile_all
// name: FUN_0104842c
// address: 0x104842c
// body: available
// range: 0x104842c-0x104884b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0104842c(long param_1,long *param_2)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar15;
  float *pfVar14;
  float *pfVar13;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  byte *pbVar29;
  float *pfVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  float *pfVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  float *pfVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float local_b8 [10];
  long local_90;
  float local_88 [10];
  
  lVar21 = *param_2;
  if (lVar21 == 0) {
    uVar20 = 0;
  }
  else {
    lVar26 = param_2[3];
    bVar4 = *(byte *)(param_1 + 0x24);
    uVar23 = ((ulong)*(ushort *)(lVar26 + 2) & 0xff00) << 0x28 |
             (ulong)*(ushort *)(lVar26 + 2) << 0x38;
    uVar24 = (ulong)*(byte *)(param_1 + 0x26);
    local_90 = ((ulong)*(byte *)(lVar26 + 4) << 0x38 | (ulong)*(byte *)(lVar26 + 5) << 0x30 |
                (ulong)*(byte *)(lVar26 + 6) << 0x28 | (ulong)*(byte *)(lVar26 + 7) << 0x20 |
                (ulong)*(byte *)(lVar26 + 8) << 0x18 | (ulong)*(byte *)(lVar26 + 9) << 0x10 |
               (ulong)*(byte *)(lVar26 + 10) << 8) + (ulong)*(byte *)(lVar26 + 0xb);
    if ((ulong)bVar4 == 0) {
      uVar27 = 0;
    }
    else {
      uVar27 = (ulong)bVar4 << 1;
      lVar28 = lVar26 + 0x13;
      pfVar30 = local_88 + 1;
      uVar32 = uVar27;
      do {
        puVar1 = (uint *)(lVar28 + -7);
        uVar32 = uVar32 - 2;
        puVar2 = (uint *)(lVar28 + -3);
        lVar28 = lVar28 + 8;
        uVar5 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
        uVar6 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
        pfVar30[-1] = (float)(uVar5 >> 0x10 | uVar5 << 0x10);
        *pfVar30 = (float)(uVar6 >> 0x10 | uVar6 << 0x10);
        pfVar30 = pfVar30 + 2;
      } while (uVar32 != 0);
    }
    if (1 < (ushort)(uVar23 >> 0x30)) {
      uVar32 = uVar27;
      if (uVar27 < 2) {
        uVar32 = 1;
      }
      uVar33 = uVar27;
      if (uVar27 < 3) {
        uVar33 = 2;
      }
      uVar33 = uVar33 - 1;
      uVar3 = (uVar33 >> 1) + 1;
      uVar31 = uVar32 & 0x1fe;
      uVar22 = uVar3 & 0x7ffffffffffffffc;
      lVar28 = uVar24 + lVar26 + 0x13;
      pfVar30 = local_b8 + 1;
      lVar26 = uVar24 + lVar26 + 0xf;
      uVar34 = 1;
      do {
        if (bVar4 != 0) {
          if (uVar32 < 2) {
            uVar37 = 0;
LAB_01048614:
            lVar36 = uVar32 - uVar37;
            lVar38 = lVar26 + uVar37 * 4;
            pfVar35 = local_b8 + uVar37;
            do {
              puVar1 = (uint *)(lVar38 + -3);
              lVar36 = lVar36 + -1;
              lVar38 = lVar38 + 4;
              uVar5 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
              *pfVar35 = (float)(uVar5 >> 0x10 | uVar5 << 0x10);
              pfVar35 = pfVar35 + 1;
            } while (lVar36 != 0);
          }
          else {
            pfVar35 = pfVar30;
            lVar38 = lVar28;
            uVar37 = uVar31;
            do {
              puVar1 = (uint *)(lVar38 + -7);
              uVar37 = uVar37 - 2;
              puVar2 = (uint *)(lVar38 + -3);
              lVar38 = lVar38 + 8;
              uVar5 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
              uVar6 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
              pfVar35[-1] = (float)(uVar5 >> 0x10 | uVar5 << 0x10);
              *pfVar35 = (float)(uVar6 >> 0x10 | uVar6 << 0x10);
              pfVar35 = pfVar35 + 2;
            } while (uVar37 != 0);
            uVar37 = uVar31;
            if (uVar32 != uVar31) goto LAB_01048614;
          }
          if (*(char *)(param_1 + 0x25) == '\0') {
            if (uVar33 < 6) {
              uVar37 = 0;
            }
            else {
              uVar37 = uVar22;
              pfVar35 = local_b8;
              pfVar39 = local_88;
              do {
                uVar37 = uVar37 - 4;
                fVar40 = *pfVar35;
                fVar43 = pfVar35[1];
                fVar44 = pfVar35[2];
                fVar45 = pfVar35[3];
                fVar41 = pfVar35[4];
                fVar46 = pfVar35[5];
                fVar42 = pfVar35[6];
                fVar47 = pfVar35[7];
                pfVar35 = pfVar35 + 8;
                auVar49._0_8_ = CONCAT44(-(uint)(pfVar39[2] < fVar44),-(uint)(*pfVar39 < fVar40));
                auVar49._8_4_ = -(uint)(pfVar39[4] < fVar41);
                auVar49._12_4_ = -(uint)(pfVar39[6] < fVar42);
                auVar51._0_8_ = CONCAT44(-(uint)(fVar45 < pfVar39[3]),-(uint)(fVar43 < pfVar39[1]));
                auVar51._8_4_ = -(uint)(fVar46 < pfVar39[5]);
                auVar51._12_4_ = -(uint)(fVar47 < pfVar39[7]);
                auVar52._8_8_ = auVar49._8_8_;
                auVar52._0_8_ = auVar49._0_8_;
                auVar54._8_8_ = auVar51._8_8_;
                auVar54._0_8_ = auVar51._0_8_;
                auVar48._4_4_ = pfVar39[2];
                auVar48._0_4_ = *pfVar39;
                auVar48._8_4_ = pfVar39[4];
                auVar48._12_4_ = pfVar39[6];
                auVar10._4_4_ = fVar44;
                auVar10._0_4_ = fVar40;
                auVar10._8_4_ = fVar41;
                auVar10._12_4_ = fVar42;
                auVar53._4_4_ = fVar44;
                auVar53._0_4_ = fVar40;
                auVar53._8_4_ = fVar41;
                auVar53._12_4_ = fVar42;
                auVar53 = auVar53 ^ (auVar10 ^ auVar48) & auVar52;
                auVar50._4_4_ = pfVar39[3];
                auVar50._0_4_ = pfVar39[1];
                auVar50._8_4_ = pfVar39[5];
                auVar50._12_4_ = pfVar39[7];
                auVar12._4_4_ = fVar45;
                auVar12._0_4_ = fVar43;
                auVar12._8_4_ = fVar46;
                auVar12._12_4_ = fVar47;
                auVar55._4_4_ = fVar45;
                auVar55._0_4_ = fVar43;
                auVar55._8_4_ = fVar46;
                auVar55._12_4_ = fVar47;
                auVar55 = auVar55 ^ (auVar12 ^ auVar50) & auVar54;
                *pfVar39 = auVar53._0_4_;
                pfVar39[1] = auVar55._0_4_;
                pfVar39[2] = auVar53._4_4_;
                pfVar39[3] = auVar55._4_4_;
                pfVar39[4] = auVar53._8_4_;
                pfVar39[5] = auVar55._8_4_;
                pfVar39[6] = auVar53._12_4_;
                pfVar39[7] = auVar55._12_4_;
                pfVar39 = pfVar39 + 8;
              } while (uVar37 != 0);
              uVar37 = uVar22 << 1;
              if (uVar3 == uVar22) goto LAB_01048568;
            }
            pfVar35 = pfVar30 + uVar37;
            pfVar39 = local_88 + uVar37 + 1;
            do {
              pfVar19 = pfVar35 + -1;
              fVar44 = *pfVar35;
              uVar37 = uVar37 + 2;
              pfVar35 = pfVar35 + 2;
              fVar40 = pfVar39[-1];
              if (*pfVar19 <= pfVar39[-1]) {
                fVar40 = *pfVar19;
              }
              fVar41 = *pfVar39;
              if (*pfVar39 <= fVar44) {
                fVar41 = fVar44;
              }
              pfVar39[-1] = fVar40;
              *pfVar39 = fVar41;
              pfVar39 = pfVar39 + 2;
            } while (uVar37 < uVar27);
          }
          else {
            if (uVar33 < 6) {
              uVar37 = 0;
            }
            else {
              uVar37 = uVar22;
              pfVar35 = local_b8;
              pfVar39 = local_88;
              do {
                uVar37 = uVar37 - 4;
                fVar40 = *pfVar35;
                pfVar13 = pfVar35 + 1;
                pfVar14 = pfVar35 + 2;
                pfVar15 = pfVar35 + 3;
                pfVar16 = pfVar35 + 4;
                pfVar17 = pfVar35 + 5;
                pfVar18 = pfVar35 + 6;
                pfVar19 = pfVar35 + 7;
                pfVar35 = pfVar35 + 8;
                auVar7._4_4_ = pfVar39[2];
                auVar7._0_4_ = *pfVar39;
                auVar7._8_4_ = pfVar39[4];
                auVar7._12_4_ = pfVar39[6];
                auVar9._4_4_ = *pfVar14;
                auVar9._0_4_ = fVar40;
                auVar9._8_4_ = *pfVar16;
                auVar9._12_4_ = *pfVar18;
                auVar48 = NEON_smin(auVar7,auVar9,4);
                auVar8._4_4_ = pfVar39[3];
                auVar8._0_4_ = pfVar39[1];
                auVar8._8_4_ = pfVar39[5];
                auVar8._12_4_ = pfVar39[7];
                auVar11._4_4_ = *pfVar15;
                auVar11._0_4_ = *pfVar13;
                auVar11._8_4_ = *pfVar17;
                auVar11._12_4_ = *pfVar19;
                auVar50 = NEON_smax(auVar8,auVar11,4);
                *pfVar39 = auVar48._0_4_;
                pfVar39[1] = auVar50._0_4_;
                pfVar39[2] = auVar48._4_4_;
                pfVar39[3] = auVar50._4_4_;
                pfVar39[4] = auVar48._8_4_;
                pfVar39[5] = auVar50._8_4_;
                pfVar39[6] = auVar48._12_4_;
                pfVar39[7] = auVar50._12_4_;
                pfVar39 = pfVar39 + 8;
              } while (uVar37 != 0);
              uVar37 = uVar22 << 1;
              if (uVar3 == uVar22) goto LAB_01048568;
            }
            pfVar35 = pfVar30 + uVar37;
            pfVar39 = local_88 + uVar37 + 1;
            do {
              pfVar19 = pfVar35 + -1;
              fVar44 = *pfVar35;
              uVar37 = uVar37 + 2;
              pfVar35 = pfVar35 + 2;
              fVar40 = pfVar39[-1];
              if ((int)*pfVar19 <= (int)pfVar39[-1]) {
                fVar40 = *pfVar19;
              }
              fVar41 = *pfVar39;
              if ((int)*pfVar39 <= (int)fVar44) {
                fVar41 = fVar44;
              }
              pfVar39[-1] = fVar40;
              *pfVar39 = fVar41;
              pfVar39 = pfVar39 + 2;
            } while (uVar37 < uVar27);
          }
        }
LAB_01048568:
        uVar34 = uVar34 + 1;
        lVar28 = lVar28 + uVar24;
        lVar26 = lVar26 + uVar24;
      } while (uVar34 != uVar23 >> 0x30);
    }
    lVar26 = *(long *)(lVar21 + 0x18);
    uVar23 = ((ulong)*(ushort *)(lVar26 + 2) & 0xff00) << 0x28 |
             (ulong)*(ushort *)(lVar26 + 2) << 0x38;
    uVar27 = uVar23 >> 0x30;
    if ((short)(uVar23 >> 0x30) != 0) {
      uVar23 = param_2[1];
      pbVar29 = (byte *)(lVar26 + 5);
      lVar28 = 0x400000000;
      do {
        if (((ulong)pbVar29[-1] << 0x38 | (ulong)*pbVar29 << 0x30 | (ulong)pbVar29[1] << 0x28 |
             (ulong)pbVar29[2] << 0x20 | (ulong)pbVar29[3] << 0x18 | (ulong)pbVar29[4] << 0x10 |
            (ulong)pbVar29[5] << 8) + (ulong)pbVar29[6] == uVar23) {
          puVar25 = (ulong *)(lVar26 + (lVar28 >> 0x20));
          uVar23 = (uVar23 & 0xff00ff00ff00ff00) >> 8 | (uVar23 & 0xff00ff00ff00ff) << 8;
          uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
          *puVar25 = uVar23 >> 0x20 | uVar23 << 0x20;
          if (*(char *)(param_1 + 0x24) != '\0') {
            uVar23 = 0;
            puVar25 = puVar25 + 1;
            do {
              pfVar30 = local_88 + uVar23;
              uVar23 = uVar23 + 1;
              uVar5 = ((uint)*pfVar30 & 0xff00ff00) >> 8 | ((uint)*pfVar30 & 0xff00ff) << 8;
              *(uint *)puVar25 = uVar5 >> 0x10 | uVar5 << 0x10;
              puVar25 = (ulong *)((long)puVar25 + 4);
            } while (uVar23 < (ulong)*(byte *)(param_1 + 0x24) << 1);
          }
          *(undefined4 *)(lVar21 + 0x14) = 1;
          uVar20 = FUN_0104842c();
          return uVar20;
        }
        lVar28 = lVar28 + (uVar24 << 0x20);
        uVar27 = uVar27 - 1;
        pbVar29 = pbVar29 + uVar24;
      } while (uVar27 != 0);
    }
    uVar20 = 0x10b;
  }
  return uVar20;
}

