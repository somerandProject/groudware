// rea decompile_all
// name: FUN_0116160c
// address: 0x116160c
// body: available
// range: 0x116160c-0x11616f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0116160c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar4 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)*param_2;
  uVar2 = *(uint *)(param_2 + 1);
  if ((int)*(uint *)(param_1 + 1) <= (int)*(uint *)(param_2 + 1)) {
    uVar2 = *(uint *)(param_1 + 1);
  }
  uVar6 = (ulong)uVar2;
  if (puVar4 < puVar5) {
    if (uVar2 != 0) {
      do {
        *puVar4 = *puVar5;
        FUN_0121cd54(puVar4 + 1,puVar5 + 1,0,0x7fffffff);
        puVar3 = puVar5 + 4;
        uVar7 = puVar5[3];
        uVar6 = uVar6 - 1;
        uVar9 = puVar5[6];
        uVar8 = puVar5[5];
        puVar5 = puVar5 + 7;
        puVar4[4] = *puVar3;
        puVar4[3] = uVar7;
        puVar4[6] = uVar9;
        puVar4[5] = uVar8;
        puVar4 = puVar4 + 7;
      } while (uVar6 != 0);
    }
  }
  else if ((puVar4 != puVar5) && (uVar2 != 0)) {
    lVar1 = (long)(int)uVar2;
    do {
      puVar4[lVar1 * 7 + -7] = puVar5[lVar1 * 7 + -7];
      FUN_0121cd54(puVar4 + lVar1 * 7 + -6,puVar5 + lVar1 * 7 + -6,0,0x7fffffff);
      puVar3 = puVar5 + lVar1 * 7 + -3;
      uVar7 = puVar5[lVar1 * 7 + -4];
      uVar9 = puVar5[lVar1 * 7 + -1];
      uVar8 = puVar5[lVar1 * 7 + -2];
      uVar2 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar2;
      puVar5 = puVar5 + -7;
      puVar4[lVar1 * 7 + -3] = *puVar3;
      puVar4[lVar1 * 7 + -4] = uVar7;
      puVar4[lVar1 * 7 + -1] = uVar9;
      puVar4[lVar1 * 7 + -2] = uVar8;
      puVar4 = puVar4 + -7;
    } while (uVar2 != 0);
  }
  return param_1;
}

