// rea decompile_all
// name: FUN_00cb50a8
// address: 0xcb50a8
// body: available
// range: 0xcb50a8-0xcb51e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcb51e0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00cb50a8(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *local_40;
  uint local_38;
  int iStack_34;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar3 = (ulong)uVar2;
  iVar4 = *(int *)((long)param_1 + 0xc);
  if (param_2 <= (int)(iVar4 - uVar2)) {
    return param_1;
  }
  if ((int)(0xfffffff - uVar2) < param_2) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
  }
  uVar1 = uVar2 + param_2;
  pcVar5 = operator_new__(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  local_40 = (char *)*param_1;
  if (uVar2 == 0) goto LAB_00cb514c;
  if ((uVar2 < 4) || ((pcVar5 < local_40 + uVar3 * 8 && (local_40 < pcVar5 + uVar3 * 8)))) {
    uVar7 = 0;
LAB_00cb5120:
    lVar9 = uVar3 - uVar7;
    pcVar6 = local_40 + uVar7 * 8;
    pcVar8 = pcVar5 + uVar7 * 8;
    do {
      lVar9 = lVar9 + -1;
      *(undefined8 *)pcVar8 = *(undefined8 *)pcVar6;
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pcVar6[4] = '\0';
      pcVar6[5] = '\0';
      pcVar6[6] = '\0';
      pcVar6[7] = '\0';
      pcVar6 = pcVar6 + 8;
      pcVar8 = pcVar8 + 8;
    } while (lVar9 != 0);
  }
  else {
    uVar7 = uVar3 & 0xfffffffc;
    pcVar6 = pcVar5 + 0x10;
    pcVar8 = local_40 + 0x10;
    uVar10 = uVar7;
    do {
      uVar11 = *(undefined8 *)(pcVar8 + -0x10);
      uVar13 = *(undefined8 *)(pcVar8 + 8);
      uVar12 = *(undefined8 *)pcVar8;
      uVar10 = uVar10 - 4;
      *(undefined8 *)(pcVar6 + -8) = *(undefined8 *)(pcVar8 + -8);
      *(undefined8 *)(pcVar6 + -0x10) = uVar11;
      *(undefined8 *)(pcVar6 + 8) = uVar13;
      *(undefined8 *)pcVar6 = uVar12;
      pcVar6 = pcVar6 + 0x20;
      pcVar8[-8] = '\0';
      pcVar8[-7] = '\0';
      pcVar8[-6] = '\0';
      pcVar8[-5] = '\0';
      pcVar8[-4] = '\0';
      pcVar8[-3] = '\0';
      pcVar8[-2] = '\0';
      pcVar8[-1] = '\0';
      pcVar8[-0x10] = '\0';
      pcVar8[-0xf] = '\0';
      pcVar8[-0xe] = '\0';
      pcVar8[-0xd] = '\0';
      pcVar8[-0xc] = '\0';
      pcVar8[-0xb] = '\0';
      pcVar8[-10] = '\0';
      pcVar8[-9] = '\0';
      pcVar8[8] = '\0';
      pcVar8[9] = '\0';
      pcVar8[10] = '\0';
      pcVar8[0xb] = '\0';
      pcVar8[0xc] = '\0';
      pcVar8[0xd] = '\0';
      pcVar8[0xe] = '\0';
      pcVar8[0xf] = '\0';
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pcVar8[4] = '\0';
      pcVar8[5] = '\0';
      pcVar8[6] = '\0';
      pcVar8[7] = '\0';
      pcVar8 = pcVar8 + 0x20;
    } while (uVar10 != 0);
    if (uVar7 != uVar3) goto LAB_00cb5120;
  }
  local_40 = (char *)*param_1;
LAB_00cb514c:
  *param_1 = pcVar5;
  *(uint *)((long)param_1 + 0xc) = uVar1;
  local_38 = uVar2;
  iStack_34 = iVar4;
  FUN_008bbe58(&local_40);
  return param_1;
}

