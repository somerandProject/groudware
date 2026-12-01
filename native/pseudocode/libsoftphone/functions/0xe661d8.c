// rea decompile_all
// name: FUN_00e661d8
// address: 0xe661d8
// body: available
// range: 0xe661d8-0xe663a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e661d8(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  char *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_00e6b9b4();
  lVar4 = *(long *)(param_2 + 8);
  uVar3 = *(uint *)(lVar4 + 0x914);
  iVar1 = (*(int *)(lVar4 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar6 * 8 + 0x918) = "settings";
  *(uint *)(lVar4 + 0x914) = uVar5 + 1;
                    /* try { // try from 00e66280 to 00e66287 has its CatchHandler @ 00e663ac */
  FUN_00e3516c(&local_b0,lVar4 + 0x28);
  lVar4 = *param_1;
                    /* try { // try from 00e6628c to 00e66333 has its CatchHandler @ 00e663b4 */
  FUN_0121cbc8(lVar4,&local_b0,0,0x7fffffff);
  FUN_0121cbc8(lVar4 + 0x10,auStack_a0,0,0x7fffffff);
  FUN_0121cbc8(lVar4 + 0x20,auStack_90,0,0x7fffffff);
  local_40 = local_80;
  local_38 = local_78;
  FUN_00931744(lVar4 + 0x30,&local_40);
  FUN_0121cbc8(lVar4 + 0x40,auStack_70,0,0x7fffffff);
  FUN_0121cbc8(lVar4 + 0x50,auStack_60,0,0x7fffffff);
  local_40 = local_50;
  local_38 = local_48;
  FUN_00931744(lVar4 + 0x60,&local_40);
  FUN_008bf8bc(&local_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_008bf8bc(&local_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(&local_b0);
  local_a8 = 8;
  local_b0 = "presence";
                    /* try { // try from 00e6638c to 00e66393 has its CatchHandler @ 00e663a8 */
  FUN_0121cc9c(*param_1 + 0x70,&local_b0);
  return;
}

