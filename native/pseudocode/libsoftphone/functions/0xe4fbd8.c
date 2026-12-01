// rea decompile_all
// name: FUN_00e4fbd8
// address: 0xe4fbd8
// body: available
// range: 0xe4fbd8-0xe4fe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e4fd34) */
/* WARNING: Removing unreachable block (ram,0x00e4fd50) */
/* WARNING: Removing unreachable block (ram,0x00e4fd5c) */
/* WARNING: Removing unreachable block (ram,0x00e4fd64) */
/* WARNING: Removing unreachable block (ram,0x00e4fd7c) */

long FUN_00e4fbd8(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  uint local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined6 local_84;
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  int local_70 [4];
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  char *local_50;
  int local_48;
  
  local_90 = (uint)local_70 | 4;
  stack0xffffffffffffff9c = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  uStack_5e = 0;
  uStack_5c = 0;
  local_70[0] = 1;
                    /* try { // try from 00e4fc18 to 00e4fc1f has its CatchHandler @ 00e4ff0c */
  FUN_0104fa58(local_70,*(undefined8 *)(param_1 + 0x70));
  uStack_8c = (undefined4)((ulong)local_70 >> 0x20);
  local_88 = local_70[0] + -1;
                    /* try { // try from 00e4fc30 to 00e4fc37 has its CatchHandler @ 00e4ff08 */
  uVar2 = FUN_0121b4a8(&local_90);
  local_88 = 9;
  local_90 = 0x284f2e;
  uStack_8c = 0;
                    /* try { // try from 00e4fc54 to 00e4fc5f has its CatchHandler @ 00e4fed4 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_90);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_84 = 0;
  uStack_8c = 0;
  local_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90 = 1;
                    /* try { // try from 00e4fcac to 00e4fcb3 has its CatchHandler @ 00e4fec0 */
  FUN_0104f834(&local_90,*(undefined4 *)(param_1 + 0xd0));
  local_50 = (char *)((ulong)&local_90 | 4);
  local_48 = local_90 - 1;
                    /* try { // try from 00e4fcc8 to 00e4fccf has its CatchHandler @ 00e4febc */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "SizeOfBody";
  local_48 = 10;
                    /* try { // try from 00e4fce8 to 00e4fcf3 has its CatchHandler @ 00e4fe8c */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  lVar3 = param_2 + 0x10;
  local_a0 = "Contact";
  local_98 = 7;
  uVar2 = FUN_0081a9b4(lVar3,&local_a0);
  FUN_00e35854(param_1,uVar2);
  local_a8 = 0xb;
  local_b0 = "ContentType";
  uVar2 = FUN_0081a9b4(lVar3,&local_b0);
  FUN_00e360c0(param_1 + 0x78,uVar2);
  plVar4 = (long *)FUN_0122b374(lVar3,param_1 + 0x98);
  local_70[2] = 7;
  local_70[0] = 0x27998d;
  local_70[1] = 0;
  lVar5 = FUN_0121b4a8(local_70);
  lVar6 = *plVar4;
  *plVar4 = lVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_b8 = 5;
  local_c0 = "Sipis";
  uVar2 = FUN_0081a9b4(lVar3,&local_c0);
  FUN_00e4ff28(param_1 + 0xd8,uVar2);
  return param_2;
}

