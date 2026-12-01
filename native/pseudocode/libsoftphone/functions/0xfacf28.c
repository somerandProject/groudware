// rea decompile_all
// name: WebRtcSpl_DownsampleFastC
// address: 0xfacf28
// body: available
// range: 0xfacf28-0xfad04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
WebRtcSpl_DownsampleFastC
          (long param_1,ulong param_2,undefined2 *param_3,long param_4,long param_5,ulong param_6,
          int param_7,ulong param_8)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  short *psVar4;
  undefined8 *puVar5;
  short *psVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar9 = 0xffffffff;
  if ((param_4 != 0) && (param_6 != 0)) {
    lVar11 = (long)param_7;
    uVar1 = param_8 + (param_4 + -1) * lVar11 + 1;
    if ((uVar1 <= param_2) && (uVar9 = 0, param_8 < uVar1)) {
      param_1 = param_1 + param_8 * 2;
      uVar10 = param_6 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(param_1 + -6);
      do {
        if (param_6 < 8) {
          iVar17 = 0x800;
          uVar7 = 0;
LAB_00facfec:
          lVar8 = param_6 - uVar7;
          psVar4 = (short *)(param_5 + uVar7 * 2);
          psVar6 = (short *)(param_1 + uVar7 * -2);
          do {
            lVar8 = lVar8 + -1;
            iVar17 = iVar17 + (int)*psVar6 * (int)*psVar4;
            psVar4 = psVar4 + 1;
            psVar6 = psVar6 + -1;
          } while (lVar8 != 0);
        }
        else {
          iVar13 = 0;
          iVar14 = 0;
          iVar15 = 0;
          iVar16 = 0;
          puVar3 = puVar12;
          puVar5 = (undefined8 *)(param_5 + 8);
          uVar7 = uVar10;
          iVar17 = 0x800;
          iVar18 = 0;
          iVar19 = 0;
          iVar20 = 0;
          do {
            uVar9 = puVar5[-1];
            uVar21 = *puVar5;
            puVar5 = puVar5 + 2;
            uVar7 = uVar7 - 8;
            uVar22 = NEON_rev64(*puVar3,2);
            uVar23 = NEON_rev64(puVar3[-1],2);
            iVar17 = iVar17 + (int)(short)uVar22 * (int)(short)uVar9;
            iVar18 = iVar18 + (int)(short)((ulong)uVar22 >> 0x10) *
                              (int)(short)((ulong)uVar9 >> 0x10);
            iVar19 = iVar19 + (int)(short)((ulong)uVar22 >> 0x20) *
                              (int)(short)((ulong)uVar9 >> 0x20);
            iVar20 = iVar20 + (int)(short)((ulong)uVar22 >> 0x30) *
                              (int)(short)((ulong)uVar9 >> 0x30);
            iVar13 = iVar13 + (int)(short)uVar23 * (int)(short)uVar21;
            iVar14 = iVar14 + (int)(short)((ulong)uVar23 >> 0x10) *
                              (int)(short)((ulong)uVar21 >> 0x10);
            iVar15 = iVar15 + (int)(short)((ulong)uVar23 >> 0x20) *
                              (int)(short)((ulong)uVar21 >> 0x20);
            iVar16 = iVar16 + (int)(short)((ulong)uVar23 >> 0x30) *
                              (int)(short)((ulong)uVar21 >> 0x30);
            puVar3 = puVar3 + -2;
          } while (uVar7 != 0);
          iVar17 = iVar13 + iVar17 + iVar14 + iVar18 + iVar15 + iVar19 + iVar16 + iVar20;
          uVar7 = uVar10;
          if (uVar10 != param_6) goto LAB_00facfec;
        }
        iVar18 = iVar17 >> 0xc;
        if (iVar18 < -0x7fff) {
          iVar18 = -0x8000;
        }
        param_8 = param_8 + lVar11;
        uVar2 = 0x7fff;
        if (iVar17 < 0x8000000) {
          uVar2 = (short)iVar18;
        }
        puVar12 = (undefined8 *)((long)puVar12 + lVar11 * 2);
        *param_3 = uVar2;
        param_1 = param_1 + lVar11 * 2;
        param_3 = param_3 + 1;
      } while (param_8 < uVar1);
      uVar9 = 0;
    }
  }
  return uVar9;
}

