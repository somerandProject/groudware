// rea decompile_all
// name: FUN_01046170
// address: 0x1046170
// body: available
// range: 0x1046170-0x1046627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01046170(long param_1,long param_2,int param_3,long *param_4)

{
  uint *puVar1;
  uint *puVar2;
  float *pfVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  float *pfVar27;
  float *pfVar26;
  float *pfVar25;
  float *pfVar24;
  float *pfVar23;
  float *pfVar22;
  float *pfVar21;
  int iVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  float *pfVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  ulong uVar40;
  int iVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  undefined8 *puVar48;
  float *pfVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  iVar28 = FUN_01044ecc(param_1,1,0,&local_98);
  lVar39 = local_98;
  if (iVar28 == 0) {
    iVar41 = 0;
    pfVar3 = (float *)((long)&uStack_88 + 4);
    do {
      if (*(int *)(param_1 + 0x28) - param_3 <= iVar41) {
        iVar28 = 0;
        break;
      }
      lVar38 = *(long *)(lVar39 + 0x18);
      uVar11 = ((ulong)*(ushort *)(lVar38 + 2) & 0xff00) << 0x28 |
               (ulong)*(ushort *)(lVar38 + 2) << 0x38;
      if ((short)(uVar11 >> 0x30) != 0) {
        bVar8 = *(byte *)(param_1 + 0x24);
        dVar50 = 0.0;
        dVar51 = 0.0;
        uVar40 = 0;
        lVar30 = 0;
        uVar42 = (ulong)bVar8 * 2;
        uVar44 = (ulong)*(byte *)(param_1 + 0x26);
        lVar31 = lVar38 + 0x13;
        uVar6 = uVar42;
        if ((ulong)bVar8 == 0 || uVar42 == 1) {
          uVar6 = 1;
        }
        uVar43 = uVar42;
        if (uVar42 < 3) {
          uVar43 = 2;
        }
        uVar29 = uVar6 & 0x1fe;
        uVar43 = uVar43 - 1;
        uVar4 = (uVar43 >> 1) + 1;
        uVar45 = uVar4 & 0x7ffffffffffffffc;
        lVar32 = lVar38;
LAB_010462d4:
        lVar33 = lVar38 + uVar40 * uVar44;
        lVar33 = ((ulong)*(byte *)(lVar33 + 4) << 0x38 | (ulong)*(byte *)(lVar33 + 5) << 0x30 |
                  (ulong)*(byte *)(lVar33 + 6) << 0x28 | (ulong)*(byte *)(lVar33 + 7) << 0x20 |
                  (ulong)*(byte *)(lVar33 + 8) << 0x18 | (ulong)*(byte *)(lVar33 + 9) << 0x10 |
                 (ulong)*(byte *)(lVar33 + 10) << 8) + (ulong)*(byte *)(lVar33 + 0xb);
        if (bVar8 != 0) {
          if (uVar6 < 2) {
            uVar37 = 0;
LAB_0104637c:
            lVar35 = uVar6 - uVar37;
            lVar36 = lVar32;
            puVar48 = &uStack_c0;
            do {
              lVar5 = lVar36 + uVar37 * 4;
              lVar35 = lVar35 + -1;
              lVar36 = lVar36 + 4;
              uVar7 = *(uint *)(lVar5 + 0xc);
              uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
              *(uint *)((long)puVar48 + uVar37 * 4) = uVar7 >> 0x10 | uVar7 << 0x10;
              puVar48 = (undefined8 *)((long)puVar48 + 4);
            } while (lVar35 != 0);
          }
          else {
            pfVar34 = (float *)((long)&uStack_c0 + 4);
            lVar36 = lVar31;
            uVar37 = uVar29;
            do {
              puVar1 = (uint *)(lVar36 + -7);
              uVar37 = uVar37 - 2;
              puVar2 = (uint *)(lVar36 + -3);
              lVar36 = lVar36 + 8;
              uVar7 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
              uVar10 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
              pfVar34[-1] = (float)(uVar7 >> 0x10 | uVar7 << 0x10);
              *pfVar34 = (float)(uVar10 >> 0x10 | uVar10 << 0x10);
              pfVar34 = pfVar34 + 2;
            } while (uVar37 != 0);
            uVar37 = uVar29;
            if (uVar6 != uVar29) goto LAB_0104637c;
          }
          uVar37 = 0;
          dVar52 = 1.0;
          cVar9 = *(char *)(param_1 + 0x25);
          uStack_88 = uStack_c0;
          local_90 = lVar33;
          uStack_78 = uStack_b0;
          local_80 = local_b8;
          uStack_68 = uStack_a0;
          local_70 = local_a8;
LAB_010463f4:
          do {
            uVar47 = uVar37 | 1;
            uVar46 = (ulong)&local_90 | 8;
            if (cVar9 == '\0') goto LAB_010463d0;
            lVar36 = uVar37 * 4;
            uVar37 = uVar37 + 2;
            dVar52 = dVar52 * ((double)(long)*(int *)(uVar46 + uVar47 * 4) -
                              (double)(long)*(int *)(uVar46 + lVar36));
          } while (uVar37 < uVar42);
          if (uVar43 < 6) {
            uVar37 = 0;
          }
          else {
            uVar37 = uVar45;
            pfVar34 = (float *)(param_2 + 8);
            pfVar49 = (float *)&uStack_88;
            do {
              uVar37 = uVar37 - 4;
              fVar54 = *pfVar34;
              pfVar21 = pfVar34 + 1;
              pfVar22 = pfVar34 + 2;
              pfVar23 = pfVar34 + 3;
              pfVar24 = pfVar34 + 4;
              pfVar25 = pfVar34 + 5;
              pfVar26 = pfVar34 + 6;
              pfVar27 = pfVar34 + 7;
              pfVar34 = pfVar34 + 8;
              auVar12._4_4_ = pfVar49[2];
              auVar12._0_4_ = *pfVar49;
              auVar12._8_4_ = pfVar49[4];
              auVar12._12_4_ = pfVar49[6];
              auVar15._4_4_ = *pfVar22;
              auVar15._0_4_ = fVar54;
              auVar15._8_4_ = *pfVar24;
              auVar15._12_4_ = *pfVar26;
              auVar62 = NEON_smin(auVar12,auVar15,4);
              auVar13._4_4_ = pfVar49[3];
              auVar13._0_4_ = pfVar49[1];
              auVar13._8_4_ = pfVar49[5];
              auVar13._12_4_ = pfVar49[7];
              auVar18._4_4_ = *pfVar23;
              auVar18._0_4_ = *pfVar21;
              auVar18._8_4_ = *pfVar25;
              auVar18._12_4_ = *pfVar27;
              auVar64 = NEON_smax(auVar13,auVar18,4);
              *pfVar49 = auVar62._0_4_;
              pfVar49[1] = auVar64._0_4_;
              pfVar49[2] = auVar62._4_4_;
              pfVar49[3] = auVar64._4_4_;
              pfVar49[4] = auVar62._8_4_;
              pfVar49[5] = auVar64._8_4_;
              pfVar49[6] = auVar62._12_4_;
              pfVar49[7] = auVar64._12_4_;
              pfVar49 = pfVar49 + 8;
            } while (uVar37 != 0);
            uVar37 = uVar45 << 1;
            if (uVar4 == uVar45) goto LAB_01046538;
          }
          pfVar34 = (float *)(param_2 + 0xc + uVar37 * 4);
          pfVar49 = pfVar3 + uVar37;
          do {
            pfVar21 = pfVar34 + -1;
            fVar58 = *pfVar34;
            uVar37 = uVar37 + 2;
            pfVar34 = pfVar34 + 2;
            fVar54 = pfVar49[-1];
            if ((int)*pfVar21 <= (int)pfVar49[-1]) {
              fVar54 = *pfVar21;
            }
            fVar55 = *pfVar49;
            if ((int)*pfVar49 <= (int)fVar58) {
              fVar55 = fVar58;
            }
            pfVar49[-1] = fVar54;
            *pfVar49 = fVar55;
            pfVar49 = pfVar49 + 2;
          } while (uVar37 < uVar42);
          goto LAB_01046538;
        }
        dVar53 = 0.0;
        dVar14 = 1.0;
        goto joined_r0x010465dc;
      }
      lVar30 = 0;
LAB_010461f8:
      iVar28 = FUN_01044ecc(param_1,lVar30,lVar39,&local_90);
      FUN_01044850(param_1,lVar39);
      iVar41 = iVar41 + 1;
      lVar39 = local_90;
    } while (iVar28 == 0);
  }
  *param_4 = lVar39;
  return iVar28;
LAB_010463d0:
  lVar36 = uVar37 * 4;
  uVar37 = uVar37 + 2;
  dVar52 = dVar52 * ((double)*(float *)(uVar46 + uVar47 * 4) - (double)*(float *)(uVar46 + lVar36));
  if (uVar42 <= uVar37) goto LAB_0104643c;
  goto LAB_010463f4;
LAB_0104643c:
  if (uVar43 < 6) {
    uVar37 = 0;
LAB_010464fc:
    pfVar34 = (float *)(param_2 + 0xc + uVar37 * 4);
    pfVar49 = pfVar3 + uVar37;
    do {
      pfVar21 = pfVar34 + -1;
      fVar58 = *pfVar34;
      uVar37 = uVar37 + 2;
      pfVar34 = pfVar34 + 2;
      fVar54 = pfVar49[-1];
      if (*pfVar21 <= pfVar49[-1]) {
        fVar54 = *pfVar21;
      }
      fVar55 = *pfVar49;
      if (*pfVar49 <= fVar58) {
        fVar55 = fVar58;
      }
      pfVar49[-1] = fVar54;
      *pfVar49 = fVar55;
      pfVar49 = pfVar49 + 2;
    } while (uVar37 < uVar42);
  }
  else {
    uVar37 = uVar45;
    pfVar34 = (float *)(param_2 + 8);
    pfVar49 = (float *)&uStack_88;
    do {
      uVar37 = uVar37 - 4;
      fVar54 = *pfVar34;
      fVar57 = pfVar34[1];
      fVar58 = pfVar34[2];
      fVar59 = pfVar34[3];
      fVar55 = pfVar34[4];
      fVar60 = pfVar34[5];
      fVar56 = pfVar34[6];
      fVar61 = pfVar34[7];
      pfVar34 = pfVar34 + 8;
      auVar63._0_8_ = CONCAT44(-(uint)(fVar59 < pfVar49[3]),-(uint)(fVar57 < pfVar49[1]));
      auVar63._8_4_ = -(uint)(fVar60 < pfVar49[5]);
      auVar63._12_4_ = -(uint)(fVar61 < pfVar49[7]);
      auVar65._12_4_ = -(uint)(pfVar49[6] < fVar56);
      auVar65._8_4_ = -(uint)(pfVar49[4] < fVar55);
      auVar65._4_4_ = -(uint)(pfVar49[2] < fVar58);
      auVar65._0_4_ = -(uint)(*pfVar49 < fVar54);
      auVar67._8_8_ = auVar63._8_8_;
      auVar67._0_8_ = auVar63._0_8_;
      auVar62._4_4_ = pfVar49[2];
      auVar62._0_4_ = *pfVar49;
      auVar62._8_4_ = pfVar49[4];
      auVar62._12_4_ = pfVar49[6];
      auVar16._4_4_ = fVar58;
      auVar16._0_4_ = fVar54;
      auVar16._8_4_ = fVar55;
      auVar16._12_4_ = fVar56;
      auVar66._4_4_ = fVar58;
      auVar66._0_4_ = fVar54;
      auVar66._8_4_ = fVar55;
      auVar66._12_4_ = fVar56;
      auVar66 = auVar66 ^ (auVar16 ^ auVar62) & auVar65;
      auVar64._4_4_ = pfVar49[3];
      auVar64._0_4_ = pfVar49[1];
      auVar64._8_4_ = pfVar49[5];
      auVar64._12_4_ = pfVar49[7];
      auVar19._4_4_ = fVar59;
      auVar19._0_4_ = fVar57;
      auVar19._8_4_ = fVar60;
      auVar19._12_4_ = fVar61;
      auVar68._4_4_ = fVar59;
      auVar68._0_4_ = fVar57;
      auVar68._8_4_ = fVar60;
      auVar68._12_4_ = fVar61;
      auVar68 = auVar68 ^ (auVar19 ^ auVar64) & auVar67;
      *pfVar49 = auVar66._0_4_;
      pfVar49[1] = auVar68._0_4_;
      pfVar49[2] = auVar66._4_4_;
      pfVar49[3] = auVar68._4_4_;
      pfVar49[4] = auVar66._8_4_;
      pfVar49[5] = auVar68._8_4_;
      pfVar49[6] = auVar66._12_4_;
      pfVar49[7] = auVar68._12_4_;
      pfVar49 = pfVar49 + 8;
    } while (uVar37 != 0);
    uVar37 = uVar45 << 1;
    if (uVar4 != uVar45) goto LAB_010464fc;
  }
LAB_01046538:
  uVar37 = 0;
  dVar53 = 1.0;
  pfVar34 = pfVar3;
  do {
    if (cVar9 == '\0') {
      dVar14 = (double)*pfVar34;
      dVar17 = (double)pfVar34[-1];
    }
    else {
      dVar14 = (double)(long)(int)*pfVar34;
      dVar17 = (double)(long)(int)pfVar34[-1];
    }
    uVar37 = uVar37 + 2;
    pfVar34 = pfVar34 + 2;
    dVar53 = dVar53 * (dVar14 - dVar17);
  } while (uVar37 < uVar42);
  uVar37 = 0;
  dVar14 = 1.0;
  pfVar34 = (float *)((long)&uStack_c0 + 4);
  do {
    if (cVar9 == '\0') {
      dVar17 = (double)*pfVar34;
      dVar20 = (double)pfVar34[-1];
    }
    else {
      dVar17 = (double)(long)(int)*pfVar34;
      dVar20 = (double)(long)(int)pfVar34[-1];
    }
    uVar37 = uVar37 + 2;
    pfVar34 = pfVar34 + 2;
    dVar14 = dVar14 * (dVar17 - dVar20);
  } while (uVar37 < uVar42);
  dVar53 = dVar53 - dVar52;
joined_r0x010465dc:
  if ((uVar40 != 0) && (dVar51 <= dVar53)) {
    if ((dVar53 != dVar51) || (dVar50 <= dVar14)) goto LAB_010462c0;
  }
  lVar30 = lVar33;
  dVar50 = dVar14;
  dVar51 = dVar53;
LAB_010462c0:
  uVar40 = uVar40 + 1;
  lVar31 = lVar31 + uVar44;
  lVar32 = lVar32 + uVar44;
  if (uVar40 == uVar11 >> 0x30) goto LAB_010461f8;
  goto LAB_010462d4;
}

