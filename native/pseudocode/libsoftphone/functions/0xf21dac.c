// rea decompile_all
// name: FUN_00f21dac
// address: 0xf21dac
// body: available
// range: 0xf21dac-0xf21f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf21eec to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf21f10 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f21dac(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  void *pvVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar12 = 0xaaaaaaaaaaaaaaa;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1a964(param_1);
  }
  lVar8 = param_1[2] - *param_1 >> 3;
  if ((ulong)(lVar8 * -0x5555555555555555) < 0x555555555555555) {
    uVar9 = lVar8 * 0x5555555555555556;
    uVar12 = uVar1;
    if (uVar1 <= uVar9) {
      uVar12 = uVar9;
    }
    if (uVar12 == 0) {
      pvVar5 = (void *)0x0;
      goto LAB_00f21e38;
    }
  }
  pvVar5 = operator_new(uVar12 * 0x18);
LAB_00f21e38:
  pvVar11 = (void *)((long)pvVar5 + lVar6 * 8);
                    /* try { // try from 00f21e40 to 00f21e4b has its CatchHandler @ 00f21f14 */
  FUN_00f1d8cc(pvVar11,param_2);
  pbVar7 = (byte *)*param_1;
  pbVar10 = (byte *)param_1[1];
  lVar6 = (long)pvVar11 + 0x18;
  if (pbVar10 == pbVar7) {
    pbVar10 = pbVar7;
  }
  else {
    do {
      uVar14 = *(undefined8 *)(pbVar10 + -0x10);
      uVar13 = *(undefined8 *)(pbVar10 + -0x18);
      *(undefined8 *)((long)pvVar11 + -8) = *(undefined8 *)(pbVar10 + -8);
      *(undefined8 *)((long)pvVar11 + -0x10) = uVar14;
      *(undefined8 *)((long)pvVar11 + -0x18) = uVar13;
      pbVar10[-0x10] = 0;
      pbVar10[-0xf] = 0;
      pbVar10[-0xe] = 0;
      pbVar10[-0xd] = 0;
      pbVar10[-0xc] = 0;
      pbVar10[-0xb] = 0;
      pbVar10[-10] = 0;
      pbVar10[-9] = 0;
      pbVar10[-8] = 0;
      pbVar10[-7] = 0;
      pbVar10[-6] = 0;
      pbVar10[-5] = 0;
      pbVar10[-4] = 0;
      pbVar10[-3] = 0;
      pbVar10[-2] = 0;
      pbVar10[-1] = 0;
      pbVar10[-0x18] = 0;
      pbVar10[-0x17] = 0;
      pbVar10[-0x16] = 0;
      pbVar10[-0x15] = 0;
      pbVar10[-0x14] = 0;
      pbVar10[-0x13] = 0;
      pbVar10[-0x12] = 0;
      pbVar10[-0x11] = 0;
      pbVar10 = pbVar10 + -0x18;
      pvVar11 = (void *)((long)pvVar11 + -0x18);
    } while (pbVar7 != pbVar10);
    pbVar7 = (byte *)param_1[1];
    pbVar10 = (byte *)*param_1;
  }
  *param_1 = (long)pvVar11;
  param_1[1] = lVar6;
  param_1[2] = (long)((long)pvVar5 + uVar12 * 0x18);
  if (pbVar7 != pbVar10) {
    bVar2 = pbVar7[-0x18];
    pbVar4 = pbVar7 + -0x18;
    while( true ) {
      pbVar3 = pbVar4;
      if ((bVar2 & 1) != 0) {
        operator_delete(*(void **)(pbVar7 + -8));
      }
      if (pbVar10 == pbVar3) break;
      bVar2 = pbVar3[-0x18];
      pbVar4 = pbVar3 + -0x18;
      pbVar7 = pbVar3;
    }
  }
  if (pbVar10 == (byte *)0x0) {
    return;
  }
  operator_delete(pbVar10);
  return;
}

