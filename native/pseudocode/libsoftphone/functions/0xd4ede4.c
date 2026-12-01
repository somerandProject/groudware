// rea decompile_all
// name: FUN_00d4ede4
// address: 0xd4ede4
// body: available
// range: 0xd4ede4-0xd4ef3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d4ede4(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined8 local_68;
  undefined6 uStack_60;
  undefined2 uStack_5a;
  undefined6 uStack_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  FUN_0121c350(auStack_b0,param_2,0,0x7fffffff);
  local_a0 = *(undefined8 *)(param_2 + 0x10);
  uStack_98 = (undefined6)*(undefined8 *)(param_2 + 0x18);
  uStack_92 = (undefined2)*(undefined8 *)(param_2 + 0x1e);
  uStack_90 = (undefined6)((ulong)*(undefined8 *)(param_2 + 0x1e) >> 0x10);
                    /* try { // try from 00d4ee34 to 00d4ee43 has its CatchHandler @ 00d4ef44 */
  FUN_0121c350(auStack_88,param_2 + 0x28,0,0x7fffffff);
                    /* try { // try from 00d4ee44 to 00d4ee4f has its CatchHandler @ 00d4ef3c */
  FUN_01164634(auStack_b0,param_3);
  local_78 = local_6c;
  local_70 = 0;
  local_6c[0] = 0;
  FUN_0121c688(&local_78,auStack_b0);
  local_50 = local_44;
  local_48 = 0;
  uStack_60 = uStack_98;
  local_68 = local_a0;
  uStack_5a = uStack_92;
  uStack_58 = uStack_90;
  local_44[0] = 0;
  FUN_0121c688(&local_50,auStack_88);
                    /* try { // try from 00d4eea4 to 00d4eef7 has its CatchHandler @ 00d4ef4c */
  uVar3 = FUN_01166c2c(param_1,0x20);
  uVar2 = *(undefined4 *)(param_1 + 8);
  FUN_01163b14(param_1,(int)uVar3 + 4,uVar3 >> 0x20,&local_78);
  iVar5 = (int)(uVar3 >> 0x20);
  uVar1 = iVar5 + 6;
  if (-1 < (int)(iVar5 + 3U)) {
    uVar1 = iVar5 + 3U;
  }
  uVar4 = FUN_01166dac(param_1,uVar3,uVar2,(uVar1 & 0xfffffffc) - iVar5);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_b0);
  return uVar4;
}

