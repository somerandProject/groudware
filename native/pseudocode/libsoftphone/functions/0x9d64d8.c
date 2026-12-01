// rea decompile_all
// name: FUN_009d64d8
// address: 0x9d64d8
// body: available
// range: 0x9d64d8-0x9d66c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d64d8(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  long local_78;
  undefined4 local_70;
  long local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined **local_50;
  int local_48;
  undefined **local_40;
  undefined8 uStack_38;
  long local_18;
  
  plVar1 = (long *)(param_1 + 0x10);
  uStack_38 = 4;
  local_40 = (undefined **)&DAT_002b9afa;
  uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
    uStack_38 = 3;
    local_40 = (undefined **)&DAT_0028a69f;
    uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
    if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    puVar6 = *(undefined4 **)(lVar4 + 8);
    local_60 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_60 = puVar6;
    }
    local_58 = puVar6[-1];
    uVar5 = FUN_00bb83e4();
    FUN_00c33800(&local_50,&local_60,uVar5);
    if (local_48 != 0) {
      uStack_38 = 4;
      local_40 = (undefined **)&DAT_002b9afa;
                    /* try { // try from 009d65ac to 009d65b3 has its CatchHandler @ 009d6760 */
      local_18 = FUN_0121b4a8(&local_40);
      local_40 = (undefined **)&DAT_002bc31a;
      if (local_50 != (undefined **)0x0) {
        local_40 = local_50;
      }
                    /* try { // try from 009d65d0 to 009d65d7 has its CatchHandler @ 009d672c */
      local_68 = FUN_0121b4a8(&local_40);
      uStack_38 = CONCAT44(uStack_38._4_4_,7);
      local_40 = (undefined **)0x2b63ac;
                    /* try { // try from 009d65f0 to 009d65f7 has its CatchHandler @ 009d66f8 */
      local_78 = FUN_0121b4a8(&local_40);
      local_70 = 0;
      local_40 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d660c to 009d6623 has its CatchHandler @ 009d66c4 */
      FUN_009994dc(param_1,&local_18,&local_68,&local_78,&local_40);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar7 = (void *)(local_78 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
      if (*(int *)(local_68 + -4) != 0) {
        pvVar7 = (void *)(local_68 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
      if (*(int *)(local_18 + -4) != 0) {
        pvVar7 = (void *)(local_18 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
    FUN_0121c4d4(&local_50);
  }
  return;
}

