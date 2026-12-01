// rea decompile_all
// name: WebRtcSpl_MaxAbsValueW16C
// address: 0xfad04c
// body: available
// range: 0xfad04c-0xfad0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int WebRtcSpl_MaxAbsValueW16C(long param_1,ulong param_2)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  short *psVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 8) {
    iVar12 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = param_2 & 0xfffffffffffffff8;
    puVar7 = (undefined8 *)(param_1 + 8);
    auVar13 = ZEXT816(0);
    auVar14 = ZEXT816(0);
    uVar10 = uVar8;
    do {
      uVar3 = puVar7[-1];
      uVar5 = *puVar7;
      uVar10 = uVar10 - 8;
      puVar7 = puVar7 + 2;
      uVar15 = MP_INT_ABS((int)(short)uVar3);
      uVar16 = MP_INT_ABS((int)(short)((ulong)uVar3 >> 0x10));
      uVar17 = MP_INT_ABS((int)(short)((ulong)uVar3 >> 0x20));
      uVar18 = MP_INT_ABS((int)(short)((ulong)uVar3 >> 0x30));
      uVar19 = MP_INT_ABS((int)(short)uVar5);
      uVar20 = MP_INT_ABS((int)(short)((ulong)uVar5 >> 0x10));
      uVar21 = MP_INT_ABS((int)(short)((ulong)uVar5 >> 0x20));
      uVar22 = MP_INT_ABS((int)(short)((ulong)uVar5 >> 0x30));
      auVar2._4_4_ = uVar16;
      auVar2._0_4_ = uVar15;
      auVar2._8_4_ = uVar17;
      auVar2._12_4_ = uVar18;
      auVar13 = NEON_smax(auVar2,auVar13,4);
      auVar4._4_4_ = uVar20;
      auVar4._0_4_ = uVar19;
      auVar4._8_4_ = uVar21;
      auVar4._12_4_ = uVar22;
      auVar14 = NEON_smax(auVar4,auVar14,4);
    } while (uVar10 != 0);
    auVar13 = NEON_smax(auVar13,auVar14,4);
    iVar12 = NEON_smaxv(auVar13,4);
    if (uVar8 == param_2) goto LAB_00fad0e4;
  }
  lVar9 = param_2 - uVar8;
  psVar11 = (short *)(param_1 + uVar8 * 2);
  iVar6 = iVar12;
  do {
    sVar1 = *psVar11;
    iVar12 = -(int)sVar1;
    if (-1 < sVar1) {
      iVar12 = (int)sVar1;
    }
    if (iVar12 <= iVar6) {
      iVar12 = iVar6;
    }
    lVar9 = lVar9 + -1;
    psVar11 = psVar11 + 1;
    iVar6 = iVar12;
  } while (lVar9 != 0);
LAB_00fad0e4:
  if (0x7ffe < iVar12) {
    iVar12 = 0x7fff;
  }
  return iVar12;
}

