// rea decompile_all
// name: FUN_00bcc27c
// address: 0xbcc27c
// body: available
// range: 0xbcc27c-0xbcc3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcc27c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 byte param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  
  puVar4 = (undefined4 *)*param_3;
  uVar2 = *(undefined4 *)(param_3 + 1);
  FUN_0122c814(&local_70,param_4);
  local_80 = (undefined4 *)local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,&local_70);
  FUN_0121c4d4(&local_70);
  uVar3 = local_78;
  puVar1 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    puVar1 = local_80;
  }
  *param_1 = &PTR_FUN_013ca648;
                    /* try { // try from 00bcc328 to 00bcc333 has its CatchHandler @ 00bcc490 */
  local_70 = (undefined4 *)&DAT_002789b9;
  local_68 = 3;
  FUN_0121c414(param_1 + 1,&local_70);
                    /* try { // try from 00bcc340 to 00bcc34b has its CatchHandler @ 00bcc480 */
  local_70 = puVar4;
  local_68 = uVar2;
  FUN_0121c414(param_1 + 3,&local_70);
  local_68 = uVar3;
                    /* try { // try from 00bcc358 to 00bcc35f has its CatchHandler @ 00bcc470 */
  local_70 = puVar1;
  FUN_0121c414(param_1 + 5,&local_70);
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)((long)param_1 + 0x39) = param_5 & 1;
  FUN_0121c4d4(&local_80);
  param_1[8] = param_2;
  *param_1 = &PTR_FUN_013dccd0;
                    /* try { // try from 00bcc390 to 00bcc39b has its CatchHandler @ 00bcc3bc */
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  return;
}

