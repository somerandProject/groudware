// rea decompile_all
// name: FUN_00ccc560
// address: 0xccc560
// body: available
// range: 0xccc560-0xccc6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccc560(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *local_58;
  undefined *local_50;
  undefined4 local_48;
  
  puVar2 = operator_new(0x60);
  lVar3 = *param_2;
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined1 *)((long)puVar2 + 0x1c) = 0;
  *(undefined1 *)((long)puVar2 + 0x2c) = 0;
  *(undefined1 *)((long)puVar2 + 0x3c) = 0;
  puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
  puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
  puVar2[6] = (undefined1 *)((long)puVar2 + 0x3c);
  *(undefined1 *)((long)puVar2 + 0x4c) = 0;
  puVar2[8] = (undefined1 *)((long)puVar2 + 0x4c);
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)(puVar2 + 7) = 0;
  *(undefined4 *)(puVar2 + 9) = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
                    /* try { // try from 00ccc5f4 to 00ccc617 has its CatchHandler @ 00ccc714 */
  FUN_0121cbc8(puVar2,lVar3 + 8,0,0x7fffffff);
  FUN_0121cbc8(puVar2 + 2,*param_2 + 0x40,0,0x7fffffff);
  local_50 = &DAT_002b7c13;
  local_48 = 3;
                    /* try { // try from 00ccc630 to 00ccc637 has its CatchHandler @ 00ccc710 */
  FUN_0121cc9c(puVar2 + 4,&local_50);
                    /* try { // try from 00ccc640 to 00ccc667 has its CatchHandler @ 00ccc714 */
  FUN_0121cbc8(puVar2 + 6,*param_2 + 0x80,0,0x7fffffff);
  FUN_0121cbc8(puVar2 + 8,*param_2 + 0x90,0,0x7fffffff);
  lVar4 = *(long *)(*param_2 + 0x58);
  lVar3 = lVar4 + -1;
  if ((0 < lVar4) && (lVar4 = *(long *)(*param_2 + 0x60), lVar3 <= lVar4)) {
    puVar2[10] = lVar3;
    puVar2[0xb] = lVar4 - lVar3;
  }
                    /* try { // try from 00ccc694 to 00ccc69b has its CatchHandler @ 00ccc700 */
  local_58 = puVar2;
  FUN_00cce4d4(param_1 + 0x268,&local_58);
  puVar2 = local_58;
  if (local_58 != (undefined8 *)0x0) {
    puVar1 = local_58 + 4;
    FUN_0121c4d4(local_58 + 8);
    FUN_0121c4d4(puVar2 + 6);
    FUN_0121c4d4(puVar1);
    FUN_0121c4d4(puVar2 + 2);
    FUN_0121c4d4(puVar2);
    operator_delete(puVar2);
  }
  local_58 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00ccc6e4 to 00ccc6e7 has its CatchHandler @ 00ccc714 */
  FUN_0109f05c(param_1 + 0x110);
  return;
}

