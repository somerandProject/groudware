// rea decompile_all
// name: FUN_00e06c18
// address: 0xe06c18
// body: available
// range: 0xe06c18-0xe06d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e06c18(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined6 local_94;
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  ulong local_80;
  int local_78;
  undefined *local_70;
  undefined4 local_68;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  undefined1 auStack_40 [16];
  
  uVar2 = FUN_01237304();
  local_a0 = (uint)local_60 | 4;
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 00e06c58 to 00e06c5f has its CatchHandler @ 00e06da4 */
  FUN_0104fa58(local_60,uVar2);
  uStack_9c = (undefined4)((ulong)local_60 >> 0x20);
  local_98 = local_60[0] + -1;
                    /* try { // try from 00e06c70 to 00e06c7b has its CatchHandler @ 00e06da0 */
  FUN_0121c414(auStack_40,&local_a0);
  local_68 = 1;
  local_70 = &DAT_002a1f58;
                    /* try { // try from 00e06c90 to 00e06c9b has its CatchHandler @ 00e06d9c */
  uVar2 = FUN_0121d03c(auStack_40,&local_70);
  local_94 = 0;
  uStack_9c = 0;
  local_98 = 0;
  uStack_8e = 0;
  uStack_8c = 0;
  local_a0 = 1;
                    /* try { // try from 00e06ccc to 00e06cd3 has its CatchHandler @ 00e06d98 */
  FUN_0104f834(&local_a0,param_2 / 1000);
  local_80 = (ulong)&local_a0 | 4;
  local_78 = local_a0 - 1;
                    /* try { // try from 00e06ce8 to 00e06cf3 has its CatchHandler @ 00e06d94 */
  uVar2 = FUN_0121d03c(uVar2,&local_80);
  local_a8 = 6;
  local_b0 = "Params";
                    /* try { // try from 00e06d10 to 00e06d17 has its CatchHandler @ 00e06d90 */
  lVar3 = FUN_0081a9b4(param_1 + 0x10,&local_b0);
  local_c0 = "expires";
  local_b8 = 7;
                    /* try { // try from 00e06d30 to 00e06d43 has its CatchHandler @ 00e06db8 */
  lVar3 = FUN_008ad5b4(lVar3 + 0x20,&local_c0);
  uVar2 = FUN_0121b69c(uVar2);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  FUN_0121c4d4(auStack_40);
  return;
}

