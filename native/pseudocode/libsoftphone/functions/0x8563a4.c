// rea decompile_all
// name: FUN_008563a4
// address: 0x8563a4
// body: available
// range: 0x8563a4-0x8565c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8565c4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008563a4(ulong *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  char *pcVar11;
  char *local_78;
  int local_70;
  int local_6c;
  char *local_68;
  int local_60;
  char **local_58;
  
  iVar8 = (int)param_1[1];
  iVar9 = (int)param_2[1];
  iVar3 = 0x9d89d8 - iVar8;
  if (iVar3 < iVar9) {
    local_60 = 0x1c;
    local_68 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_68,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar8;
  if (iVar8 < 0) {
    iVar1 = iVar8 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (iVar3 <= iVar1 >> 1) {
    iVar2 = iVar3;
  }
  if (iVar9 <= iVar2) {
    iVar9 = iVar2;
  }
  uVar6 = iVar9 + iVar8;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0xd0);
  local_78 = (char *)*param_1;
  local_58 = &local_68;
  local_68 = local_78;
  local_60 = iVar8;
  if (iVar8 == 0) {
    iVar8 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    pvVar10 = pvVar4;
    do {
      FUN_008565e0(&local_58,pvVar10,iVar9);
      iVar9 = iVar9 + 1;
      pvVar10 = (void *)((long)pvVar10 + 0xd0);
    } while (iVar8 != iVar9);
    local_78 = (char *)*param_1;
    iVar8 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar4;
  local_6c = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar9;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pcVar11 = (char *)*param_2;
  local_70 = iVar8;
  if ((((local_78 == (char *)0x0) || (pcVar11 < local_78)) ||
      (local_78 + (long)iVar8 * 0xd0 <= pcVar11)) ||
     (uVar7 = ((long)pcVar11 - (long)local_78 >> 4) * 0xc4ec4ec5, (int)uVar7 < 0)) {
    uVar5 = param_2[1];
    uVar7 = (ulong)(uint)uVar5;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar5 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 00856524 to 0085652b has its CatchHandler @ 008565cc */
        FUN_008560d0((void *)((long)pvVar4 + (long)iVar9 * 0xd0),pcVar11);
        iVar9 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar9;
        if (uVar7 == 0) break;
        pvVar4 = (void *)*param_1;
        pcVar11 = pcVar11 + 0xd0;
      }
    }
  }
  else {
    uVar5 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      pvVar10 = (void *)((long)pvVar4 + (uVar7 & 0xffffffff) * 0xd0);
      while( true ) {
        uVar5 = uVar5 - 1;
                    /* try { // try from 008564e0 to 008564e7 has its CatchHandler @ 008565c8 */
        FUN_008560d0((void *)((long)pvVar4 + (long)iVar9 * 0xd0),pvVar10);
        iVar9 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar9;
        if (uVar5 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0xd0);
      }
    }
  }
  FUN_0085674c(&local_78,iVar8);
  if (local_6c != 0) {
    memset(local_78,0,(long)local_6c * 0xd0);
  }
  if (local_78 != (char *)0x0) {
    operator_delete__(local_78);
  }
  return;
}

