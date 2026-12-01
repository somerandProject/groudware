// rea decompile_all
// name: FUN_011897c8
// address: 0x11897c8
// body: available
// range: 0x11897c8-0x11898f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1189898 to 0x9e6924 FUN_009e6924 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11898f0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011897c8(long param_1,int *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  ulong uVar7;
  char *local_40;
  undefined4 local_38;
  
  uVar5 = FUN_011b4b94(param_1 + 0x4c8);
  if (*param_2 == 5) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* try { // try from 011898dc to 011898f3 has its CatchHandler @ 011898f4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
  }
  uVar7 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
  puVar1 = (undefined4 *)(uVar7 + (long)*param_2 * 0x20);
  *puVar1 = 0;
  puVar1[2] = uVar5;
  *(undefined8 *)(puVar1 + 6) = 0;
  iVar3 = puVar1[7];
  *(undefined1 *)(puVar1 + 3) = 0x14;
  *(undefined8 *)(puVar1 + 4) = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  iVar4 = *param_2;
  *param_2 = iVar4 + 1;
  if (iVar3 != 0) {
    memset((void *)0x0,0,(long)iVar3);
  }
  lVar2 = uVar7 + (long)iVar4 * 0x20;
  piVar6 = (int *)(lVar2 + 0x18);
  iVar3 = *piVar6;
  if (iVar3 == *(int *)(lVar2 + 0x1c)) {
    FUN_009e6924((long *)(lVar2 + 0x10),(long)iVar3,0,1,1);
    return;
  }
  *(undefined1 *)(*(long *)(lVar2 + 0x10) + (long)iVar3) = 1;
  *piVar6 = *piVar6 + 1;
  return;
}

