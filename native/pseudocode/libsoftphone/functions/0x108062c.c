// rea decompile_all
// name: FUN_0108062c
// address: 0x108062c
// body: available
// range: 0x108062c-0x10807c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0108062c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *local_170;
  int local_168;
  undefined8 local_a0;
  undefined4 local_98;
  long local_60;
  int local_58;
  undefined8 *local_50;
  int local_48;
  
  local_60 = param_1 + 0x150;
  puVar1 = (undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  local_168 = *(int *)(param_2 + 1);
  local_48 = 0x80;
  local_58 = 0x80;
  local_50 = puVar1;
  if (local_168 < 0x81) {
    local_170 = (undefined8 *)*param_2;
    FUN_0070e68c(&local_50,&local_170);
    local_170 = (undefined8 *)*param_2;
    local_168 = *(int *)(param_2 + 1);
  }
  else {
    FUN_0108dba4(&local_170);
    local_a0 = *param_2;
    local_98 = *(undefined4 *)(param_2 + 1);
    FUN_01087284(&local_170,&local_a0);
    FUN_0108dde0(&local_a0,&local_170);
    FUN_0108dd08(&local_170);
    local_168 = 0x40;
    local_170 = &local_a0;
    FUN_0070e68c(&local_50,&local_170);
    local_168 = 0x40;
    local_170 = &local_a0;
  }
  FUN_0070e68c(&local_60,&local_170);
  if (local_48 != 0) {
    lVar4 = (long)local_48;
    iVar3 = local_48;
    do {
      lVar4 = lVar4 + -1;
      iVar3 = iVar3 + -1;
      *(byte *)((long)local_50 + lVar4) = *(byte *)((long)local_50 + lVar4) ^ 0x36;
    } while (iVar3 != 0);
  }
  if (local_58 != 0) {
    lVar4 = (long)local_58;
    iVar3 = local_58;
    do {
      lVar4 = lVar4 + -1;
      iVar3 = iVar3 + -1;
      *(byte *)(local_60 + lVar4) = *(byte *)(local_60 + lVar4) ^ 0x5c;
    } while (iVar3 != 0);
  }
  uVar2 = FUN_0108dc58(param_1);
  local_168 = 0x80;
  local_170 = puVar1;
  FUN_01087284(uVar2,&local_170);
  return param_1;
}

