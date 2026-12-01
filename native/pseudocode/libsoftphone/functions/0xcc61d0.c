// rea decompile_all
// name: FUN_00cc61d0
// address: 0xcc61d0
// body: available
// range: 0xcc61d0-0xcc63a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc61d0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  puVar1 = operator_new(0xf0);
  *(undefined4 *)(puVar1 + 3) = 1;
  *(undefined4 *)(puVar1 + 10) = 1;
  *(undefined1 *)((long)puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined1 *)((long)puVar1 + 0x8c) = 0;
  puVar1[0x10] = (undefined1 *)((long)puVar1 + 0x8c);
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined1 *)((long)puVar1 + 0x4c) = 0;
  puVar1[8] = (undefined1 *)((long)puVar1 + 0x4c);
  *puVar1 = &PTR_FUN_013e3ea0;
  puVar1[1] = (undefined1 *)((long)puVar1 + 0x14);
  *(undefined8 *)((long)puVar1 + 0x5c) = 0;
  *(undefined8 *)((long)puVar1 + 0x54) = 0;
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0x12] = (long)puVar1 + 0x9c;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xe] = 0;
  *(undefined4 *)(puVar1 + 0x11) = 0;
  puVar1[0x14] = (long)puVar1 + 0xac;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x18] = (long)puVar1 + 0xcc;
  puVar1[0x19] = 0;
  *(undefined4 *)(puVar1 + 0x1d) = 0;
  *param_1 = puVar1;
  *(undefined1 *)((long)puVar1 + 0xec) = 0;
  puVar1[0x1c] = (undefined1 *)((long)puVar1 + 0xec);
                    /* try { // try from 00cc6290 to 00cc62a7 has its CatchHandler @ 00cc63c0 */
  FUN_01202668(&local_50,0);
  lVar2 = FUN_01181944(param_2 + 0x20,&local_50);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
                    /* try { // try from 00cc62c0 to 00cc62cf has its CatchHandler @ 00cc63b0 */
  puVar3 = (undefined8 *)FUN_0121cf68(&local_a0,0x10,0);
  local_50 = *puVar3;
  local_48 = *(undefined4 *)(puVar3 + 1);
  local_60 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
  local_58 = 0x3e;
                    /* try { // try from 00cc62f8 to 00cc6307 has its CatchHandler @ 00cc63ac */
  FUN_01202890(auStack_70,&local_50,lVar2 + 4,&local_60);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,&local_a0);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,&local_90);
  FUN_0121cd54(puVar1 + 1,&local_80,0,0x7fffffff);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  local_50 = *param_3;
  local_48 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00cc6384 to 00cc638f has its CatchHandler @ 00cc63a8 */
  FUN_0121cc9c(puVar1 + 0x10,&local_50);
  return;
}

