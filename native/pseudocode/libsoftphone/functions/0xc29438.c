// rea decompile_all
// name: FUN_00c29438
// address: 0xc29438
// body: available
// range: 0xc29438-0xc295e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc295e4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c29438(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar5 = (uint)param_1[1];
  uVar7 = (ulong)uVar5;
  if (0x1fffffe < (int)uVar5) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 1;
  }
  iVar3 = (int)uVar4 >> 1;
  if ((int)(0x1ffffff - uVar5) <= (int)uVar4 >> 1) {
    iVar3 = 0x1ffffff - uVar5;
  }
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  uVar4 = iVar3 + uVar5;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  local_70 = operator_new__((ulong)uVar4 << 6);
  pvVar6 = (void *)*param_1;
  local_68 = 0;
  local_64 = uVar4;
  if (uVar5 == 0) {
    local_68 = 0;
    iVar3 = 0;
  }
  else {
    do {
      pvVar1 = (void *)((long)local_70 + (long)local_68 * 0x40);
                    /* try { // try from 00c294c8 to 00c294d3 has its CatchHandler @ 00c295f0 */
      FUN_00773338(pvVar1,pvVar6);
      *(undefined8 *)((long)pvVar1 + 0x30) = 0;
      *(undefined8 *)((long)pvVar1 + 0x38) = 0;
      uVar7 = uVar7 - 1;
      *(undefined8 *)((long)pvVar1 + 0x30) = *(undefined8 *)((long)pvVar6 + 0x30);
      *(undefined8 *)((long)pvVar6 + 0x30) = 0;
      *(undefined4 *)((long)pvVar1 + 0x38) = *(undefined4 *)((long)pvVar6 + 0x38);
      *(undefined4 *)((long)pvVar6 + 0x38) = 0;
      uVar2 = *(undefined4 *)((long)pvVar1 + 0x3c);
      *(undefined4 *)((long)pvVar1 + 0x3c) = *(undefined4 *)((long)pvVar6 + 0x3c);
      *(undefined4 *)((long)pvVar6 + 0x3c) = uVar2;
      pvVar6 = (void *)((long)pvVar6 + 0x40);
      iVar3 = local_68 + 1;
      local_68 = iVar3;
    } while (uVar7 != 0);
    pvVar6 = (void *)*param_1;
    local_68 = (int)param_1[1];
    uVar4 = local_64;
  }
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_70;
  *(int *)(param_1 + 1) = iVar3;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  uVar5 = (uint)((ulong)((long)param_4 - (long)pvVar6) >> 6);
  if (((void *)((long)pvVar6 + (long)local_68 * 0x40) <= param_4 || param_4 < pvVar6) ||
      pvVar6 == (void *)0x0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
    local_70 = pvVar6;
                    /* try { // try from 00c29584 to 00c29597 has its CatchHandler @ 00c295e8 */
    FUN_00c29604(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar1 = (void *)((long)local_70 + (ulong)uVar5 * 0x40);
    local_70 = pvVar6;
                    /* try { // try from 00c29570 to 00c2957f has its CatchHandler @ 00c295ec */
    FUN_00c29604(param_1,param_2,param_3,pvVar1);
  }
  FUN_0076bf78(&local_70);
  return;
}

