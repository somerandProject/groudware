// rea decompile_all
// name: FUN_0107fcc4
// address: 0x107fcc4
// body: available
// range: 0x107fcc4-0x107fd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0107fcc4(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int local_60 [2];
  int local_58 [2];
  int local_50 [2];
  int local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  int local_28 [2];
  
  uStack_38 = param_1[1];
  local_40 = *param_1;
                    /* try { // try from 0107fce0 to 0107fcf3 has its CatchHandler @ 0107fddc */
  FUN_01233ffc(local_28,&local_40,9,0);
  if (-1 < local_28[0]) {
    local_48[0] = local_28[0];
                    /* try { // try from 0107fd08 to 0107fd0f has its CatchHandler @ 0107fdc0 */
    iVar2 = FUN_01233dd8(local_48,*param_2,*(undefined4 *)(param_2 + 1));
    if (iVar2 == *(int *)(param_2 + 1)) {
      local_50[0] = local_28[0];
                    /* try { // try from 0107fd24 to 0107fd2b has its CatchHandler @ 0107fdbc */
      FUN_01233ed0(local_50);
      local_58[0] = local_28[0];
                    /* try { // try from 0107fd34 to 0107fd3b has its CatchHandler @ 0107fdb8 */
      FUN_01233f90(local_58);
      local_60[0] = local_28[0];
      local_28[0] = -1;
                    /* try { // try from 0107fd4c to 0107fd53 has its CatchHandler @ 0107fd98 */
      iVar2 = FUN_012342b8(local_60);
                    /* try { // try from 0107fd5c to 0107fd5f has its CatchHandler @ 0107fd94 */
      FUN_012339fc(local_60[0]);
      bVar1 = iVar2 == 0;
      local_60[0] = -1;
      goto LAB_0107fd78;
    }
  }
  bVar1 = false;
LAB_0107fd78:
                    /* try { // try from 0107fd7c to 0107fd7f has its CatchHandler @ 0107fdd8 */
  FUN_012339fc(local_28[0]);
  return bVar1;
}

