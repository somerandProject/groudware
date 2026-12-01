// rea decompile_all
// name: FUN_00f23704
// address: 0xf23704
// body: available
// range: 0xf23704-0xf23867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf23844 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf23864 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f23704(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  void *pvVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar13 = 0xaaaaaaaaaaaaaaa;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1a964(param_1);
  }
  lVar9 = param_1[2] - *param_1 >> 3;
  if ((ulong)(lVar9 * -0x5555555555555555) < 0x555555555555555) {
    uVar10 = lVar9 * 0x5555555555555556;
    uVar13 = uVar1;
    if (uVar1 <= uVar10) {
      uVar13 = uVar10;
    }
    if (uVar13 == 0) {
      pvVar6 = (void *)0x0;
      goto LAB_00f23788;
    }
  }
  pvVar6 = operator_new(uVar13 * 0x18);
LAB_00f23788:
  uVar15 = param_2[1];
  uVar14 = *param_2;
  puVar11 = (undefined8 *)((long)pvVar6 + lVar7 * 8);
  puVar11[2] = param_2[2];
  puVar11[1] = uVar15;
  *puVar11 = uVar14;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  pbVar8 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  puVar2 = puVar11 + 3;
  if (pbVar12 == pbVar8) {
    pbVar12 = pbVar8;
  }
  else {
    do {
      uVar15 = *(undefined8 *)(pbVar12 + -0x10);
      uVar14 = *(undefined8 *)(pbVar12 + -0x18);
      puVar11[-1] = *(undefined8 *)(pbVar12 + -8);
      puVar11[-2] = uVar15;
      puVar11[-3] = uVar14;
      pbVar12[-0x10] = 0;
      pbVar12[-0xf] = 0;
      pbVar12[-0xe] = 0;
      pbVar12[-0xd] = 0;
      pbVar12[-0xc] = 0;
      pbVar12[-0xb] = 0;
      pbVar12[-10] = 0;
      pbVar12[-9] = 0;
      pbVar12[-8] = 0;
      pbVar12[-7] = 0;
      pbVar12[-6] = 0;
      pbVar12[-5] = 0;
      pbVar12[-4] = 0;
      pbVar12[-3] = 0;
      pbVar12[-2] = 0;
      pbVar12[-1] = 0;
      pbVar12[-0x18] = 0;
      pbVar12[-0x17] = 0;
      pbVar12[-0x16] = 0;
      pbVar12[-0x15] = 0;
      pbVar12[-0x14] = 0;
      pbVar12[-0x13] = 0;
      pbVar12[-0x12] = 0;
      pbVar12[-0x11] = 0;
      pbVar12 = pbVar12 + -0x18;
      puVar11 = puVar11 + -3;
    } while (pbVar8 != pbVar12);
    pbVar8 = (byte *)param_1[1];
    pbVar12 = (byte *)*param_1;
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)puVar2;
  param_1[2] = (long)((long)pvVar6 + uVar13 * 0x18);
  if (pbVar8 != pbVar12) {
    bVar3 = pbVar8[-0x18];
    pbVar5 = pbVar8 + -0x18;
    while( true ) {
      pbVar4 = pbVar5;
      if ((bVar3 & 1) != 0) {
        operator_delete(*(void **)(pbVar8 + -8));
      }
      if (pbVar12 == pbVar4) break;
      bVar3 = pbVar4[-0x18];
      pbVar5 = pbVar4 + -0x18;
      pbVar8 = pbVar4;
    }
  }
  if (pbVar12 == (byte *)0x0) {
    return;
  }
  operator_delete(pbVar12);
  return;
}

