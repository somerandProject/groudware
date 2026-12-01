// rea decompile_all
// name: FUN_00b63e8c
// address: 0xb63e8c
// body: available
// range: 0xb63e8c-0xb63f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb63f9c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b63e8c(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_40;
  undefined4 local_38;
  long local_18;
  
  puVar1 = param_1 + 3;
  if (*(char *)((long)param_1 + 0x4f) != '\0') {
    local_40 = &DAT_002ab45b;
    local_38 = 4;
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00b63ed0 to 00b63edb has its CatchHandler @ 00b63fc8 */
    FUN_0122c578(local_70,&local_18);
                    /* try { // try from 00b63edc to 00b63ee7 has its CatchHandler @ 00b63fb8 */
    FUN_00b65108(puVar1,local_70);
    FUN_0122c6f4(local_70);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar2 == 1) {
        operator_delete__(pvVar3);
      }
    }
    if (*(char *)((long)param_1 + 0x17) == '\0') {
      if (*(char *)((long)param_1 + 0x4f) != '\0') goto LAB_00b63f8c;
      local_40 = (undefined1 *)*param_1;
      local_38 = *(undefined4 *)(param_1 + 1);
      local_68 = 0;
      uStack_60 = 0;
      local_70[0] = 3;
      FUN_00676408(&local_68,&local_40);
                    /* try { // try from 00b63f58 to 00b63f63 has its CatchHandler @ 00b63fa4 */
      FUN_00b64000(puVar1,local_70);
                    /* try { // try from 00b63f64 to 00b63f6b has its CatchHandler @ 00b63fa0 */
      FUN_01096c14(local_70);
    }
    if (*(char *)((long)param_1 + 0x4f) != '\0') {
LAB_00b63f8c:
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
  }
  return puVar1;
}

