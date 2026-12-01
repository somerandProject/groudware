// rea decompile_all
// name: FUN_013947dc
// address: 0x13947dc
// body: available
// range: 0x13947dc-0x13949af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13949ac to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_013947dc(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  byte *pbVar12;
  void *pvVar13;
  
  pbVar2 = (byte *)*param_1;
  lVar6 = param_1[1] - (long)pbVar2;
  if ((lVar6 != 0) && (0xfffffff5 < *pbVar2 - 0x3a)) {
    uVar9 = 0;
    uVar3 = 0;
    do {
      uVar10 = uVar3;
      uVar7 = uVar9;
      pbVar1 = pbVar2 + uVar10;
      pcVar11 = (char *)(pbVar1 + 1);
      *param_1 = (long)pcVar11;
      lVar8 = (ulong)*pbVar1 + uVar7 * 10;
      uVar9 = lVar8 - 0x30;
      if ((byte *)pcVar11 == (byte *)param_1[1]) break;
      uVar3 = uVar10 + 1;
    } while ((byte)*pcVar11 - 0x30 < 10);
    if (lVar8 - 0x31U < ~uVar10 + lVar6) {
      pbVar12 = pbVar2 + uVar10 + (ulong)*pbVar1 + uVar7 * 10 + -0x2f;
      *param_1 = (long)pbVar12;
      if ((((((uVar9 < 10) || (pbVar1[1] != 0x5f)) || (pbVar2[uVar10 + 2] != 0x47)) ||
           ((pbVar2[uVar10 + 3] != 0x4c || (pbVar2[uVar10 + 4] != 0x4f)))) ||
          ((pbVar2[uVar10 + 5] != 0x42 ||
           ((pbVar2[uVar10 + 6] != 0x41 || (pbVar2[uVar10 + 7] != 0x4c)))))) ||
         ((pbVar2[uVar10 + 8] != 0x5f ||
          ((pbVar2[uVar10 + 9] != 0x5f || (pbVar2[uVar10 + 10] != 0x4e)))))) {
        pvVar13 = (void *)param_1[0x266];
      }
      else {
        pvVar13 = (void *)param_1[0x266];
        pcVar11 = "(anonymous namespace)";
        pbVar12 = (byte *)0x2927b6;
      }
      lVar6 = *(long *)((long)pvVar13 + 8);
      puVar4 = pvVar13;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar4 = malloc(0x1000);
        if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        *puVar4 = pvVar13;
        puVar4[1] = 0;
        lVar6 = 0;
        param_1[0x266] = (long)puVar4;
      }
      *(long *)((long)puVar4 + 8) = lVar6 + 0x20;
      puVar5 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
      *puVar5 = &PTR_LAB_01403190;
      *(undefined4 *)((long)puVar4 + lVar6 + 0x18) = 0x1010107;
      *(char **)((long)puVar4 + lVar6 + 0x20) = pcVar11;
      *(byte **)((long)puVar4 + lVar6 + 0x28) = pbVar12;
      return puVar5;
    }
  }
  return (undefined8 *)0x0;
}

