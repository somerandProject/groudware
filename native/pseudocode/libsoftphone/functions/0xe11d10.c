// rea decompile_all
// name: FUN_00e11d10
// address: 0xe11d10
// body: available
// range: 0xe11d10-0xe11f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe11f08 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e11d10(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  uint local_b0;
  char *local_a8;
  undefined4 local_a0;
  uint local_98 [4];
  undefined4 uStack_85;
  ulong local_80;
  uint local_78;
  char *local_70;
  uint local_68;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0;
  local_98[2] = 0;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "getRemoteContactForOutgoingCall";
  local_98[0] = *(uint *)(param_1 + 0x284);
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  uStack_85 = 0;
  if (4 < (int)local_98[0]) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 00e11ef4 to 00e11f0b has its CatchHandler @ 00e11f24 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x9b20000002b);
  }
  local_70 = (char *)(param_1 + 0x288);
  uVar7 = (ulong)local_98 | 4;
  local_80 = uVar7;
  local_78 = local_98[0];
  local_68 = local_98[0];
  FUN_00e36240(&local_80,&local_70);
  uVar8 = 0xffffffffffffffff;
  do {
    uVar8 = uVar8 + 1;
    if (uVar8 == local_98[0]) {
      return param_2;
    }
    local_a8 = "Headers";
    local_a0 = 7;
                    /* try { // try from 00e11e34 to 00e11e67 has its CatchHandler @ 00e11f38 */
    FUN_00e0e210(&local_70,uVar7);
    local_b0 = local_68;
    local_b8 = local_70;
    local_70 = "";
    local_68 = 0;
    lVar4 = FUN_0122bf84(param_3 + 0x10,&local_a8,&local_b8);
    uVar7 = uVar7 + 4;
  } while (lVar4 == 0);
                    /* try { // try from 00e11e74 to 00e11ea3 has its CatchHandler @ 00e11f20 */
  FUN_00e11674(&local_c8,param_1);
  local_68 = local_c0;
  local_70 = local_c8;
  local_c8 = (char *)0x0;
  local_c0 = 0;
  FUN_0121c414(&local_80,&local_70);
                    /* try { // try from 00e11ea4 to 00e11eb3 has its CatchHandler @ 00e11f0c */
  FUN_00e11be4(param_2,lVar4,&local_80);
  FUN_0121c4d4(&local_80);
  return param_2;
}

