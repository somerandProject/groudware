// rea decompile_all
// name: FUN_00c314c4
// address: 0xc314c4
// body: available
// range: 0xc314c4-0xc31693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c315ec) */
/* WARNING: Removing unreachable block (ram,0x00c31600) */
/* WARNING: Removing unreachable block (ram,0x00c31624) */

void FUN_00c314c4(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *local_70;
  long *local_68;
  long local_60;
  int local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00c314e8 to 00c314ef has its CatchHandler @ 00c31704 */
  FUN_00c32d0c(&local_60);
                    /* try { // try from 00c314f0 to 00c314f7 has its CatchHandler @ 00c316f4 */
  plVar2 = operator_new(0x60);
  plVar2[1] = 0x100000001;
  *plVar2 = (long)&PTR_LAB_013deeb0;
  plVar2[2] = (long)&PTR_LAB_013dee80;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[10] = 0;
  plVar2[9] = 0;
  *(undefined8 *)((long)plVar2 + 0x57) = 0;
                    /* try { // try from 00c3153c to 00c31543 has its CatchHandler @ 00c316e4 */
  FUN_0132b014(plVar2 + 3);
  *(undefined1 *)((long)plVar2 + 0x54) = 0;
  plVar2[9] = (long)plVar2 + 0x54;
  *(undefined4 *)(plVar2 + 8) = 0x100000;
  *(undefined4 *)(plVar2 + 10) = 0;
  plVar2[2] = (long)&PTR_LAB_013def08;
                    /* try { // try from 00c31570 to 00c3157b has its CatchHandler @ 00c316bc */
  FUN_0121cf3c(plVar2 + 9,0x100000);
                    /* try { // try from 00c31584 to 00c31593 has its CatchHandler @ 00c316a4 */
  local_70 = plVar2 + 2;
  local_68 = plVar2;
  FUN_00c32460(param_1,&local_60,&local_70);
  plVar2 = local_68;
  if ((local_68 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar1 == 1)) {
                    /* try { // try from 00c315b8 to 00c315bf has its CatchHandler @ 00c31698 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(&local_60);
                    /* try { // try from 00c3163c to 00c31643 has its CatchHandler @ 00c3169c */
  FUN_00c90ec8(&local_60);
  if (local_58 != 0) {
    lVar3 = local_60;
    do {
                    /* try { // try from 00c31658 to 00c31663 has its CatchHandler @ 00c3170c */
      FUN_00c31a34(param_1,lVar3,lVar3 + 0x10);
      lVar3 = lVar3 + 0x20;
    } while (lVar3 != local_60 + (long)local_58 * 0x20);
  }
  FUN_00c31740(&local_60);
  return;
}

