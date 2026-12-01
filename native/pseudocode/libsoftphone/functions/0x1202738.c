// rea decompile_all
// name: FUN_01202738
// address: 0x1202738
// body: available
// range: 0x1202738-0x1202867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01202738(long param_1)

{
  uint uVar1;
  ulong uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  ulong uVar6;
  uint uVar8;
  undefined8 uVar7;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  iVar10 = *(int *)(param_1 + 0xec);
  iVar9 = iVar10 + 1;
  *(int *)(param_1 + 0xec) = iVar9;
  if (0 < iVar10) {
    uVar6 = *(ulong *)(param_1 + 0xdc);
    uVar4 = NEON_fmov(0xbf800000,4);
    *(undefined4 *)(param_1 + 0xec) = 0;
    do {
      uVar8 = (uint)(uVar6 >> 0x20);
      uVar2 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
      iVar9 = *(int *)(param_1 + (long)(int)uVar6 * 4) + *(int *)(param_1 + uVar2);
      *(int *)(param_1 + uVar2) = iVar9;
      uVar8 = 0x36;
      if (0 < *(int *)(param_1 + 0xe0)) {
        uVar8 = *(int *)(param_1 + 0xe0) - 1;
      }
      uVar1 = 0x36;
      if (0 < *(int *)(param_1 + 0xdc)) {
        uVar1 = *(int *)(param_1 + 0xdc) - 1;
      }
      *(uint *)(param_1 + 0xdc) = uVar1;
      *(uint *)(param_1 + 0xe0) = uVar8;
      iVar10 = *(int *)(param_1 + (ulong)uVar1 * 4) + *(int *)(param_1 + (ulong)uVar8 * 4);
      *(int *)(param_1 + (ulong)uVar8 * 4) = iVar10;
      uVar7 = NEON_ucvtf(CONCAT44(iVar10,iVar9),4);
      fVar11 = (float)uVar4 + ((float)uVar7 * 2.3283064e-10 + 0.0) * 2.0;
      fVar12 = (float)((ulong)uVar4 >> 0x20) +
               ((float)((ulong)uVar7 >> 0x20) * 2.3283064e-10 + 0.0) * 2.0;
      iVar9 = (int)*(undefined8 *)(param_1 + 0xdc);
      iVar10 = (int)((ulong)*(undefined8 *)(param_1 + 0xdc) >> 0x20);
      uVar6 = CONCAT44(iVar10 + -1,iVar9 + -1);
      fVar5 = fVar12 * fVar12 + fVar11 * fVar11;
      uVar6 = uVar6 ^ (uVar6 ^ 0x3600000036) & CONCAT44(-(uint)(iVar10 < 1),-(uint)(iVar9 < 1));
      *(ulong *)(param_1 + 0xdc) = uVar6;
    } while (1.0 <= fVar5);
    fVar3 = logf(fVar5);
    iVar9 = *(int *)(param_1 + 0xec);
    fVar5 = SQRT((fVar3 * -2.0) / fVar5);
    *(ulong *)(param_1 + 0xe4) = CONCAT44(fVar12 * fVar5,fVar11 * fVar5);
  }
  return *(undefined4 *)(param_1 + (long)iVar9 * 4 + 0xe4);
}

