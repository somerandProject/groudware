// rea decompile_all
// name: FUN_00a26994
// address: 0xa26994
// body: available
// range: 0xa26994-0xa26adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a26994(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  uVar3 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 1);
  FUN_0121c350(auStack_90,param_1 + 2,0,0x7fffffff);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_1 + 4);
                    /* try { // try from 00a269f8 to 00a269ff has its CatchHandler @ 00a26b0c */
  puVar2 = operator_new(0x38);
  local_70 = uVar3;
  local_68 = uVar1;
                    /* try { // try from 00a26a1c to 00a26a2f has its CatchHandler @ 00a26afc */
  FUN_0121c350(auStack_60,auStack_90,0,0x7fffffff);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,&local_80);
  *puVar2 = &PTR_LAB_013d29a8;
  puVar2[1] = local_70;
  *(undefined4 *)(puVar2 + 2) = local_68;
                    /* try { // try from 00a26a70 to 00a26a7f has its CatchHandler @ 00a26ae0 */
  FUN_0121c350(puVar2 + 3,auStack_60,0,0x7fffffff);
  *(undefined4 *)(puVar2 + 6) = 0;
  *(undefined1 *)((long)puVar2 + 0x34) = 0;
  puVar2[5] = (undefined1 *)((long)puVar2 + 0x34);
  FUN_0121c688(puVar2 + 5,&local_50);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_90);
  return puVar2;
}

