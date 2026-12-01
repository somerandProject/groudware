// rea decompile_all
// name: FUN_00a3fa40
// address: 0xa3fa40
// body: available
// range: 0xa3fa40-0xa3fcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa3fcb0 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3fa40(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  long **pplVar9;
  long *local_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  long *local_60;
  int local_58;
  undefined1 auStack_50 [23];
  char local_39;
  long *local_38;
  undefined8 local_18;
  
  pplVar9 = &local_80;
  FUN_00a4db70(param_1 + 0x1b8,0);
  uVar7 = *(uint *)(param_1 + 0x1b0);
  if (*(uint *)(param_1 + 0x1b4) != uVar7) {
    if (*(char *)(param_1 + 0x120) != '\0') {
      local_70 = "Http messages not empty, send or queue next http message\n";
      local_68 = 0x39;
      FUN_00a38c90(param_1 + 0x110,&local_70);
      uVar7 = *(uint *)(param_1 + 0x1b0);
    }
    uVar2 = *(uint *)(param_1 + 0x1a8);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar7 / uVar2;
    }
    uVar2 = uVar7 - uVar4 * uVar2;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *(uint *)(param_1 + 0x1b0) = uVar7 + 1;
    local_18 = *(undefined8 *)(*(long *)(param_1 + 0x1a0) + uVar6);
    *(undefined8 *)(*(long *)(param_1 + 0x1a0) + uVar6) = 0;
                    /* try { // try from 00a3fbcc to 00a3fbd7 has its CatchHandler @ 00a3fd04 */
    FUN_00a3f20c(param_1,&local_18);
    FUN_00a3d8ac(&local_18);
    return;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_00a5b5e8(param_1);
    return;
  }
  uVar6 = FUN_00a3e184(param_1);
  if ((uVar6 & 1) != 0) {
    return;
  }
  plVar8 = *(long **)(param_1 + 0x10);
  if (plVar8 != (long *)0x0) {
    *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
  }
  local_38 = plVar8;
                    /* try { // try from 00a3faa0 to 00a3faa7 has its CatchHandler @ 00a3fce0 */
  FUN_00a5b83c(param_1);
                    /* try { // try from 00a3faa8 to 00a3fab3 has its CatchHandler @ 00a3fcd8 */
  FUN_0097e04c(&local_70,plVar8);
                    /* try { // try from 00a3fac0 to 00a3fb4b has its CatchHandler @ 00a3fce8 */
  if ((local_39 == '\0') && (uVar6 = FUN_0109f7f0(&local_70), (uVar6 & 1) != 0)) {
    if (local_39 != '\0') {
                    /* try { // try from 00a3fca0 to 00a3fcb3 has its CatchHandler @ 00a3fce8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
    }
    if (0x14 < local_58) {
      plVar1 = (long *)&DAT_002bc31a;
      if (local_60 != (long *)0x0) {
        plVar1 = local_60;
      }
      if ((*plVar1 == 0x642d6f7263612d78 && plVar1[1] == 0x656d2d6574656c65) &&
          *(long *)((long)plVar1 + 0xd) == 0x6567617373656d2d) {
        iVar5 = FUN_0097dd24(plVar8);
        if (iVar5 == 4) {
          pplVar9 = &local_78;
          *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
                    /* try { // try from 00a3fb68 to 00a3fb73 has its CatchHandler @ 00a3fcc4 */
          local_78 = plVar8;
          FUN_00a58834(&local_78,0);
        }
        else {
                    /* try { // try from 00a3fbf0 to 00a3fbf7 has its CatchHandler @ 00a3fce8 */
          iVar5 = FUN_0097dd24(plVar8);
          if (iVar5 != 8) goto LAB_00a3fc28;
          *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
          local_80 = plVar8;
                    /* try { // try from 00a3fc14 to 00a3fc1f has its CatchHandler @ 00a3fcb4 */
          FUN_00a58834(&local_80,1);
        }
        FUN_006bcbd0(pplVar9);
      }
    }
  }
LAB_00a3fc28:
                    /* try { // try from 00a3fc28 to 00a3fc2f has its CatchHandler @ 00a3fce8 */
  FUN_00a5b5e8(param_1);
  if (local_39 == '\0') {
    FUN_006a769c(auStack_50);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(&local_70);
  }
  if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 00a3fc64 to 00a3fc6b has its CatchHandler @ 00a3fcd4 */
    FUN_0096ea60(plVar8);
  }
  iVar5 = *(int *)((long)plVar8 + 0xa4);
  iVar3 = iVar5 + -1;
  *(int *)((long)plVar8 + 0xa4) = iVar3;
  if (iVar3 == 0 || iVar5 < 1) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  return;
}

