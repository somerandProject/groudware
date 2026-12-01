// rea decompile_all
// name: FUN_011f0534
// address: 0x11f0534
// body: available
// range: 0x11f0534-0x11f0653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011f0534(long *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  
  uVar2 = *(uint *)(param_1 + 1);
  if ((int)uVar2 < 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    uVar11 = uVar2;
    do {
      uVar5 = uVar11 >> 1;
      puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar5 + uVar7) * 0x20);
      uVar3 = *(uint *)(puVar1 + 1);
      uVar10 = uVar3;
      if (3 < (int)uVar3) {
        uVar10 = 4;
      }
      uVar8 = (ulong)uVar10;
      if (uVar10 == 0) {
        bVar6 = (int)uVar3 < 4;
      }
      else {
        puVar9 = param_2;
        puVar12 = (uint *)*puVar1;
        do {
          uVar8 = uVar8 - 1;
          uVar10 = *puVar12;
          uVar4 = *puVar9;
          if (uVar10 != uVar4) break;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        } while (uVar8 != 0);
        bVar6 = uVar10 < uVar4;
        if (uVar10 == uVar4) {
          bVar6 = (int)uVar3 < 4;
        }
      }
      uVar10 = uVar11 + ~uVar5;
      uVar11 = uVar5;
      if (bVar6) {
        uVar7 = uVar5 + uVar7 + 1;
        uVar11 = uVar10;
      }
    } while (0 < (int)uVar11);
  }
  if (uVar7 != uVar2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)uVar7 * 0x20);
    uVar10 = *(uint *)(puVar1 + 1);
    uVar11 = uVar10;
    if (3 < (int)uVar10) {
      uVar11 = 4;
    }
    uVar8 = (ulong)uVar11;
    if (uVar11 != 0) {
      puVar9 = (uint *)*puVar1;
      do {
        uVar8 = uVar8 - 1;
        uVar11 = *puVar9;
        uVar3 = *param_2;
        if (uVar11 != uVar3) break;
        param_2 = param_2 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar8 != 0);
      if (uVar11 != uVar3) {
        return uVar2;
      }
    }
    if (uVar10 == 4) {
      return uVar7;
    }
  }
  return uVar2;
}

