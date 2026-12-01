// rea decompile_all
// name: FUN_00d4c524
// address: 0xd4c524
// body: available
// range: 0xd4c524-0xd4c64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d4c524(long param_1,int *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  ulong uVar2;
  undefined4 *local_50;
  int local_48;
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  int local_28;
  
  if (*param_2 == 0) {
    FUN_0121c350(&local_30,param_1 + 0x20,0,0x7fffffff);
    local_38 = 1;
    local_40 = &DAT_002c6263;
                    /* try { // try from 00d4c570 to 00d4c57b has its CatchHandler @ 00d4c650 */
    FUN_0121d03c(&local_30,&local_40);
    local_50 = (undefined4 *)local_44;
    local_48 = 0;
    local_44[0] = 0;
                    /* try { // try from 00d4c594 to 00d4c5bf has its CatchHandler @ 00d4c658 */
    uVar2 = FUN_01166aa0(param_2 + 6,6);
    if (((param_2[8] == (int)uVar2) ||
        (uVar2 = FUN_01163f38(&local_50,param_2 + 6,(int)uVar2 + 4,uVar2 >> 0x20), (uVar2 & 1) == 0)
        ) || (local_48 <= local_28)) {
      FUN_0121c4d4(&local_50);
      FUN_0121c4d4(&local_30);
      return 0;
    }
    if (local_28 == 0) {
      FUN_0121c4d4(&local_50);
      FUN_0121c4d4(&local_30);
    }
    else {
      __s1 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        __s1 = local_50;
      }
      __s2 = &DAT_002bc31a;
      if (local_30 != (undefined4 *)0x0) {
        __s2 = local_30;
      }
      iVar1 = memcmp(__s1,__s2,(long)local_28);
      FUN_0121c4d4(&local_50);
      FUN_0121c4d4(&local_30);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}

