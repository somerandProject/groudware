// rea decompile_all
// name: FUN_00b83d14
// address: 0xb83d14
// body: available
// range: 0xb83d14-0xb83fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb83fbc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b83d14(ulong *param_1,ulong *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  int iVar11;
  ulong uVar12;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = (uint)param_1[1];
  uVar12 = (ulong)uVar3;
  iVar11 = (int)param_2[1];
  iVar4 = 0x97b425 - uVar3;
  if (iVar4 < iVar11) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar3;
  if ((int)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar11 <= iVar2) {
    iVar11 = iVar2;
  }
  uVar7 = iVar11 + uVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar7 * 0xd8);
  pvVar8 = (void *)*param_1;
  local_68 = 0;
  local_70 = pvVar5;
  local_64 = uVar7;
  if (uVar3 == 0) {
    local_68 = 0;
    iVar11 = 0;
  }
  else {
    do {
      iVar11 = local_68;
      pvVar5 = local_70;
      puVar9 = (undefined8 *)((long)local_70 + (long)local_68 * 0xd8);
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined1 *)((long)puVar9 + 0xc) = 0;
      *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
      FUN_0121c688(puVar9,pvVar8);
                    /* try { // try from 00b83dcc to 00b83dcf has its CatchHandler @ 00b83fe8 */
      FUN_00730838(puVar9 + 2,(long)pvVar8 + 0x10);
      puVar1 = (undefined4 *)((long)pvVar8 + 0xd0);
      uVar12 = uVar12 - 1;
      pvVar8 = (void *)((long)pvVar8 + 0xd8);
      *(undefined4 *)((long)pvVar5 + (long)iVar11 * 0xd8 + 0xd0) = *puVar1;
      iVar11 = local_68 + 1;
      local_68 = iVar11;
    } while (uVar12 != 0);
    pvVar8 = (void *)*param_1;
    local_68 = (int)param_1[1];
    pvVar5 = local_70;
    uVar7 = local_64;
  }
  *param_1 = (ulong)pvVar5;
  local_64 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar11;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  pvVar10 = (void *)*param_2;
  local_70 = pvVar8;
  if ((((pvVar8 == (void *)0x0) || (pvVar10 < pvVar8)) ||
      ((void *)((long)pvVar8 + (long)local_68 * 0xd8) <= pvVar10)) ||
     (uVar12 = ((long)pvVar10 - (long)pvVar8 >> 3) * 0x684bda13, (int)uVar12 < 0)) {
    uVar6 = param_2[1];
    uVar12 = (ulong)(uint)uVar6;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar6 != 0) {
      while( true ) {
        uVar12 = uVar12 - 1;
                    /* try { // try from 00b83ef0 to 00b83f03 has its CatchHandler @ 00b83fe0 */
        FUN_0121c350((void *)((long)pvVar5 + (long)iVar11 * 0xd8),pvVar10,0,0x7fffffff);
                    /* try { // try from 00b83f14 to 00b83f17 has its CatchHandler @ 00b83fd4 */
        FUN_00788c6c((long)pvVar5 + (long)iVar11 * 0xd8 + 0x10,(long)pvVar10 + 0x10);
        *(undefined4 *)((long)pvVar5 + (long)iVar11 * 0xd8 + 0xd0) =
             *(undefined4 *)((long)pvVar10 + 0xd0);
        iVar11 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar11;
        if (uVar12 == 0) break;
        pvVar5 = (void *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0xd8);
      }
    }
  }
  else {
    uVar6 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      pvVar8 = (void *)((long)pvVar5 + (uVar12 & 0xffffffff) * 0xd8);
      while( true ) {
        uVar6 = uVar6 - 1;
                    /* try { // try from 00b83e80 to 00b83e93 has its CatchHandler @ 00b83fcc */
        FUN_0121c350((void *)((long)pvVar5 + (long)iVar11 * 0xd8),pvVar8,0,0x7fffffff);
                    /* try { // try from 00b83ea4 to 00b83ea7 has its CatchHandler @ 00b83fc0 */
        FUN_00788c6c((long)pvVar5 + (long)iVar11 * 0xd8 + 0x10,(long)pvVar8 + 0x10);
        *(undefined4 *)((long)pvVar5 + (long)iVar11 * 0xd8 + 0xd0) =
             *(undefined4 *)((long)pvVar8 + 0xd0);
        iVar11 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar11;
        if (uVar6 == 0) break;
        pvVar5 = (void *)*param_1;
        pvVar8 = (void *)((long)pvVar8 + 0xd8);
      }
    }
  }
  FUN_00978404(&local_70,local_68);
  if (local_64 != 0) {
    memset(local_70,0,(long)(int)local_64 * 0xd8);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

