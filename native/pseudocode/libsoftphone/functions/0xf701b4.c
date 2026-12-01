// rea decompile_all
// name: FUN_00f701b4
// address: 0xf701b4
// body: available
// range: 0xf701b4-0xf70307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f701b4(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  long local_48;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x60))();
  plVar2 = operator_new(0x20);
                    /* try { // try from 00f701f0 to 00f701f7 has its CatchHandler @ 00f70338 */
  FUN_00f6018c(plVar2,1);
  do {
                    /* try { // try from 00f70200 to 00f7020b has its CatchHandler @ 00f70360 */
    lVar3 = (**(code **)(*plVar1 + 0x18))(plVar1,0);
    if (lVar3 != 0) {
                    /* try { // try from 00f70214 to 00f7021b has its CatchHandler @ 00f70364 */
      pvVar4 = operator_new(0x18);
                    /* try { // try from 00f70220 to 00f70227 has its CatchHandler @ 00f7034c */
      FUN_00f6ec68(pvVar4,lVar3);
                    /* try { // try from 00f70228 to 00f70267 has its CatchHandler @ 00f70364 */
      fVar6 = (float)FUN_00f6e128(param_1);
      fVar7 = (float)(**(code **)(*plVar1 + 0x38))(plVar1);
      FUN_00f6e120(fVar6 * fVar7,pvVar4);
      FUN_00f60700(plVar2,pvVar4,1,0,0);
    }
                    /* try { // try from 00f70270 to 00f70277 has its CatchHandler @ 00f7035c */
    uVar5 = (**(code **)(*plVar1 + 0x10))(plVar1);
  } while ((uVar5 & 1) != 0);
                    /* try { // try from 00f70284 to 00f7028b has its CatchHandler @ 00f70308 */
  (**(code **)(*plVar1 + 0x28))(plVar1);
  (**(code **)(*plVar1 + 8))(plVar1);
  lVar3 = FUN_00f608f8(plVar2);
  plVar1 = plVar2;
  if (lVar3 == 1) {
    local_48 = 0;
    FUN_00f60b78(plVar2,&local_48);
    if (*(char *)(local_48 + 0x16) == '\0') {
      *(undefined1 *)(local_48 + 0x14) = 0;
      plVar1 = (long *)FUN_00f60b68();
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return plVar1;
}

