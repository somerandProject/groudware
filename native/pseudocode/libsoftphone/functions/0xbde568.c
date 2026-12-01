// rea decompile_all
// name: FUN_00bde568
// address: 0xbde568
// body: available
// range: 0xbde568-0xbde693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bde568(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00bde594 to 00bde59f has its CatchHandler @ 00bde6c0 */
  FUN_010816cc(param_2,&local_50,*(undefined4 *)(param_2 + 0x18));
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = CONCAT44(local_38._4_4_,(undefined4)local_48);
                    /* try { // try from 00bde5c0 to 00bde5cb has its CatchHandler @ 00bde6bc */
  FUN_012342e4(&local_40);
  FUN_0121c4d4(&local_50);
  local_40 = (undefined4 *)((long)&local_38 + 4);
  lVar4 = **(long **)(param_1 + 0x118);
  local_38 = 0;
                    /* try { // try from 00bde5e8 to 00bde5f3 has its CatchHandler @ 00bde6b0 */
  FUN_010816cc(param_2,&local_40,*(undefined4 *)(param_2 + 0x18));
  puVar1 = (undefined8 *)(param_1 + 0x110);
  puVar2 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    puVar2 = local_40;
  }
                    /* try { // try from 00bde608 to 00bde613 has its CatchHandler @ 00bde6ac */
  iVar3 = thunk_FUN_00fc4298(puVar2,puVar1,6,*(undefined8 *)(lVar4 + 0x18));
  FUN_0121c4d4(&local_40);
  if (iVar3 == 0) {
    local_40 = (undefined4 *)((ulong)local_40 & 0xffffffffffffff00);
    local_38 = param_1;
                    /* try { // try from 00bde630 to 00bde66b has its CatchHandler @ 00bde698 */
    iVar3 = FUN_00fbe240(*(undefined8 *)(param_1 + 0x110),
                         "CREATE TABLE IF NOT EXISTS applicationBackup (storageType TEXT, storageData BLOB);"
                         ,0,0,0);
    if (iVar3 == 0) {
      iVar3 = FUN_00fbe240(*puVar1,
                           "CREATE TABLE IF NOT EXISTS files (expansion INT, path TEXT, fileData BLOB);"
                           ,0,0,0);
      if (iVar3 == 0) {
        return 0;
      }
    }
                    /* try { // try from 00bde678 to 00bde67b has its CatchHandler @ 00bde694 */
    FUN_00fc25d0(*puVar1);
  }
  return iVar3;
}

