// rea decompile_all
// name: FUN_00ca7904
// address: 0xca7904
// body: available
// range: 0xca7904-0xca823f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca7904(long *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  short *psVar5;
  int iVar6;
  ulong uVar7;
  undefined1 (*pauVar8) [16];
  byte *pbVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  short sVar22;
  ulong uVar23;
  short sVar32;
  short sVar33;
  short sVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  ushort uVar38;
  short sVar39;
  ulong uVar40;
  short sVar45;
  short sVar46;
  short sVar47;
  ushort uVar48;
  ushort uVar49;
  ushort uVar50;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  ushort uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  
  switch(param_3) {
  case 0:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      do {
        sVar22 = (short)*param_1;
        uVar2 = uVar2 - 1;
        uVar1 = (uint)(int)sVar22 >> 0xf & 0xffff;
        *(short *)param_1 =
             (short)((uint)(int)(short)(sVar22 - (sVar22 >> 0xf)) >> 1) +
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xe)) >> 2) +
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xd)) >> 3);
        param_1 = (long *)((long)param_1 + 2);
      } while (uVar2 != 0);
    }
    break;
  case 2:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pbVar9 = (byte *)(param_1 + 2);
        auVar21._8_4_ = 0xffff8000;
        auVar21._0_8_ = 0xffff8000ffff8000;
        auVar21._12_4_ = 0xffff8000;
        uVar7 = uVar4;
        do {
          uVar7 = uVar7 - 0x10;
          auVar59._0_4_ = (int)*(short *)(pbVar9 + -8) << 1;
          auVar59._4_4_ = (int)*(short *)(pbVar9 + -6) << 1;
          auVar59._8_4_ = (int)*(short *)(pbVar9 + -4) << 1;
          auVar59._12_4_ = (int)*(short *)(pbVar9 + -2) << 1;
          auVar62._0_4_ = (int)*(short *)(pbVar9 + -0x10) << 1;
          auVar62._4_4_ = (int)*(short *)(pbVar9 + -0xe) << 1;
          auVar62._8_4_ = (int)*(short *)(pbVar9 + -0xc) << 1;
          auVar62._12_4_ = (int)*(short *)(pbVar9 + -10) << 1;
          sVar22 = -(ushort)(0x3fff < *(short *)(pbVar9 + -0x10));
          sVar32 = -(ushort)(0x3fff < *(short *)(pbVar9 + -0xe));
          sVar33 = -(ushort)(0x3fff < *(short *)(pbVar9 + -0xc));
          sVar34 = -(ushort)(0x3fff < *(short *)(pbVar9 + -10));
          uVar35 = -(ushort)(0x3fff < *(short *)(pbVar9 + -8));
          uVar36 = -(ushort)(0x3fff < *(short *)(pbVar9 + -6));
          uVar37 = -(ushort)(0x3fff < *(short *)(pbVar9 + -4));
          uVar38 = -(ushort)(0x3fff < *(short *)(pbVar9 + -2));
          auVar65._0_4_ = (int)*(short *)(pbVar9 + 8) << 1;
          auVar65._4_4_ = (int)*(short *)(pbVar9 + 10) << 1;
          auVar65._8_4_ = (int)*(short *)(pbVar9 + 0xc) << 1;
          auVar65._12_4_ = (int)*(short *)(pbVar9 + 0xe) << 1;
          auVar68._0_4_ = (int)*(short *)pbVar9 << 1;
          auVar68._4_4_ = (int)*(short *)(pbVar9 + 2) << 1;
          auVar68._8_4_ = (int)*(short *)(pbVar9 + 4) << 1;
          auVar68._12_4_ = (int)*(short *)(pbVar9 + 6) << 1;
          auVar56 = NEON_smax(auVar59,auVar21,4);
          auVar58 = NEON_smax(auVar62,auVar21,4);
          auVar61 = NEON_smax(auVar65,auVar21,4);
          auVar64 = NEON_smax(auVar68,auVar21,4);
          sVar39 = -(ushort)(0x3fff < *(short *)pbVar9);
          sVar45 = -(ushort)(0x3fff < *(short *)(pbVar9 + 2));
          sVar46 = -(ushort)(0x3fff < *(short *)(pbVar9 + 4));
          sVar47 = -(ushort)(0x3fff < *(short *)(pbVar9 + 6));
          uVar48 = -(ushort)(0x3fff < *(short *)(pbVar9 + 8));
          uVar49 = -(ushort)(0x3fff < *(short *)(pbVar9 + 10));
          uVar50 = -(ushort)(0x3fff < *(short *)(pbVar9 + 0xc));
          uVar51 = -(ushort)(0x3fff < *(short *)(pbVar9 + 0xe));
          uVar23 = CONCAT26(sVar34,CONCAT24(sVar33,CONCAT22(sVar32,sVar22))) & 0x7fff7fff7fff7fff;
          uVar40 = CONCAT26(sVar47,CONCAT24(sVar46,CONCAT22(sVar45,sVar39))) & 0x7fff7fff7fff7fff;
          pbVar9[-8] = (byte)(uVar35 & 0x7fff) | auVar56[0] & ~(byte)uVar35;
          pbVar9[-7] = (byte)((uVar35 & 0x7fff) >> 8) | auVar56[1] & ~(byte)(uVar35 >> 8);
          pbVar9[-6] = (byte)(uVar36 & 0x7fff) | auVar56[4] & ~(byte)uVar36;
          pbVar9[-5] = (byte)((uVar36 & 0x7fff) >> 8) | auVar56[5] & ~(byte)(uVar36 >> 8);
          pbVar9[-4] = (byte)(uVar37 & 0x7fff) | auVar56[8] & ~(byte)uVar37;
          pbVar9[-3] = (byte)((uVar37 & 0x7fff) >> 8) | auVar56[9] & ~(byte)(uVar37 >> 8);
          pbVar9[-2] = (byte)(uVar38 & 0x7fff) | auVar56[0xc] & ~(byte)uVar38;
          pbVar9[-1] = (byte)((uVar38 & 0x7fff) >> 8) | auVar56[0xd] & ~(byte)(uVar38 >> 8);
          pbVar9[-0x10] = (byte)uVar23 | auVar58[0] & ~(byte)sVar22;
          pbVar9[-0xf] = (byte)(uVar23 >> 8) | auVar58[1] & ~(byte)((ushort)sVar22 >> 8);
          pbVar9[-0xe] = (byte)(uVar23 >> 0x10) | auVar58[4] & ~(byte)sVar32;
          pbVar9[-0xd] = (byte)(uVar23 >> 0x18) | auVar58[5] & ~(byte)((ushort)sVar32 >> 8);
          pbVar9[-0xc] = (byte)(uVar23 >> 0x20) | auVar58[8] & ~(byte)sVar33;
          pbVar9[-0xb] = (byte)(uVar23 >> 0x28) | auVar58[9] & ~(byte)((ushort)sVar33 >> 8);
          pbVar9[-10] = (byte)(uVar23 >> 0x30) | auVar58[0xc] & ~(byte)sVar34;
          pbVar9[-9] = (byte)(uVar23 >> 0x38) | auVar58[0xd] & ~(byte)((ushort)sVar34 >> 8);
          pbVar9[8] = (byte)(uVar48 & 0x7fff) | auVar61[0] & ~(byte)uVar48;
          pbVar9[9] = (byte)((uVar48 & 0x7fff) >> 8) | auVar61[1] & ~(byte)(uVar48 >> 8);
          pbVar9[10] = (byte)(uVar49 & 0x7fff) | auVar61[4] & ~(byte)uVar49;
          pbVar9[0xb] = (byte)((uVar49 & 0x7fff) >> 8) | auVar61[5] & ~(byte)(uVar49 >> 8);
          pbVar9[0xc] = (byte)(uVar50 & 0x7fff) | auVar61[8] & ~(byte)uVar50;
          pbVar9[0xd] = (byte)((uVar50 & 0x7fff) >> 8) | auVar61[9] & ~(byte)(uVar50 >> 8);
          pbVar9[0xe] = (byte)(uVar51 & 0x7fff) | auVar61[0xc] & ~(byte)uVar51;
          pbVar9[0xf] = (byte)((uVar51 & 0x7fff) >> 8) | auVar61[0xd] & ~(byte)(uVar51 >> 8);
          *pbVar9 = (byte)uVar40 | auVar64[0] & ~(byte)sVar39;
          pbVar9[1] = (byte)(uVar40 >> 8) | auVar64[1] & ~(byte)((ushort)sVar39 >> 8);
          pbVar9[2] = (byte)(uVar40 >> 0x10) | auVar64[4] & ~(byte)sVar45;
          pbVar9[3] = (byte)(uVar40 >> 0x18) | auVar64[5] & ~(byte)((ushort)sVar45 >> 8);
          pbVar9[4] = (byte)(uVar40 >> 0x20) | auVar64[8] & ~(byte)sVar46;
          pbVar9[5] = (byte)(uVar40 >> 0x28) | auVar64[9] & ~(byte)((ushort)sVar46 >> 8);
          pbVar9[6] = (byte)(uVar40 >> 0x30) | auVar64[0xc] & ~(byte)sVar47;
          pbVar9[7] = (byte)(uVar40 >> 0x38) | auVar64[0xd] & ~(byte)((ushort)sVar47 >> 8);
          pbVar9 = pbVar9 + 0x20;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 2;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        sVar22 = 0x7fff;
        if (*psVar5 < 0x4000) {
          sVar22 = (short)iVar6;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = sVar22;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 3:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pauVar8 = (undefined1 (*) [16])(param_1 + 2);
        uVar7 = uVar4;
        do {
          auVar56 = pauVar8[-1];
          auVar58 = *pauVar8;
          uVar7 = uVar7 - 0x10;
          auVar61 = NEON_ext(auVar56,auVar56,8,1);
          auVar12._0_8_ = CONCAT44(auVar56._2_2_ * 3,auVar56._0_2_ * 3);
          auVar12._8_4_ = auVar56._4_2_ * 3;
          auVar12._12_4_ = auVar56._6_2_ * 3;
          auVar56 = NEON_ext(auVar58,auVar58,8,1);
          auVar24._0_8_ = CONCAT44(auVar58._2_2_ * 3,auVar58._0_2_ * 3);
          auVar24._8_4_ = auVar58._4_2_ * 3;
          auVar24._12_4_ = auVar58._6_2_ * 3;
          auVar41._0_4_ = auVar61._0_2_ * 3;
          auVar41._4_4_ = auVar61._2_2_ * 3;
          auVar41._8_4_ = auVar61._4_2_ * 3;
          auVar41._12_4_ = auVar61._6_2_ * 3;
          auVar13._8_8_ = auVar12._8_8_;
          auVar13._0_8_ = NEON_sqxtn(auVar12._0_8_,auVar12,4);
          auVar52._0_4_ = auVar56._0_2_ * 3;
          auVar52._4_4_ = auVar56._2_2_ * 3;
          auVar52._8_4_ = auVar56._4_2_ * 3;
          auVar52._12_4_ = auVar56._6_2_ * 3;
          auVar25._8_8_ = auVar24._8_8_;
          auVar25._0_8_ = NEON_sqxtn(auVar24._0_8_,auVar24,4);
          auVar56 = NEON_sqxtn2(auVar13,auVar41,4);
          auVar58 = NEON_sqxtn2(auVar25,auVar52,4);
          *(long *)((long)pauVar8[-1] + 8) = auVar56._8_8_;
          *(long *)pauVar8[-1] = auVar56._0_8_;
          *(long *)((long)*pauVar8 + 8) = auVar58._8_8_;
          *(long *)*pauVar8 = auVar58._0_8_;
          pauVar8 = pauVar8 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 3;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        if (0x7ffe < iVar6) {
          iVar6 = 0x7fff;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = (short)iVar6;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 4:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pbVar9 = (byte *)(param_1 + 2);
        auVar14._8_4_ = 0xffff8000;
        auVar14._0_8_ = 0xffff8000ffff8000;
        auVar14._12_4_ = 0xffff8000;
        uVar7 = uVar4;
        do {
          uVar7 = uVar7 - 0x10;
          auVar53._0_4_ = (int)*(short *)(pbVar9 + -8) << 2;
          auVar53._4_4_ = (int)*(short *)(pbVar9 + -6) << 2;
          auVar53._8_4_ = (int)*(short *)(pbVar9 + -4) << 2;
          auVar53._12_4_ = (int)*(short *)(pbVar9 + -2) << 2;
          auVar60._0_4_ = (int)*(short *)(pbVar9 + -0x10) << 2;
          auVar60._4_4_ = (int)*(short *)(pbVar9 + -0xe) << 2;
          auVar60._8_4_ = (int)*(short *)(pbVar9 + -0xc) << 2;
          auVar60._12_4_ = (int)*(short *)(pbVar9 + -10) << 2;
          sVar22 = -(ushort)(0x1fff < *(short *)(pbVar9 + -0x10));
          sVar32 = -(ushort)(0x1fff < *(short *)(pbVar9 + -0xe));
          sVar33 = -(ushort)(0x1fff < *(short *)(pbVar9 + -0xc));
          sVar34 = -(ushort)(0x1fff < *(short *)(pbVar9 + -10));
          uVar35 = -(ushort)(0x1fff < *(short *)(pbVar9 + -8));
          uVar36 = -(ushort)(0x1fff < *(short *)(pbVar9 + -6));
          uVar37 = -(ushort)(0x1fff < *(short *)(pbVar9 + -4));
          uVar38 = -(ushort)(0x1fff < *(short *)(pbVar9 + -2));
          auVar63._0_4_ = (int)*(short *)(pbVar9 + 8) << 2;
          auVar63._4_4_ = (int)*(short *)(pbVar9 + 10) << 2;
          auVar63._8_4_ = (int)*(short *)(pbVar9 + 0xc) << 2;
          auVar63._12_4_ = (int)*(short *)(pbVar9 + 0xe) << 2;
          auVar66._0_4_ = (int)*(short *)pbVar9 << 2;
          auVar66._4_4_ = (int)*(short *)(pbVar9 + 2) << 2;
          auVar66._8_4_ = (int)*(short *)(pbVar9 + 4) << 2;
          auVar66._12_4_ = (int)*(short *)(pbVar9 + 6) << 2;
          auVar56 = NEON_smax(auVar53,auVar14,4);
          auVar58 = NEON_smax(auVar60,auVar14,4);
          auVar61 = NEON_smax(auVar63,auVar14,4);
          auVar64 = NEON_smax(auVar66,auVar14,4);
          sVar39 = -(ushort)(0x1fff < *(short *)pbVar9);
          sVar45 = -(ushort)(0x1fff < *(short *)(pbVar9 + 2));
          sVar46 = -(ushort)(0x1fff < *(short *)(pbVar9 + 4));
          sVar47 = -(ushort)(0x1fff < *(short *)(pbVar9 + 6));
          uVar48 = -(ushort)(0x1fff < *(short *)(pbVar9 + 8));
          uVar49 = -(ushort)(0x1fff < *(short *)(pbVar9 + 10));
          uVar50 = -(ushort)(0x1fff < *(short *)(pbVar9 + 0xc));
          uVar51 = -(ushort)(0x1fff < *(short *)(pbVar9 + 0xe));
          uVar23 = CONCAT26(sVar34,CONCAT24(sVar33,CONCAT22(sVar32,sVar22))) & 0x7fff7fff7fff7fff;
          uVar40 = CONCAT26(sVar47,CONCAT24(sVar46,CONCAT22(sVar45,sVar39))) & 0x7fff7fff7fff7fff;
          pbVar9[-8] = (byte)(uVar35 & 0x7fff) | auVar56[0] & ~(byte)uVar35;
          pbVar9[-7] = (byte)((uVar35 & 0x7fff) >> 8) | auVar56[1] & ~(byte)(uVar35 >> 8);
          pbVar9[-6] = (byte)(uVar36 & 0x7fff) | auVar56[4] & ~(byte)uVar36;
          pbVar9[-5] = (byte)((uVar36 & 0x7fff) >> 8) | auVar56[5] & ~(byte)(uVar36 >> 8);
          pbVar9[-4] = (byte)(uVar37 & 0x7fff) | auVar56[8] & ~(byte)uVar37;
          pbVar9[-3] = (byte)((uVar37 & 0x7fff) >> 8) | auVar56[9] & ~(byte)(uVar37 >> 8);
          pbVar9[-2] = (byte)(uVar38 & 0x7fff) | auVar56[0xc] & ~(byte)uVar38;
          pbVar9[-1] = (byte)((uVar38 & 0x7fff) >> 8) | auVar56[0xd] & ~(byte)(uVar38 >> 8);
          pbVar9[-0x10] = (byte)uVar23 | auVar58[0] & ~(byte)sVar22;
          pbVar9[-0xf] = (byte)(uVar23 >> 8) | auVar58[1] & ~(byte)((ushort)sVar22 >> 8);
          pbVar9[-0xe] = (byte)(uVar23 >> 0x10) | auVar58[4] & ~(byte)sVar32;
          pbVar9[-0xd] = (byte)(uVar23 >> 0x18) | auVar58[5] & ~(byte)((ushort)sVar32 >> 8);
          pbVar9[-0xc] = (byte)(uVar23 >> 0x20) | auVar58[8] & ~(byte)sVar33;
          pbVar9[-0xb] = (byte)(uVar23 >> 0x28) | auVar58[9] & ~(byte)((ushort)sVar33 >> 8);
          pbVar9[-10] = (byte)(uVar23 >> 0x30) | auVar58[0xc] & ~(byte)sVar34;
          pbVar9[-9] = (byte)(uVar23 >> 0x38) | auVar58[0xd] & ~(byte)((ushort)sVar34 >> 8);
          pbVar9[8] = (byte)(uVar48 & 0x7fff) | auVar61[0] & ~(byte)uVar48;
          pbVar9[9] = (byte)((uVar48 & 0x7fff) >> 8) | auVar61[1] & ~(byte)(uVar48 >> 8);
          pbVar9[10] = (byte)(uVar49 & 0x7fff) | auVar61[4] & ~(byte)uVar49;
          pbVar9[0xb] = (byte)((uVar49 & 0x7fff) >> 8) | auVar61[5] & ~(byte)(uVar49 >> 8);
          pbVar9[0xc] = (byte)(uVar50 & 0x7fff) | auVar61[8] & ~(byte)uVar50;
          pbVar9[0xd] = (byte)((uVar50 & 0x7fff) >> 8) | auVar61[9] & ~(byte)(uVar50 >> 8);
          pbVar9[0xe] = (byte)(uVar51 & 0x7fff) | auVar61[0xc] & ~(byte)uVar51;
          pbVar9[0xf] = (byte)((uVar51 & 0x7fff) >> 8) | auVar61[0xd] & ~(byte)(uVar51 >> 8);
          *pbVar9 = (byte)uVar40 | auVar64[0] & ~(byte)sVar39;
          pbVar9[1] = (byte)(uVar40 >> 8) | auVar64[1] & ~(byte)((ushort)sVar39 >> 8);
          pbVar9[2] = (byte)(uVar40 >> 0x10) | auVar64[4] & ~(byte)sVar45;
          pbVar9[3] = (byte)(uVar40 >> 0x18) | auVar64[5] & ~(byte)((ushort)sVar45 >> 8);
          pbVar9[4] = (byte)(uVar40 >> 0x20) | auVar64[8] & ~(byte)sVar46;
          pbVar9[5] = (byte)(uVar40 >> 0x28) | auVar64[9] & ~(byte)((ushort)sVar46 >> 8);
          pbVar9[6] = (byte)(uVar40 >> 0x30) | auVar64[0xc] & ~(byte)sVar47;
          pbVar9[7] = (byte)(uVar40 >> 0x38) | auVar64[0xd] & ~(byte)((ushort)sVar47 >> 8);
          pbVar9 = pbVar9 + 0x20;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 4;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        sVar22 = 0x7fff;
        if (*psVar5 < 0x2000) {
          sVar22 = (short)iVar6;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = sVar22;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 5:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pauVar8 = (undefined1 (*) [16])(param_1 + 2);
        uVar7 = uVar4;
        do {
          auVar56 = pauVar8[-1];
          auVar58 = *pauVar8;
          uVar7 = uVar7 - 0x10;
          auVar61 = NEON_ext(auVar56,auVar56,8,1);
          auVar15._0_8_ = CONCAT44(auVar56._2_2_ * 5,auVar56._0_2_ * 5);
          auVar15._8_4_ = auVar56._4_2_ * 5;
          auVar15._12_4_ = auVar56._6_2_ * 5;
          auVar56 = NEON_ext(auVar58,auVar58,8,1);
          auVar26._0_8_ = CONCAT44(auVar58._2_2_ * 5,auVar58._0_2_ * 5);
          auVar26._8_4_ = auVar58._4_2_ * 5;
          auVar26._12_4_ = auVar58._6_2_ * 5;
          auVar42._0_4_ = auVar61._0_2_ * 5;
          auVar42._4_4_ = auVar61._2_2_ * 5;
          auVar42._8_4_ = auVar61._4_2_ * 5;
          auVar42._12_4_ = auVar61._6_2_ * 5;
          auVar16._8_8_ = auVar15._8_8_;
          auVar16._0_8_ = NEON_sqxtn(auVar15._0_8_,auVar15,4);
          auVar54._0_4_ = auVar56._0_2_ * 5;
          auVar54._4_4_ = auVar56._2_2_ * 5;
          auVar54._8_4_ = auVar56._4_2_ * 5;
          auVar54._12_4_ = auVar56._6_2_ * 5;
          auVar27._8_8_ = auVar26._8_8_;
          auVar27._0_8_ = NEON_sqxtn(auVar26._0_8_,auVar26,4);
          auVar56 = NEON_sqxtn2(auVar16,auVar42,4);
          auVar58 = NEON_sqxtn2(auVar27,auVar54,4);
          *(long *)((long)pauVar8[-1] + 8) = auVar56._8_8_;
          *(long *)pauVar8[-1] = auVar56._0_8_;
          *(long *)((long)*pauVar8 + 8) = auVar58._8_8_;
          *(long *)*pauVar8 = auVar58._0_8_;
          pauVar8 = pauVar8 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 5;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        if (0x7ffe < iVar6) {
          iVar6 = 0x7fff;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = (short)iVar6;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 6:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pauVar8 = (undefined1 (*) [16])(param_1 + 2);
        uVar7 = uVar4;
        do {
          auVar56 = pauVar8[-1];
          auVar58 = *pauVar8;
          uVar7 = uVar7 - 0x10;
          auVar61 = NEON_ext(auVar56,auVar56,8,1);
          auVar17._0_8_ = CONCAT44(auVar56._2_2_ * 6,auVar56._0_2_ * 6);
          auVar17._8_4_ = auVar56._4_2_ * 6;
          auVar17._12_4_ = auVar56._6_2_ * 6;
          auVar56 = NEON_ext(auVar58,auVar58,8,1);
          auVar28._0_8_ = CONCAT44(auVar58._2_2_ * 6,auVar58._0_2_ * 6);
          auVar28._8_4_ = auVar58._4_2_ * 6;
          auVar28._12_4_ = auVar58._6_2_ * 6;
          auVar43._0_4_ = auVar61._0_2_ * 6;
          auVar43._4_4_ = auVar61._2_2_ * 6;
          auVar43._8_4_ = auVar61._4_2_ * 6;
          auVar43._12_4_ = auVar61._6_2_ * 6;
          auVar18._8_8_ = auVar17._8_8_;
          auVar18._0_8_ = NEON_sqxtn(auVar17._0_8_,auVar17,4);
          auVar55._0_4_ = auVar56._0_2_ * 6;
          auVar55._4_4_ = auVar56._2_2_ * 6;
          auVar55._8_4_ = auVar56._4_2_ * 6;
          auVar55._12_4_ = auVar56._6_2_ * 6;
          auVar29._8_8_ = auVar28._8_8_;
          auVar29._0_8_ = NEON_sqxtn(auVar28._0_8_,auVar28,4);
          auVar56 = NEON_sqxtn2(auVar18,auVar43,4);
          auVar58 = NEON_sqxtn2(auVar29,auVar55,4);
          *(long *)((long)pauVar8[-1] + 8) = auVar56._8_8_;
          *(long *)pauVar8[-1] = auVar56._0_8_;
          *(long *)((long)*pauVar8 + 8) = auVar58._8_8_;
          *(long *)*pauVar8 = auVar58._0_8_;
          pauVar8 = pauVar8 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 6;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        if (0x7ffe < iVar6) {
          iVar6 = 0x7fff;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = (short)iVar6;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 7:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pauVar8 = (undefined1 (*) [16])(param_1 + 2);
        uVar7 = uVar4;
        do {
          auVar56 = pauVar8[-1];
          auVar58 = *pauVar8;
          uVar7 = uVar7 - 0x10;
          auVar61 = NEON_ext(auVar56,auVar56,8,1);
          auVar19._0_8_ = CONCAT44(auVar56._2_2_ * 7,auVar56._0_2_ * 7);
          auVar19._8_4_ = auVar56._4_2_ * 7;
          auVar19._12_4_ = auVar56._6_2_ * 7;
          auVar56 = NEON_ext(auVar58,auVar58,8,1);
          auVar30._0_8_ = CONCAT44(auVar58._2_2_ * 7,auVar58._0_2_ * 7);
          auVar30._8_4_ = auVar58._4_2_ * 7;
          auVar30._12_4_ = auVar58._6_2_ * 7;
          auVar44._0_4_ = auVar61._0_2_ * 7;
          auVar44._4_4_ = auVar61._2_2_ * 7;
          auVar44._8_4_ = auVar61._4_2_ * 7;
          auVar44._12_4_ = auVar61._6_2_ * 7;
          auVar20._8_8_ = auVar19._8_8_;
          auVar20._0_8_ = NEON_sqxtn(auVar19._0_8_,auVar19,4);
          auVar57._0_4_ = auVar56._0_2_ * 7;
          auVar57._4_4_ = auVar56._2_2_ * 7;
          auVar57._8_4_ = auVar56._4_2_ * 7;
          auVar57._12_4_ = auVar56._6_2_ * 7;
          auVar31._8_8_ = auVar30._8_8_;
          auVar31._0_8_ = NEON_sqxtn(auVar30._0_8_,auVar30,4);
          auVar56 = NEON_sqxtn2(auVar20,auVar44,4);
          auVar58 = NEON_sqxtn2(auVar31,auVar57,4);
          *(long *)((long)pauVar8[-1] + 8) = auVar56._8_8_;
          *(long *)pauVar8[-1] = auVar56._0_8_;
          *(long *)((long)*pauVar8 + 8) = auVar58._8_8_;
          *(long *)*pauVar8 = auVar58._0_8_;
          pauVar8 = pauVar8 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 7;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        if (0x7ffe < iVar6) {
          iVar6 = 0x7fff;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = (short)iVar6;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 8:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff0;
        pbVar9 = (byte *)(param_1 + 2);
        auVar56._8_4_ = 0xffff8000;
        auVar56._0_8_ = 0xffff8000ffff8000;
        auVar56._12_4_ = 0xffff8000;
        uVar7 = uVar4;
        do {
          uVar7 = uVar7 - 0x10;
          auVar58._0_4_ = (int)*(short *)(pbVar9 + -8) << 3;
          auVar58._4_4_ = (int)*(short *)(pbVar9 + -6) << 3;
          auVar58._8_4_ = (int)*(short *)(pbVar9 + -4) << 3;
          auVar58._12_4_ = (int)*(short *)(pbVar9 + -2) << 3;
          auVar61._0_4_ = (int)*(short *)(pbVar9 + -0x10) << 3;
          auVar61._4_4_ = (int)*(short *)(pbVar9 + -0xe) << 3;
          auVar61._8_4_ = (int)*(short *)(pbVar9 + -0xc) << 3;
          auVar61._12_4_ = (int)*(short *)(pbVar9 + -10) << 3;
          sVar22 = -(ushort)(0xfff < *(short *)(pbVar9 + -0x10));
          sVar32 = -(ushort)(0xfff < *(short *)(pbVar9 + -0xe));
          sVar33 = -(ushort)(0xfff < *(short *)(pbVar9 + -0xc));
          sVar34 = -(ushort)(0xfff < *(short *)(pbVar9 + -10));
          uVar35 = -(ushort)(0xfff < *(short *)(pbVar9 + -8));
          uVar36 = -(ushort)(0xfff < *(short *)(pbVar9 + -6));
          uVar37 = -(ushort)(0xfff < *(short *)(pbVar9 + -4));
          uVar38 = -(ushort)(0xfff < *(short *)(pbVar9 + -2));
          auVar64._0_4_ = (int)*(short *)(pbVar9 + 8) << 3;
          auVar64._4_4_ = (int)*(short *)(pbVar9 + 10) << 3;
          auVar64._8_4_ = (int)*(short *)(pbVar9 + 0xc) << 3;
          auVar64._12_4_ = (int)*(short *)(pbVar9 + 0xe) << 3;
          auVar67._0_4_ = (int)*(short *)pbVar9 << 3;
          auVar67._4_4_ = (int)*(short *)(pbVar9 + 2) << 3;
          auVar67._8_4_ = (int)*(short *)(pbVar9 + 4) << 3;
          auVar67._12_4_ = (int)*(short *)(pbVar9 + 6) << 3;
          auVar58 = NEON_smax(auVar58,auVar56,4);
          auVar61 = NEON_smax(auVar61,auVar56,4);
          auVar64 = NEON_smax(auVar64,auVar56,4);
          auVar67 = NEON_smax(auVar67,auVar56,4);
          sVar39 = -(ushort)(0xfff < *(short *)pbVar9);
          sVar45 = -(ushort)(0xfff < *(short *)(pbVar9 + 2));
          sVar46 = -(ushort)(0xfff < *(short *)(pbVar9 + 4));
          sVar47 = -(ushort)(0xfff < *(short *)(pbVar9 + 6));
          uVar48 = -(ushort)(0xfff < *(short *)(pbVar9 + 8));
          uVar49 = -(ushort)(0xfff < *(short *)(pbVar9 + 10));
          uVar50 = -(ushort)(0xfff < *(short *)(pbVar9 + 0xc));
          uVar51 = -(ushort)(0xfff < *(short *)(pbVar9 + 0xe));
          uVar23 = CONCAT26(sVar34,CONCAT24(sVar33,CONCAT22(sVar32,sVar22))) & 0x7fff7fff7fff7fff;
          uVar40 = CONCAT26(sVar47,CONCAT24(sVar46,CONCAT22(sVar45,sVar39))) & 0x7fff7fff7fff7fff;
          pbVar9[-8] = (byte)(uVar35 & 0x7fff) | auVar58[0] & ~(byte)uVar35;
          pbVar9[-7] = (byte)((uVar35 & 0x7fff) >> 8) | auVar58[1] & ~(byte)(uVar35 >> 8);
          pbVar9[-6] = (byte)(uVar36 & 0x7fff) | auVar58[4] & ~(byte)uVar36;
          pbVar9[-5] = (byte)((uVar36 & 0x7fff) >> 8) | auVar58[5] & ~(byte)(uVar36 >> 8);
          pbVar9[-4] = (byte)(uVar37 & 0x7fff) | auVar58[8] & ~(byte)uVar37;
          pbVar9[-3] = (byte)((uVar37 & 0x7fff) >> 8) | auVar58[9] & ~(byte)(uVar37 >> 8);
          pbVar9[-2] = (byte)(uVar38 & 0x7fff) | auVar58[0xc] & ~(byte)uVar38;
          pbVar9[-1] = (byte)((uVar38 & 0x7fff) >> 8) | auVar58[0xd] & ~(byte)(uVar38 >> 8);
          pbVar9[-0x10] = (byte)uVar23 | auVar61[0] & ~(byte)sVar22;
          pbVar9[-0xf] = (byte)(uVar23 >> 8) | auVar61[1] & ~(byte)((ushort)sVar22 >> 8);
          pbVar9[-0xe] = (byte)(uVar23 >> 0x10) | auVar61[4] & ~(byte)sVar32;
          pbVar9[-0xd] = (byte)(uVar23 >> 0x18) | auVar61[5] & ~(byte)((ushort)sVar32 >> 8);
          pbVar9[-0xc] = (byte)(uVar23 >> 0x20) | auVar61[8] & ~(byte)sVar33;
          pbVar9[-0xb] = (byte)(uVar23 >> 0x28) | auVar61[9] & ~(byte)((ushort)sVar33 >> 8);
          pbVar9[-10] = (byte)(uVar23 >> 0x30) | auVar61[0xc] & ~(byte)sVar34;
          pbVar9[-9] = (byte)(uVar23 >> 0x38) | auVar61[0xd] & ~(byte)((ushort)sVar34 >> 8);
          pbVar9[8] = (byte)(uVar48 & 0x7fff) | auVar64[0] & ~(byte)uVar48;
          pbVar9[9] = (byte)((uVar48 & 0x7fff) >> 8) | auVar64[1] & ~(byte)(uVar48 >> 8);
          pbVar9[10] = (byte)(uVar49 & 0x7fff) | auVar64[4] & ~(byte)uVar49;
          pbVar9[0xb] = (byte)((uVar49 & 0x7fff) >> 8) | auVar64[5] & ~(byte)(uVar49 >> 8);
          pbVar9[0xc] = (byte)(uVar50 & 0x7fff) | auVar64[8] & ~(byte)uVar50;
          pbVar9[0xd] = (byte)((uVar50 & 0x7fff) >> 8) | auVar64[9] & ~(byte)(uVar50 >> 8);
          pbVar9[0xe] = (byte)(uVar51 & 0x7fff) | auVar64[0xc] & ~(byte)uVar51;
          pbVar9[0xf] = (byte)((uVar51 & 0x7fff) >> 8) | auVar64[0xd] & ~(byte)(uVar51 >> 8);
          *pbVar9 = (byte)uVar40 | auVar67[0] & ~(byte)sVar39;
          pbVar9[1] = (byte)(uVar40 >> 8) | auVar67[1] & ~(byte)((ushort)sVar39 >> 8);
          pbVar9[2] = (byte)(uVar40 >> 0x10) | auVar67[4] & ~(byte)sVar45;
          pbVar9[3] = (byte)(uVar40 >> 0x18) | auVar67[5] & ~(byte)((ushort)sVar45 >> 8);
          pbVar9[4] = (byte)(uVar40 >> 0x20) | auVar67[8] & ~(byte)sVar46;
          pbVar9[5] = (byte)(uVar40 >> 0x28) | auVar67[9] & ~(byte)((ushort)sVar46 >> 8);
          pbVar9[6] = (byte)(uVar40 >> 0x30) | auVar67[0xc] & ~(byte)sVar47;
          pbVar9[7] = (byte)(uVar40 >> 0x38) | auVar67[0xd] & ~(byte)((ushort)sVar47 >> 8);
          pbVar9 = pbVar9 + 0x20;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        iVar6 = *psVar5 * 8;
        if (iVar6 < -0x7fff) {
          iVar6 = -0x8000;
        }
        sVar22 = 0x7fff;
        if (*psVar5 < 0x1000) {
          sVar22 = (short)iVar6;
        }
        lVar3 = lVar3 + -1;
        *psVar5 = sVar22;
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 0xfffffff8:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      do {
        sVar22 = (short)*param_1;
        uVar2 = uVar2 - 1;
        uVar1 = (uint)(int)sVar22 >> 0xf & 0xffff;
        *(short *)param_1 =
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xd)) >> 3) +
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xc)) >> 4) +
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xb)) >> 5);
        param_1 = (long *)((long)param_1 + 2);
      } while (uVar2 != 0);
    }
    break;
  case 0xfffffff9:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff8;
        uVar7 = uVar4;
        plVar10 = param_1;
        do {
          lVar11 = plVar10[1];
          lVar3 = *plVar10;
          uVar7 = uVar7 - 8;
          sVar22 = (short)((ulong)lVar3 >> 0x10);
          sVar32 = (short)((ulong)lVar3 >> 0x20);
          sVar33 = (short)((ulong)lVar11 >> 0x10);
          sVar34 = (short)((ulong)lVar11 >> 0x20);
          plVar10[1] = CONCAT26((short)((short)((ulong)lVar11 >> 0x30) +
                                       ((ushort)-(ushort)(lVar11 < 0) >> 0xe)) >> 2,
                                CONCAT24((short)(sVar34 + ((ushort)-(ushort)(sVar34 < 0) >> 0xe)) >>
                                         2,CONCAT22((short)(sVar33 + ((ushort)-(ushort)(sVar33 < 0)
                                                                     >> 0xe)) >> 2,
                                                    (short)((short)lVar11 +
                                                           ((ushort)-(ushort)((short)lVar11 < 0) >>
                                                           0xe)) >> 2)));
          *plVar10 = CONCAT26((short)((short)((ulong)lVar3 >> 0x30) +
                                     ((ushort)-(ushort)(lVar3 < 0) >> 0xe)) >> 2,
                              CONCAT24((short)(sVar32 + ((ushort)-(ushort)(sVar32 < 0) >> 0xe)) >> 2
                                       ,CONCAT22((short)(sVar22 + ((ushort)-(ushort)(sVar22 < 0) >>
                                                                  0xe)) >> 2,
                                                 (short)((short)lVar3 +
                                                        ((ushort)-(ushort)((short)lVar3 < 0) >> 0xe)
                                                        ) >> 2)));
          plVar10 = plVar10 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        lVar3 = lVar3 + -1;
        *psVar5 = (short)((uint)(int)(short)(*psVar5 + ((ushort)(*psVar5 >> 0xf) >> 0xd & 3)) >> 2);
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 0xfffffffa:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff8;
        uVar7 = uVar4;
        plVar10 = param_1;
        do {
          lVar11 = plVar10[1];
          lVar3 = *plVar10;
          uVar7 = uVar7 - 8;
          uVar35 = -(ushort)((short)lVar3 < 0);
          sVar22 = (short)((ulong)lVar3 >> 0x10);
          uVar36 = -(ushort)(sVar22 < 0);
          sVar32 = (short)((ulong)lVar3 >> 0x20);
          uVar37 = -(ushort)(sVar32 < 0);
          uVar38 = -(ushort)((short)lVar11 < 0);
          sVar33 = (short)((ulong)lVar11 >> 0x10);
          uVar48 = -(ushort)(sVar33 < 0);
          sVar34 = (short)((ulong)lVar11 >> 0x20);
          uVar49 = -(ushort)(sVar34 < 0);
          *(short *)(plVar10 + 1) =
               ((short)((short)plVar10[1] + (uVar38 >> 0xe)) >> 2) +
               ((short)((short)lVar11 + (uVar38 >> 0xc)) >> 4);
          *(short *)((long)plVar10 + 10) =
               ((short)(*(short *)((long)plVar10 + 10) + (uVar48 >> 0xe)) >> 2) +
               ((short)(sVar33 + (uVar48 >> 0xc)) >> 4);
          *(short *)((long)plVar10 + 0xc) =
               ((short)(*(short *)((long)plVar10 + 0xc) + (uVar49 >> 0xe)) >> 2) +
               ((short)(sVar34 + (uVar49 >> 0xc)) >> 4);
          *(short *)((long)plVar10 + 0xe) =
               ((short)(*(short *)((long)plVar10 + 0xe) + ((ushort)-(ushort)(lVar11 < 0) >> 0xe)) >>
               2) + ((short)((short)((ulong)lVar11 >> 0x30) + ((ushort)-(ushort)(lVar11 < 0) >> 0xc)
                            ) >> 4);
          *(short *)plVar10 =
               ((short)((short)*plVar10 + (uVar35 >> 0xe)) >> 2) +
               ((short)((short)lVar3 + (uVar35 >> 0xc)) >> 4);
          *(short *)((long)plVar10 + 2) =
               ((short)(*(short *)((long)plVar10 + 2) + (uVar36 >> 0xe)) >> 2) +
               ((short)(sVar22 + (uVar36 >> 0xc)) >> 4);
          *(short *)((long)plVar10 + 4) =
               ((short)(*(short *)((long)plVar10 + 4) + (uVar37 >> 0xe)) >> 2) +
               ((short)(sVar32 + (uVar37 >> 0xc)) >> 4);
          *(short *)((long)plVar10 + 6) =
               ((short)(*(short *)((long)plVar10 + 6) + ((ushort)-(ushort)(lVar3 < 0) >> 0xe)) >> 2)
               + ((short)((short)((ulong)lVar3 >> 0x30) + ((ushort)-(ushort)(lVar3 < 0) >> 0xc)) >>
                 4);
          plVar10 = plVar10 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        sVar22 = *psVar5;
        lVar3 = lVar3 + -1;
        uVar1 = (uint)(int)sVar22 >> 0xf & 0xffff;
        *psVar5 = (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xe)) >> 2) +
                  (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xc)) >> 4);
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 0xfffffffb:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff8;
        uVar7 = uVar4;
        plVar10 = param_1;
        do {
          lVar11 = plVar10[1];
          lVar3 = *plVar10;
          uVar7 = uVar7 - 8;
          uVar35 = -(ushort)((short)lVar3 < 0);
          sVar22 = (short)((ulong)lVar3 >> 0x10);
          uVar36 = -(ushort)(sVar22 < 0);
          sVar32 = (short)((ulong)lVar3 >> 0x20);
          uVar37 = -(ushort)(sVar32 < 0);
          uVar38 = -(ushort)((short)lVar11 < 0);
          sVar33 = (short)((ulong)lVar11 >> 0x10);
          uVar48 = -(ushort)(sVar33 < 0);
          sVar34 = (short)((ulong)lVar11 >> 0x20);
          uVar49 = -(ushort)(sVar34 < 0);
          *(short *)(plVar10 + 1) =
               ((short)((short)plVar10[1] + (uVar38 >> 0xe)) >> 2) +
               ((short)((short)lVar11 + (uVar38 >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 10) =
               ((short)(*(short *)((long)plVar10 + 10) + (uVar48 >> 0xe)) >> 2) +
               ((short)(sVar33 + (uVar48 >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 0xc) =
               ((short)(*(short *)((long)plVar10 + 0xc) + (uVar49 >> 0xe)) >> 2) +
               ((short)(sVar34 + (uVar49 >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 0xe) =
               ((short)(*(short *)((long)plVar10 + 0xe) + ((ushort)-(ushort)(lVar11 < 0) >> 0xe)) >>
               2) + ((short)((short)((ulong)lVar11 >> 0x30) + ((ushort)-(ushort)(lVar11 < 0) >> 0xd)
                            ) >> 3);
          *(short *)plVar10 =
               ((short)((short)*plVar10 + (uVar35 >> 0xe)) >> 2) +
               ((short)((short)lVar3 + (uVar35 >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 2) =
               ((short)(*(short *)((long)plVar10 + 2) + (uVar36 >> 0xe)) >> 2) +
               ((short)(sVar22 + (uVar36 >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 4) =
               ((short)(*(short *)((long)plVar10 + 4) + (uVar37 >> 0xe)) >> 2) +
               ((short)(sVar32 + (uVar37 >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 6) =
               ((short)(*(short *)((long)plVar10 + 6) + ((ushort)-(ushort)(lVar3 < 0) >> 0xe)) >> 2)
               + ((short)((short)((ulong)lVar3 >> 0x30) + ((ushort)-(ushort)(lVar3 < 0) >> 0xd)) >>
                 3);
          plVar10 = plVar10 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        sVar22 = *psVar5;
        lVar3 = lVar3 + -1;
        uVar1 = (uint)(int)sVar22 >> 0xf & 0xffff;
        *psVar5 = (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xe)) >> 2) +
                  (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xd)) >> 3);
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 0xfffffffc:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      do {
        sVar22 = (short)*param_1;
        uVar2 = uVar2 - 1;
        uVar1 = (uint)(int)sVar22 >> 0xf & 0xffff;
        *(short *)param_1 =
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xe)) >> 2) +
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xd)) >> 3) +
             (short)((uint)(int)(short)(sVar22 + (short)(uVar1 >> 0xc)) >> 4);
        param_1 = (long *)((long)param_1 + 2);
      } while (uVar2 != 0);
    }
    break;
  case 0xfffffffd:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff8;
        uVar7 = uVar4;
        plVar10 = param_1;
        do {
          lVar11 = plVar10[1];
          lVar3 = *plVar10;
          uVar7 = uVar7 - 8;
          plVar10[1] = CONCAT26((short)((ulong)lVar11 >> 0x30) / 2,
                                CONCAT24((short)((ulong)lVar11 >> 0x20) / 2,
                                         CONCAT22((short)((ulong)lVar11 >> 0x10) / 2,
                                                  (short)lVar11 / 2)));
          *plVar10 = CONCAT26((short)((ulong)lVar3 >> 0x30) / 2,
                              CONCAT24((short)((ulong)lVar3 >> 0x20) / 2,
                                       CONCAT22((short)((ulong)lVar3 >> 0x10) / 2,(short)lVar3 / 2))
                             );
          plVar10 = plVar10 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        lVar3 = lVar3 + -1;
        *psVar5 = (short)((uint)(int)(short)(*psVar5 - (*psVar5 >> 0xf)) >> 1);
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 0xfffffffe:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff8;
        uVar7 = uVar4;
        plVar10 = param_1;
        do {
          lVar11 = plVar10[1];
          lVar3 = *plVar10;
          uVar7 = uVar7 - 8;
          sVar22 = (short)lVar3;
          sVar32 = (short)((ulong)lVar3 >> 0x10);
          sVar33 = (short)((ulong)lVar3 >> 0x20);
          sVar34 = (short)((ulong)lVar3 >> 0x30);
          sVar39 = (short)lVar11;
          sVar45 = (short)((ulong)lVar11 >> 0x10);
          sVar46 = (short)((ulong)lVar11 >> 0x20);
          sVar47 = (short)((ulong)lVar11 >> 0x30);
          *(short *)(plVar10 + 1) =
               ((short)((short)plVar10[1] - (sVar39 >> 0xf)) >> 1) +
               ((short)(sVar39 + ((ushort)-(ushort)(sVar39 < 0) >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 10) =
               ((short)(*(short *)((long)plVar10 + 10) - (sVar45 >> 0xf)) >> 1) +
               ((short)(sVar45 + ((ushort)-(ushort)(sVar45 < 0) >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 0xc) =
               ((short)(*(short *)((long)plVar10 + 0xc) - (sVar46 >> 0xf)) >> 1) +
               ((short)(sVar46 + ((ushort)-(ushort)(sVar46 < 0) >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 0xe) =
               ((short)(*(short *)((long)plVar10 + 0xe) - (sVar47 >> 0xf)) >> 1) +
               ((short)(sVar47 + ((ushort)-(ushort)(lVar11 < 0) >> 0xd)) >> 3);
          *(short *)plVar10 =
               ((short)((short)*plVar10 - (sVar22 >> 0xf)) >> 1) +
               ((short)(sVar22 + ((ushort)-(ushort)(sVar22 < 0) >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 2) =
               ((short)(*(short *)((long)plVar10 + 2) - (sVar32 >> 0xf)) >> 1) +
               ((short)(sVar32 + ((ushort)-(ushort)(sVar32 < 0) >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 4) =
               ((short)(*(short *)((long)plVar10 + 4) - (sVar33 >> 0xf)) >> 1) +
               ((short)(sVar33 + ((ushort)-(ushort)(sVar33 < 0) >> 0xd)) >> 3);
          *(short *)((long)plVar10 + 6) =
               ((short)(*(short *)((long)plVar10 + 6) - (sVar34 >> 0xf)) >> 1) +
               ((short)(sVar34 + ((ushort)-(ushort)(lVar3 < 0) >> 0xd)) >> 3);
          plVar10 = plVar10 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        sVar22 = *psVar5;
        lVar3 = lVar3 + -1;
        *psVar5 = (short)((uint)(int)(short)(sVar22 - (sVar22 >> 0xf)) >> 1) +
                  (short)((uint)(int)(short)(sVar22 + ((ushort)(sVar22 >> 0xf) >> 0xc & 7)) >> 3);
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
    break;
  case 0xffffffff:
    if (0 < (int)param_2) {
      uVar2 = (ulong)param_2;
      if (param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffff8;
        uVar7 = uVar4;
        plVar10 = param_1;
        do {
          lVar11 = plVar10[1];
          lVar3 = *plVar10;
          uVar7 = uVar7 - 8;
          sVar22 = (short)lVar3;
          sVar32 = (short)((ulong)lVar3 >> 0x10);
          sVar33 = (short)((ulong)lVar3 >> 0x20);
          sVar34 = (short)((ulong)lVar3 >> 0x30);
          sVar39 = (short)lVar11;
          sVar45 = (short)((ulong)lVar11 >> 0x10);
          sVar46 = (short)((ulong)lVar11 >> 0x20);
          sVar47 = (short)((ulong)lVar11 >> 0x30);
          *(short *)(plVar10 + 1) =
               ((short)((short)plVar10[1] - (sVar39 >> 0xf)) >> 1) +
               ((short)(sVar39 + ((ushort)-(ushort)(sVar39 < 0) >> 0xe)) >> 2);
          *(short *)((long)plVar10 + 10) =
               ((short)(*(short *)((long)plVar10 + 10) - (sVar45 >> 0xf)) >> 1) +
               ((short)(sVar45 + ((ushort)-(ushort)(sVar45 < 0) >> 0xe)) >> 2);
          *(short *)((long)plVar10 + 0xc) =
               ((short)(*(short *)((long)plVar10 + 0xc) - (sVar46 >> 0xf)) >> 1) +
               ((short)(sVar46 + ((ushort)-(ushort)(sVar46 < 0) >> 0xe)) >> 2);
          *(short *)((long)plVar10 + 0xe) =
               ((short)(*(short *)((long)plVar10 + 0xe) - (sVar47 >> 0xf)) >> 1) +
               ((short)(sVar47 + ((ushort)-(ushort)(lVar11 < 0) >> 0xe)) >> 2);
          *(short *)plVar10 =
               ((short)((short)*plVar10 - (sVar22 >> 0xf)) >> 1) +
               ((short)(sVar22 + ((ushort)-(ushort)(sVar22 < 0) >> 0xe)) >> 2);
          *(short *)((long)plVar10 + 2) =
               ((short)(*(short *)((long)plVar10 + 2) - (sVar32 >> 0xf)) >> 1) +
               ((short)(sVar32 + ((ushort)-(ushort)(sVar32 < 0) >> 0xe)) >> 2);
          *(short *)((long)plVar10 + 4) =
               ((short)(*(short *)((long)plVar10 + 4) - (sVar33 >> 0xf)) >> 1) +
               ((short)(sVar33 + ((ushort)-(ushort)(sVar33 < 0) >> 0xe)) >> 2);
          *(short *)((long)plVar10 + 6) =
               ((short)(*(short *)((long)plVar10 + 6) - (sVar34 >> 0xf)) >> 1) +
               ((short)(sVar34 + ((ushort)-(ushort)(lVar3 < 0) >> 0xe)) >> 2);
          plVar10 = plVar10 + 2;
        } while (uVar7 != 0);
        if (uVar4 == uVar2) {
          return;
        }
      }
      lVar3 = uVar2 - uVar4;
      psVar5 = (short *)((long)param_1 + uVar4 * 2);
      do {
        sVar22 = *psVar5;
        lVar3 = lVar3 + -1;
        *psVar5 = (short)((uint)(int)(short)(sVar22 - (sVar22 >> 0xf)) >> 1) +
                  (short)((uint)(int)(short)(sVar22 + ((ushort)(sVar22 >> 0xf) >> 0xd & 3)) >> 2);
        psVar5 = psVar5 + 1;
      } while (lVar3 != 0);
    }
  }
  return;
}

