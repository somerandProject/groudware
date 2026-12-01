// rea decompile_all
// name: FUN_008f682c
// address: 0x8f682c
// body: available
// range: 0x8f682c-0x8f6b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f682c(undefined8 param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  void *pvVar8;
  ulong uVar9;
  long *plVar10;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  char *local_78;
  undefined4 local_70;
  
  local_70 = 7;
  local_78 = "account";
  local_b8 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 008f6878 to 008f6883 has its CatchHandler @ 008f6b64 */
  FUN_0122c578(auStack_a8,&local_b8);
  if (*(int *)(local_b8 + -4) != 0) {
    pcVar7 = local_b8 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,pcVar7);
    if (iVar2 == 1) {
      operator_delete__(pcVar7);
    }
  }
                    /* try { // try from 008f68b4 to 008f68bb has its CatchHandler @ 008f6b60 */
  FUN_008f7b2c(&local_b8,param_2 + 0x30);
  uVar1 = local_b0;
  pcVar7 = local_b8;
  local_b0 = 0;
  local_b8 = "";
  local_c8 = &DAT_002bf363;
  local_c0 = 4;
                    /* try { // try from 008f68f0 to 008f690b has its CatchHandler @ 008f6b9c */
  lVar3 = FUN_008ad5b4(auStack_88,&local_c8);
  local_78 = pcVar7;
  local_70 = uVar1;
  uVar4 = FUN_0121b4a8(&local_78);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uVar9 = (ulong)*(uint *)(param_2 + 0x18);
  if (*(uint *)(param_2 + 0x18) != 0) {
    plVar10 = *(long **)(param_2 + 0x10);
    do {
      lVar5 = *plVar10;
      local_d0 = 4;
      local_d8 = &DAT_0028ce4e;
                    /* try { // try from 008f6994 to 008f699f has its CatchHandler @ 008f6bd4 */
      lVar3 = FUN_008f6710(lVar5 + 0x20,&local_d8);
      local_e8 = "default";
      local_e0 = 7;
                    /* try { // try from 008f69b8 to 008f69d3 has its CatchHandler @ 008f6be8 */
      lVar5 = FUN_008f6710(lVar5 + 0x20,&local_e8);
      lVar3 = FUN_0122b0a8(auStack_98,lVar3 + 8,lVar5 + 8);
      local_f0 = 4;
      local_f8 = &DAT_002b9a9a;
                    /* try { // try from 008f69e8 to 008f69f7 has its CatchHandler @ 008f6bd0 */
      FUN_00652f40(&local_78,&local_f8,param_3 + 1);
      local_108 = "priority";
      local_100 = 8;
                    /* try { // try from 008f6a08 to 008f6a1f has its CatchHandler @ 008f6bd8 */
      lVar5 = FUN_008ad5b4(lVar3 + 0x20,&local_108);
      uVar4 = FUN_0121b69c(&local_78);
      lVar6 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(int *)(lVar6 + -4) != 0) {
        pvVar8 = (void *)(lVar6 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar2 == 1) {
          operator_delete__(pvVar8);
        }
      }
      FUN_0121c4d4(&local_78);
      lVar5 = *param_3;
      if (*(int *)(lVar5 + -4) != 0) {
        FUN_013a0a00(1,lVar5 + -8);
      }
      local_118 = "source";
      local_110 = 6;
                    /* try { // try from 008f6a7c to 008f6a87 has its CatchHandler @ 008f6ba0 */
      lVar3 = FUN_008ad5b4(lVar3 + 0x20,&local_118);
      lVar6 = *(long *)(lVar3 + 8);
      *(long *)(lVar3 + 8) = lVar5;
      if (*(int *)(lVar6 + -4) != 0) {
        pvVar8 = (void *)(lVar6 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar2 == 1) {
          operator_delete__(pvVar8);
        }
      }
      plVar10 = plVar10 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  local_70 = 7;
  local_78 = "default";
                    /* try { // try from 008f6ad0 to 008f6ad7 has its CatchHandler @ 008f6b5c */
  local_b8 = (char *)FUN_0121b4a8(&local_78);
  local_b0 = 0;
                    /* try { // try from 008f6ae0 to 008f6aef has its CatchHandler @ 008f6b44 */
  FUN_00998540(param_1,auStack_a8,&local_b8);
  if (*(int *)(local_b8 + -4) != 0) {
    pcVar7 = local_b8 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,pcVar7);
    if (iVar2 == 1) {
      operator_delete__(pcVar7);
    }
  }
  FUN_0122c6f4(auStack_a8);
  return;
}

