// rea decompile_all
// name: WebRtcSpl_MaxAbsValueW32C
// address: 0xfad0fc
// body: available
// range: 0xfad0fc-0xfad1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint WebRtcSpl_MaxAbsValueW32C(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 4) {
    uVar6 = 0;
    uVar3 = 0;
  }
  else {
    uVar6 = param_2 & 0xfffffffffffffffc;
    puVar5 = (undefined8 *)(param_1 + 8);
    uVar10 = 0;
    uVar11 = 0;
    uVar8 = uVar6;
    do {
      puVar1 = puVar5 + -1;
      uVar15 = *puVar5;
      uVar8 = uVar8 - 4;
      puVar5 = puVar5 + 2;
      uVar12 = MP_INT_ABS((int)*puVar1);
      uVar13 = MP_INT_ABS((int)((ulong)*puVar1 >> 0x20));
      uVar14 = MP_INT_ABS((int)uVar15);
      uVar16 = MP_INT_ABS((int)((ulong)uVar15 >> 0x20));
      uVar10 = NEON_umax(CONCAT44(uVar13,uVar12),uVar10,4);
      uVar11 = NEON_umax(CONCAT44(uVar16,uVar14),uVar11,4);
    } while (uVar8 != 0);
    uVar10 = NEON_umax(uVar10,uVar11,4);
    uVar12 = (undefined4)((ulong)uVar10 >> 0x20);
    uVar10 = NEON_umax(uVar10,CONCAT44(uVar12,uVar12),4);
    uVar3 = (uint)uVar10;
    if (uVar6 == param_2) goto LAB_00fad18c;
  }
  lVar7 = param_2 - uVar6;
  puVar9 = (uint *)(param_1 + uVar6 * 4);
  uVar4 = uVar3;
  do {
    uVar2 = *puVar9;
    uVar3 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar3 = uVar2;
    }
    if (uVar3 <= uVar4) {
      uVar3 = uVar4;
    }
    lVar7 = lVar7 + -1;
    puVar9 = puVar9 + 1;
    uVar4 = uVar3;
  } while (lVar7 != 0);
LAB_00fad18c:
  if (0x7ffffffe < uVar3) {
    uVar3 = 0x7fffffff;
  }
  return uVar3;
}

