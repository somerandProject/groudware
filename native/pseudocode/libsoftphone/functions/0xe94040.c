// rea decompile_all
// name: FUN_00e94040
// address: 0xe94040
// body: available
// range: 0xe94040-0xe94217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e94040(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  int local_f0 [4];
  undefined2 uStack_de;
  undefined6 uStack_dc;
  ulong local_d0;
  int local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  
  uVar3 = FUN_0121cbc8(param_2,param_1,0,0x7fffffff);
  local_68 = 2;
  local_70 = &DAT_00273027;
  FUN_0121d03c(uVar3,&local_70);
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x10) + lVar5);
      puVar4 = (undefined4 *)*puVar1;
      local_78 = *(undefined4 *)(puVar1 + 1);
      local_80 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        local_80 = puVar4;
      }
      uVar3 = FUN_0121d03c(param_2,&local_80);
      local_90 = &DAT_002a204e;
      local_88 = 2;
      uVar3 = FUN_0121d03c(uVar3,&local_90);
      lVar2 = *(long *)(param_1 + 0x10) + lVar5;
      puVar4 = *(undefined4 **)(lVar2 + 0x10);
      local_98 = *(undefined4 *)(lVar2 + 0x18);
      local_a0 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        local_a0 = puVar4;
      }
      uVar3 = FUN_0121d03c(uVar3,&local_a0);
      local_b0 = &DAT_00273027;
      local_a8 = 2;
      FUN_0121d03c(uVar3,&local_b0);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x20;
    } while (lVar6 < *(int *)(param_1 + 0x18));
  }
  local_b8 = 0x10;
  local_c0 = "Content-Length: ";
  uVar3 = FUN_0121d03c(param_2,&local_c0);
  stack0xffffffffffffff1c = 0;
  local_f0[1] = 0;
  local_f0[2] = 0;
  uStack_de = 0;
  uStack_dc = 0;
  local_f0[0] = 1;
                    /* try { // try from 00e94188 to 00e9418f has its CatchHandler @ 00e94220 */
  FUN_0104f834(local_f0,*(undefined4 *)(param_1 + 0x28));
  local_c8 = local_f0[0] + -1;
                    /* try { // try from 00e941a0 to 00e941ab has its CatchHandler @ 00e9421c */
  local_d0 = (ulong)local_f0 | 4;
  uVar3 = FUN_0121d03c(uVar3,&local_d0);
  local_100 = &DAT_00273027;
  local_f8 = 2;
                    /* try { // try from 00e941b8 to 00e941bf has its CatchHandler @ 00e94218 */
  FUN_0121d03c(uVar3,&local_100);
  local_110 = &DAT_00273027;
  local_108 = 2;
  FUN_0121d03c(param_2,&local_110);
  local_118 = *(undefined4 *)(param_1 + 0x28);
  local_120 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    local_120 = *(undefined4 **)(param_1 + 0x20);
  }
  FUN_0121d03c(param_2,&local_120);
  return;
}

