// rea decompile_all
// name: FUN_011fac58
// address: 0x11fac58
// body: available
// range: 0x11fac58-0x11fad7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011fac58(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)(param_2 + 1);
  if ((int)uVar2 < 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    uVar13 = uVar2;
    do {
      uVar7 = uVar13 >> 1;
      puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar7 + uVar9) * 0x20);
      uVar4 = *(uint *)(puVar1 + 1);
      uVar5 = uVar3;
      if ((int)uVar4 <= (int)uVar3) {
        uVar5 = uVar4;
      }
      uVar11 = (ulong)uVar5;
      if (uVar5 == 0) {
        bVar8 = uVar4 != uVar3 && (int)uVar4 < (int)uVar3;
      }
      else {
        puVar10 = (uint *)*puVar1;
        puVar12 = (uint *)*param_2;
        do {
          uVar11 = uVar11 - 1;
          uVar5 = *puVar10;
          uVar6 = *puVar12;
          if (uVar5 != uVar6) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        } while (uVar11 != 0);
        bVar8 = uVar5 < uVar6;
        if (uVar5 == uVar6) {
          bVar8 = uVar4 != uVar3 && (int)uVar4 < (int)uVar3;
        }
      }
      uVar5 = uVar13 + ~uVar7;
      uVar13 = uVar7;
      if (bVar8) {
        uVar9 = uVar7 + uVar9 + 1;
        uVar13 = uVar5;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar9 != uVar2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)uVar9 * 0x20);
    uVar5 = *(uint *)(puVar1 + 1);
    uVar13 = uVar3;
    if ((int)uVar5 <= (int)uVar3) {
      uVar13 = uVar5;
    }
    uVar11 = (ulong)uVar13;
    if (uVar13 != 0) {
      puVar10 = (uint *)*param_2;
      puVar12 = (uint *)*puVar1;
      do {
        uVar11 = uVar11 - 1;
        uVar13 = *puVar12;
        uVar4 = *puVar10;
        if (uVar13 != uVar4) break;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar11 != 0);
      if (uVar13 != uVar4) {
        return uVar2;
      }
    }
    if (uVar5 == uVar3) {
      return uVar9;
    }
  }
  return uVar2;
}

