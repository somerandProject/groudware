// rea decompile_all
// name: FUN_00732680
// address: 0x732680
// body: available
// range: 0x732680-0x732863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x73284c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x732860 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00732680(undefined8 *param_1,long param_2)

{
  undefined ***pppuVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined **local_88;
  long local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined **local_50;
  undefined8 uStack_48;
  
  if (*(char *)(param_2 + 0x13) == '\0') {
    FUN_006522f0(&local_98,&DAT_0143c950);
    param_1[7] = &DAT_013a97e0;
    param_1[8] = local_90;
    param_1[10] = local_80;
    if (local_80 != 0) {
      *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
    }
    pppuVar1 = &local_88;
    local_98 = &DAT_013a97e0;
    param_1[9] = &PTR_FUN_013a97c0;
  }
  else {
    local_50 = &PTR_FUN_013a97c0;
    uStack_48 = 0;
    local_88 = &PTR_FUN_013a97c0;
    local_80 = 0;
    param_1[7] = &DAT_013a97e0;
    param_1[8] = &DAT_0143c750;
    param_1[9] = &PTR_FUN_013a97c0;
    param_1[10] = 0;
    local_98 = &DAT_013a97e0;
    local_90 = &DAT_0143c750;
    FUN_0126cb58(&local_88);
    pppuVar1 = &local_50;
  }
  FUN_0126cb58(pppuVar1);
  *param_1 = &PTR_LAB_013b8498;
  puVar2 = param_1 + 7;
  *puVar2 = &PTR_LAB_013b84c0;
  param_1[1] = puVar2;
  param_1[3] = puVar2;
  param_1[2] = &DAT_0143c9f0;
  param_1[5] = puVar2;
  param_1[4] = &DAT_0143ca30;
  param_1[6] = &DAT_0143ca78;
  if (*(char *)(param_2 + 0x13) == '\0') {
    puVar3 = (undefined4 *)(param_2 + 3U & 0xfffffffffffffffc);
                    /* try { // try from 007327a4 to 007327ab has its CatchHandler @ 00732890 */
    FUN_0067e170(param_1 + 1,*puVar3);
    if (*(char *)(param_2 + 0x13) != '\0') {
                    /* try { // try from 0073283c to 0073284f has its CatchHandler @ 00732898 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
    }
                    /* try { // try from 007327b8 to 007327bf has its CatchHandler @ 00732898 */
    FUN_00732500(&local_98,puVar3 + 1);
                    /* try { // try from 007327c0 to 007327cf has its CatchHandler @ 00732874 */
    FUN_00732a50(param_1 + 3,&local_98);
    local_70 = &DAT_013a97e0;
    FUN_0126cb58(auStack_60);
    if (*(char *)(param_2 + 0x13) != '\0') {
                    /* try { // try from 00732850 to 00732863 has its CatchHandler @ 00732894 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
    }
                    /* try { // try from 007327f0 to 007327f7 has its CatchHandler @ 00732894 */
    FUN_00731d70(&local_98,puVar3[3]);
                    /* try { // try from 007327f8 to 00732807 has its CatchHandler @ 00732864 */
    FUN_00732c7c(param_1 + 5,&local_98);
    FUN_012c2f94(&local_98,&PTR_PTR_013b6e70);
    local_78 = &DAT_013a97e0;
    FUN_0126cb58(auStack_68);
  }
  return;
}

