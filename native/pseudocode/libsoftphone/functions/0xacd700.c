// rea decompile_all
// name: FUN_00acd700
// address: 0xacd700
// body: available
// range: 0xacd700-0xacd917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00acd700(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 *local_a8;
  undefined4 local_a0;
  int local_98 [4];
  undefined2 uStack_86;
  undefined6 uStack_84;
  ulong local_78;
  int local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined1 *local_50;
  undefined8 uStack_48;
  
  lVar4 = *param_2;
  local_98[0] = 0x2b74a2;
  local_98[1] = 0;
  local_98[2] = 10;
  iVar1 = FUN_0070c664(lVar4 + 0x10,local_98);
  lVar3 = *(long *)(lVar4 + 0x10) + (long)iVar1 * 0x28;
  if ((iVar1 == *(int *)(lVar4 + 0x18)) || (*(int *)(lVar3 + 0x10) != 5)) {
    uVar2 = 0;
  }
  else {
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    local_58[0] = 0;
    uStack_48 = 0;
    local_98[0] = 0x29c3d8;
    local_98[1] = 0;
    local_98[2] = 0xc;
                    /* try { // try from 00acd7a0 to 00acd7af has its CatchHandler @ 00acd938 */
    FUN_0073a84c(*param_2 + 0x10,local_98);
    FUN_010968bc(&local_68);
    lVar5 = *param_2;
    local_98[0] = 0x2ba786;
    local_98[1] = 0;
    local_98[2] = 0x11;
                    /* try { // try from 00acd7cc to 00acd7d3 has its CatchHandler @ 00acd928 */
    iVar1 = FUN_0070c664(lVar5 + 0x10,local_98);
    lVar4 = *(long *)(lVar5 + 0x10) + (long)iVar1 * 0x28;
    if ((iVar1 != *(int *)(lVar5 + 0x18)) && (*(int *)(lVar4 + 0x10) == 5)) {
      local_58[0] = (undefined4)*(undefined8 *)(lVar4 + 0x18);
    }
    lVar5 = *param_2;
    local_98[0] = 0x287f7f;
    local_98[1] = 0;
    local_98[2] = 0x13;
                    /* try { // try from 00acd828 to 00acd82f has its CatchHandler @ 00acd924 */
    iVar1 = FUN_0070c664(lVar5 + 0x10,local_98);
    lVar4 = *(long *)(lVar5 + 0x10) + (long)iVar1 * 0x28;
    if ((iVar1 != *(int *)(lVar5 + 0x18)) && (*(int *)(lVar4 + 0x10) == 1)) {
                    /* try { // try from 00acd868 to 00acd873 has its CatchHandler @ 00acd918 */
      FUN_0121cbc8(&local_50,lVar4 + 0x18,0,0x7fffffff);
    }
    stack0xffffffffffffff74 = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    uStack_86 = 0;
    uStack_84 = 0;
    local_98[0] = 1;
                    /* try { // try from 00acd890 to 00acd897 has its CatchHandler @ 00acd920 */
    FUN_0104fa58(local_98,*(undefined8 *)(lVar3 + 0x18));
    local_78 = (ulong)local_98 | 4;
    local_70 = local_98[0] + -1;
    local_a8 = &DAT_002bc31a;
    if (local_68 != (undefined4 *)0x0) {
      local_a8 = local_68;
    }
    local_a0 = local_60;
                    /* try { // try from 00acd8cc to 00acd8e3 has its CatchHandler @ 00acd91c */
    FUN_00e81464(param_1,&local_78,&local_a8,local_58);
    FUN_0121c4d4(&local_68);
    FUN_0121c4d4(&local_50);
    uVar2 = 1;
  }
  return uVar2;
}

