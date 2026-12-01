// rea decompile_all
// name: FUN_00c90ec8
// address: 0xc90ec8
// body: available
// range: 0xc90ec8-0xc90ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c90f98) */
/* WARNING: Removing unreachable block (ram,0x00c90fac) */
/* WARNING: Removing unreachable block (ram,0x00c90fd0) */

void FUN_00c90ec8(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *local_50;
  long *local_48;
  undefined1 auStack_40 [16];
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00c90ee4 to 00c90eeb has its CatchHandler @ 00c91040 */
  FUN_00c90070(auStack_40);
                    /* try { // try from 00c90eec to 00c90ef3 has its CatchHandler @ 00c91030 */
  plVar2 = operator_new(0x48);
  plVar2[1] = 0x100000001;
  *plVar2 = (long)&PTR_LAB_013e2e10;
  plVar3 = plVar2 + 2;
  plVar2[3] = 0;
  *plVar3 = 0;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  *(undefined8 *)((long)plVar2 + 0x3f) = 0;
                    /* try { // try from 00c90f20 to 00c90f27 has its CatchHandler @ 00c9101c */
  FUN_00c90028(plVar3);
                    /* try { // try from 00c90f30 to 00c90f3f has its CatchHandler @ 00c91004 */
  local_50 = plVar3;
  local_48 = plVar2;
  FUN_00c32460(param_1,auStack_40,&local_50);
  plVar2 = local_48;
  if ((local_48 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar1 == 1)) {
                    /* try { // try from 00c90f64 to 00c90f6b has its CatchHandler @ 00c91000 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(auStack_40);
  return;
}

