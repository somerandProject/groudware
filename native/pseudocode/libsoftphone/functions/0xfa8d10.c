// rea decompile_all
// name: WebRtcAecm_UpdateChannel
// address: 0xfa8d10
// body: available
// range: 0xfa8d10-0xfa91e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtcAecm_UpdateChannel(AecmCore*, unsigned short const*, short, unsigned short const*, short,
   int*) */

void WebRtcAecm_UpdateChannel
               (AecmCore *param_1,ushort *param_2,short param_3,ushort *param_4,short param_5,
               int *param_6)

{
  AecmCore *pAVar1;
  AecmCore *pAVar2;
  AecmCore *pAVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  short sVar15;
  int iVar13;
  short sVar16;
  undefined8 uVar14;
  short sVar18;
  int iVar17;
  int iVar19;
  int iVar20;
  short sVar24;
  int iVar21;
  int iVar22;
  short sVar25;
  undefined8 uVar23;
  short sVar28;
  int iVar26;
  int iVar27;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  short sVar38;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  short sVar39;
  undefined8 uVar37;
  short sVar44;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  undefined8 uVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  undefined8 uVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  int iVar66;
  undefined8 uVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  
  if (param_5 != 0) {
    lVar12 = 0;
    do {
      uVar5 = param_2[lVar12];
      iVar13 = *(int *)(*(long *)(param_1 + 0x3e90) + lVar12 * 4);
      iVar17 = 0;
      if (iVar13 != 0) {
        iVar17 = (int)LZCOUNT(iVar13);
      }
      iVar19 = 0;
      if (uVar5 != 0) {
        iVar19 = (int)LZCOUNT((uint)uVar5);
      }
      if ((uint)(iVar19 + iVar17) < 0x20) {
        uVar7 = (0x20 - iVar17) - iVar19;
        sVar15 = (short)uVar7;
        iVar13 = iVar13 >> (uVar7 & 0x1f);
      }
      else {
        sVar15 = 0;
      }
      uVar6 = param_4[lVar12];
      uVar9 = (uint)uVar5;
      uVar7 = iVar13 * uVar9;
      iVar13 = 0;
      if (uVar7 != 0) {
        iVar13 = (int)LZCOUNT(uVar7);
      }
      sVar16 = 0x1e;
      if (uVar6 != 0) {
        sVar16 = (short)LZCOUNT((uint)uVar6) + -2;
      }
      sVar18 = (-0x1c - param_3) + sVar15 + *(short *)(param_1 + 0x36bc) + sVar16;
      uVar11 = (uint)sVar18;
      if (iVar13 <= (int)(uVar11 + 1)) {
        uVar11 = iVar13 - 2;
        sVar18 = (short)uVar11;
        sVar16 = (((param_3 + 0x1c) - sVar15) - *(short *)(param_1 + 0x36bc)) + sVar18;
      }
      uVar8 = (uint)sVar16;
      uVar10 = (uint)uVar6 << (ulong)(uVar8 & 0x1f);
      uVar4 = uVar7 << (ulong)(uVar11 & 0x1f);
      if (sVar18 < 0) {
        uVar4 = uVar7 >> (ulong)(-uVar11 & 0x1f);
      }
      if ((int)uVar8 < 0) {
        uVar10 = (uint)(uVar6 >> (ulong)(-uVar8 & 0x1f));
      }
      if ((0x10 << (ulong)((int)param_3 & 0x1f) < (int)uVar9) &&
         (uVar10 = uVar10 - uVar4, uVar10 != 0)) {
        iVar13 = iVar19 + (int)LZCOUNT(uVar10 ^ (int)uVar10 >> 0x1f) + -1;
        if (iVar13 < 0x20) {
          sVar16 = 0x20 - (short)iVar13;
          if ((int)uVar10 < 1) {
            iVar13 = -(uVar9 * ((int)-uVar10 >> ((int)sVar16 & 0x1fU)));
          }
          else {
            iVar13 = (uVar10 >> (ulong)((int)sVar16 & 0x1f)) * (uint)uVar5;
          }
        }
        else {
          sVar16 = 0;
          iVar13 = uVar10 * uVar5;
        }
        uVar9 = WebRtcSpl_DivW32W16(iVar13,(int)lVar12 + 1);
        uVar7 = (uint)(short)((((-0x3c - param_5) + (short)iVar19 * 2 + sVar15) - sVar18) + sVar16);
        if (uVar9 == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = (int)LZCOUNT(uVar9 ^ (int)uVar9 >> 0x1f) + -1;
        }
        if (iVar13 < (int)uVar7) {
          iVar13 = 0x7fffffff;
        }
        else {
          iVar13 = uVar9 << (ulong)(uVar7 & 0x1f);
          if ((int)uVar7 < 0) {
            iVar13 = (int)uVar9 >> (-uVar7 & 0x1f);
          }
        }
        iVar17 = *(int *)(*(long *)(param_1 + 0x3e90) + lVar12 * 4);
        uVar7 = iVar17 + iVar13;
        iVar17 = -(iVar17 >> 0x1f);
        uVar9 = (int)uVar7 >> 0x1f;
        if (iVar17 != -uVar9 && iVar17 == -(iVar13 >> 0x1f)) {
          uVar7 = uVar9 ^ 0x80000000;
        }
        uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
        *(uint *)(*(long *)(param_1 + 0x3e90) + lVar12 * 4) = uVar7;
        *(short *)(*(long *)(param_1 + 0x3e88) + lVar12 * 2) = (short)(uVar7 >> 0x10);
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x41);
  }
  if ((*(uint *)(param_1 + 0x4368) & (uint)(*(short *)(param_1 + 0x436e) == 0)) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00fa8fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
    return;
  }
  pAVar1 = param_1 + 0x4370;
  if (*(short *)(param_1 + 0x3740) < *(short *)(param_1 + 0x4364)) {
    *(short *)pAVar1 = 0;
  }
  else {
    sVar15 = *(short *)pAVar1;
    *(short *)pAVar1 = sVar15 + 1;
    if (0x1d < (short)(sVar15 + 1)) {
      uVar14 = *(undefined8 *)(param_1 + 0x36c0);
      uVar59 = *(undefined8 *)(param_1 + 0x37c2);
      uVar64 = *(undefined8 *)(param_1 + 0x3742);
      uVar23 = *(undefined8 *)(param_1 + 0x36c8);
      uVar37 = *(undefined8 *)(param_1 + 0x36d0);
      uVar67 = *(undefined8 *)(param_1 + 0x37ca);
      uVar71 = *(undefined8 *)(param_1 + 0x374a);
      uVar73 = *(undefined8 *)(param_1 + 0x37d2);
      uVar74 = *(undefined8 *)(param_1 + 0x3752);
      uVar54 = *(undefined8 *)(param_1 + 0x36d8);
      uVar76 = *(undefined8 *)(param_1 + 0x37da);
      sVar15 = (short)((ulong)uVar14 >> 0x10);
      sVar16 = (short)((ulong)uVar14 >> 0x20);
      sVar18 = (short)((ulong)uVar14 >> 0x30);
      uVar65 = *(undefined8 *)(param_1 + 0x375a);
      uVar63 = *(undefined8 *)(param_1 + 0x36e0);
      sVar24 = (short)((ulong)uVar23 >> 0x10);
      sVar25 = (short)((ulong)uVar23 >> 0x20);
      sVar28 = (short)((ulong)uVar23 >> 0x30);
      uVar72 = *(undefined8 *)(param_1 + 0x37e2);
      sVar38 = (short)((ulong)uVar37 >> 0x10);
      sVar39 = (short)((ulong)uVar37 >> 0x20);
      sVar44 = (short)((ulong)uVar37 >> 0x30);
      uVar75 = *(undefined8 *)(param_1 + 0x3762);
      iVar58 = MP_INT_ABS((int)(short)uVar59 - (int)(short)uVar14);
      iVar60 = MP_INT_ABS((int)(short)((ulong)uVar59 >> 0x10) - (int)sVar15);
      iVar61 = MP_INT_ABS((int)(short)((ulong)uVar59 >> 0x20) - (int)sVar16);
      iVar62 = MP_INT_ABS((int)(short)((ulong)uVar59 >> 0x30) - (int)sVar18);
      iVar66 = MP_INT_ABS((int)(short)uVar67 - (int)(short)uVar23);
      iVar68 = MP_INT_ABS((int)(short)((ulong)uVar67 >> 0x10) - (int)sVar24);
      iVar69 = MP_INT_ABS((int)(short)((ulong)uVar67 >> 0x20) - (int)sVar25);
      iVar70 = MP_INT_ABS((int)(short)((ulong)uVar67 >> 0x30) - (int)sVar28);
      iVar13 = MP_INT_ABS((int)(short)uVar64 - (int)(short)uVar14);
      iVar17 = MP_INT_ABS((int)(short)((ulong)uVar64 >> 0x10) - (int)sVar15);
      iVar19 = MP_INT_ABS((int)(short)((ulong)uVar64 >> 0x20) - (int)sVar16);
      iVar20 = MP_INT_ABS((int)(short)((ulong)uVar64 >> 0x30) - (int)sVar18);
      iVar21 = MP_INT_ABS((int)(short)uVar71 - (int)(short)uVar23);
      iVar26 = MP_INT_ABS((int)(short)((ulong)uVar71 >> 0x10) - (int)sVar24);
      iVar29 = MP_INT_ABS((int)(short)((ulong)uVar71 >> 0x20) - (int)sVar25);
      iVar31 = MP_INT_ABS((int)(short)((ulong)uVar71 >> 0x30) - (int)sVar28);
      sVar15 = (short)((ulong)uVar54 >> 0x10);
      sVar16 = (short)((ulong)uVar54 >> 0x20);
      sVar18 = (short)((ulong)uVar54 >> 0x30);
      iVar22 = MP_INT_ABS((int)(short)uVar73 - (int)(short)uVar37);
      iVar27 = MP_INT_ABS((int)(short)((ulong)uVar73 >> 0x10) - (int)sVar38);
      iVar30 = MP_INT_ABS((int)(short)((ulong)uVar73 >> 0x20) - (int)sVar39);
      iVar32 = MP_INT_ABS((int)(short)((ulong)uVar73 >> 0x30) - (int)sVar44);
      iVar33 = MP_INT_ABS((int)(short)uVar74 - (int)(short)uVar37);
      iVar40 = MP_INT_ABS((int)(short)((ulong)uVar74 >> 0x10) - (int)sVar38);
      iVar45 = MP_INT_ABS((int)(short)((ulong)uVar74 >> 0x20) - (int)sVar39);
      iVar49 = MP_INT_ABS((int)(short)((ulong)uVar74 >> 0x30) - (int)sVar44);
      iVar34 = MP_INT_ABS((int)(short)uVar76 - (int)(short)uVar54);
      iVar41 = MP_INT_ABS((int)(short)((ulong)uVar76 >> 0x10) - (int)sVar15);
      iVar46 = MP_INT_ABS((int)(short)((ulong)uVar76 >> 0x20) - (int)sVar16);
      iVar50 = MP_INT_ABS((int)(short)((ulong)uVar76 >> 0x30) - (int)sVar18);
      sVar24 = (short)((ulong)uVar63 >> 0x10);
      sVar25 = (short)((ulong)uVar63 >> 0x20);
      sVar28 = (short)((ulong)uVar63 >> 0x30);
      iVar35 = MP_INT_ABS((int)(short)uVar65 - (int)(short)uVar54);
      iVar42 = MP_INT_ABS((int)(short)((ulong)uVar65 >> 0x10) - (int)sVar15);
      iVar47 = MP_INT_ABS((int)(short)((ulong)uVar65 >> 0x20) - (int)sVar16);
      iVar51 = MP_INT_ABS((int)(short)((ulong)uVar65 >> 0x30) - (int)sVar18);
      iVar36 = MP_INT_ABS((int)(short)uVar72 - (int)(short)uVar63);
      iVar43 = MP_INT_ABS((int)(short)((ulong)uVar72 >> 0x10) - (int)sVar24);
      iVar48 = MP_INT_ABS((int)(short)((ulong)uVar72 >> 0x20) - (int)sVar25);
      iVar52 = MP_INT_ABS((int)(short)((ulong)uVar72 >> 0x30) - (int)sVar28);
      iVar53 = MP_INT_ABS((int)(short)uVar75 - (int)(short)uVar63);
      iVar55 = MP_INT_ABS((int)(short)((ulong)uVar75 >> 0x10) - (int)sVar24);
      iVar56 = MP_INT_ABS((int)(short)((ulong)uVar75 >> 0x20) - (int)sVar25);
      iVar57 = MP_INT_ABS((int)(short)((ulong)uVar75 >> 0x30) - (int)sVar28);
      pAVar2 = param_1 + 0x4350;
      iVar13 = iVar53 + iVar35 + iVar33 + iVar21 + iVar13 +
               iVar55 + iVar42 + iVar40 + iVar26 + iVar17 +
               iVar56 + iVar47 + iVar45 + iVar29 + iVar19 +
               iVar57 + iVar51 + iVar49 + iVar31 + iVar20;
      iVar17 = iVar36 + iVar34 + iVar22 + iVar66 + iVar58 +
               iVar43 + iVar41 + iVar27 + iVar68 + iVar60 +
               iVar48 + iVar46 + iVar30 + iVar69 + iVar61 +
               iVar52 + iVar50 + iVar32 + iVar70 + iVar62;
      if ((iVar17 * 0x20 < iVar13 * 0x1d) &&
         (*(int *)(param_1 + 0x4354) * 0x20 < *(int *)pAVar2 * 0x1d)) {
        (*WebRtcAecm_ResetAdaptiveChannel)(param_1);
      }
      else {
        pAVar3 = param_1 + 0x4358;
        if (((*(int *)pAVar2 < *(int *)pAVar3) && (iVar13 * 0x20 < iVar17 * 0x1d)) &&
           (iVar13 < *(int *)pAVar3)) {
          (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
          iVar19 = *(int *)pAVar3;
          if (iVar19 == 0x7fffffff) {
            iVar19 = *(int *)pAVar2 + iVar13;
          }
          else {
            iVar21 = iVar19 * 5;
            iVar20 = iVar21 + 7;
            if (-1 < iVar21) {
              iVar20 = iVar21;
            }
            iVar19 = iVar19 + ((iVar13 - (iVar20 >> 3)) * 0xcd >> 8);
          }
          *(int *)pAVar3 = iVar19;
        }
      }
      *(short *)pAVar1 = 0;
      *(int *)(param_1 + 0x4354) = iVar17;
      *(int *)pAVar2 = iVar13;
    }
  }
  return;
}

