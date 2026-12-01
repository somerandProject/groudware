// rea decompile_all
// name: FUN_0119c344
// address: 0x119c344
// body: available
// range: 0x119c344-0x119c567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x119c50c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119c538 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119c564 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0119c344(uint *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  char *local_40;
  undefined4 local_38;
  
  uVar1 = *param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = 1;
  switch(uVar1) {
  case 0:
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    uVar2 = 0xb;
    *(undefined2 *)(param_1 + 3) = 0x2073;
    *(undefined8 *)(param_1 + 1) = 0x756f6d796e6f6e41;
    break;
  case 1:
    uVar4 = 0x5352;
    goto LAB_0119c3e4;
  case 2:
    uVar4 = 0x5344;
LAB_0119c3e4:
    uVar2 = 5;
    param_1[1] = uVar4 | 0x20410000;
    *(undefined1 *)(param_1 + 2) = 0;
    break;
  case 3:
    uVar2 = 7;
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 2) = 0x2041;
    param_1[1] = 0x53444345;
    break;
  default:
    uVar2 = 1;
    goto LAB_0119c3f8;
  }
  *param_1 = uVar2;
LAB_0119c3f8:
  stack0xffffffffffffffac = 0;
  *param_1 = uVar2 + 1;
  *(undefined1 *)((long)param_1 + (ulong)(uVar2 - 1) + 4) = 0x28;
  *(undefined1 *)((long)param_1 + (ulong)uVar2 + 4) = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 0119c428 to 0119c42f has its CatchHandler @ 0119c568 */
  FUN_0104f968(local_60);
  iVar3 = 0x18 - *param_1;
  if (local_60[0] + -1 <= iVar3) {
    iVar3 = local_60[0] + -1;
  }
  uVar2 = *param_1 - 1;
  *param_1 = uVar2;
  if (iVar3 != 0) {
    puVar5 = (undefined1 *)((ulong)local_60 | 4);
    do {
      if (uVar2 == 0x18) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 0119c4f8 to 0119c567 has its CatchHandler @ 0119c56c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar3 = iVar3 + -1;
      *(undefined1 *)((long)param_1 + (long)(int)uVar2 + 4) = *puVar5;
      uVar2 = *param_1 + 1;
      *param_1 = uVar2;
      puVar5 = puVar5 + 1;
    } while (iVar3 != 0);
  }
  if (uVar2 == 0x18) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)(int)uVar2 + 4) = 0;
  uVar2 = *param_1;
  *param_1 = uVar2 + 1;
  *(undefined1 *)((long)param_1 + (long)(int)uVar2 + 4) = 0x29;
  if (*param_1 == 0x18) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)(int)*param_1 + 4) = 0;
  *param_1 = *param_1 + 1;
  return;
}

