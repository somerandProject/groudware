// rea decompile_all
// name: FUN_010fcc8c
// address: 0x10fcc8c
// body: available
// range: 0x10fcc8c-0x10fcf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010fce78) */
/* WARNING: Removing unreachable block (ram,0x010fce94) */
/* WARNING: Removing unreachable block (ram,0x010fcea0) */
/* WARNING: Removing unreachable block (ram,0x010fcea8) */
/* WARNING: Removing unreachable block (ram,0x010fcec0) */
/* WARNING: Removing unreachable block (ram,0x010fced4) */
/* WARNING: Removing unreachable block (ram,0x010fceec) */

long FUN_010fcc8c(undefined4 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  uint local_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined6 local_94;
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  uint local_80;
  undefined4 uStack_7c;
  int local_78;
  undefined6 local_74;
  undefined2 uStack_6e;
  undefined6 uStack_6c;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  char *local_40;
  int local_38;
  
  local_80 = (uint)local_60 | 4;
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 010fccc8 to 010fcccf has its CatchHandler @ 010fcfe0 */
  FUN_0104f834(local_60,*param_1);
  uStack_7c = (undefined4)((ulong)local_60 >> 0x20);
  local_78 = local_60[0] + -1;
                    /* try { // try from 010fcce0 to 010fcce7 has its CatchHandler @ 010fcfdc */
  uVar2 = FUN_0121b4a8(&local_80);
  lVar4 = param_2 + 0x20;
  local_78 = 4;
  local_80 = 0x288e62;
  uStack_7c = 0;
                    /* try { // try from 010fcd04 to 010fcd0f has its CatchHandler @ 010fcfcc */
  lVar3 = FUN_008ad5b4(lVar4,&local_80);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_74 = 0;
  uStack_7c = 0;
  local_78 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  local_80 = 1;
                    /* try { // try from 010fcd5c to 010fcd63 has its CatchHandler @ 010fcf8c */
  FUN_0104f834(&local_80,param_1[1]);
  local_a0 = (uint)&local_80 | 4;
  local_98 = local_80 - 1;
  uStack_9c = (undefined4)((ulong)&local_80 >> 0x20);
                    /* try { // try from 010fcd78 to 010fcd7f has its CatchHandler @ 010fcf88 */
  uVar2 = FUN_0121b4a8(&local_a0);
  local_a0 = 0x2a3b4b;
  uStack_9c = 0;
  local_98 = 0xf;
                    /* try { // try from 010fcd98 to 010fcda3 has its CatchHandler @ 010fcf58 */
  lVar3 = FUN_008ad5b4(lVar4,&local_a0);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_94 = 0;
  uStack_9c = 0;
  local_98 = 0;
  uStack_8e = 0;
  uStack_8c = 0;
  local_a0 = 1;
                    /* try { // try from 010fcdf0 to 010fcdf7 has its CatchHandler @ 010fcf44 */
  FUN_0104f834(&local_a0,param_1[2]);
  local_40 = (char *)((ulong)&local_a0 | 4);
  local_38 = local_a0 - 1;
                    /* try { // try from 010fce0c to 010fce13 has its CatchHandler @ 010fcf40 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "Relayed";
  local_38 = 7;
                    /* try { // try from 010fce2c to 010fce37 has its CatchHandler @ 010fcf10 */
  lVar4 = FUN_008ad5b4(lVar4,&local_40);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return param_2;
}

