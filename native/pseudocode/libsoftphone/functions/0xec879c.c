// rea decompile_all
// name: FUN_00ec879c
// address: 0xec879c
// body: available
// range: 0xec879c-0xec895b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec879c(long param_1)

{
  uint uVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  void *local_a8;
  char *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined8 local_88;
  long local_80;
  int iStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  long local_58;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  local_90 = (void *)0x0;
  local_88 = 0;
  if ((int)uVar1 < 0) {
    local_88 = (ulong)uVar1;
  }
  else {
                    /* try { // try from 00ec87cc to 00ec87df has its CatchHandler @ 00ec895c */
    if ((uVar1 == 0) ||
       (FUN_00ecf7c8(&local_90,0,0,0x7fffffffffffffff), *(int *)(param_1 + 0x18) == 0))
    goto LAB_00ec8918;
  }
  uVar7 = 0;
  bVar8 = false;
  lVar5 = -0x8000000000000000;
  do {
    local_a0 = "generation";
    local_98 = 10;
                    /* try { // try from 00ec8840 to 00ec8847 has its CatchHandler @ 00ec89a8 */
    lVar3 = FUN_008f6710(*(long *)(*(long *)(param_1 + 0x10) + uVar7 * 8) + 0x20,&local_a0);
    lVar3 = *(long *)(lVar3 + 8);
    iVar6 = *(int *)(lVar3 + -4);
    if (iVar6 != 0) {
      uStack_68 = CONCAT44(uStack_74,iVar6);
      local_58 = 0;
                    /* try { // try from 00ec8868 to 00ec887f has its CatchHandler @ 00ec89a4 */
      local_80 = lVar3;
      iStack_78 = iVar6;
      local_70 = lVar3;
      uVar4 = FUN_01051e1c(&local_58,0x8000000000000000,0x7fffffffffffffff,&local_70,&local_80);
      if (((uVar4 & 1) == 0) || (iStack_78 != 0)) {
        *(undefined8 *)((long)local_90 + uVar7 * 8) = 0x8000000000000000;
      }
      else {
        bVar8 = true;
        *(long *)((long)local_90 + uVar7 * 8) = local_58;
        lVar3 = local_58;
        if (local_58 <= lVar5) {
          lVar3 = lVar5;
        }
        lVar5 = lVar3;
      }
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar7 + 1;
  } while (uVar7 != uVar1);
  if ((bVar8) && (uVar1 != 0)) {
    lVar3 = (long)(int)uVar1 * 8;
    iVar6 = uVar1 - 1;
    do {
      lVar3 = lVar3 + -8;
      if (*(long *)((long)local_90 + lVar3) < lVar5) {
                    /* try { // try from 00ec88ec to 00ec88fb has its CatchHandler @ 00ec89a0 */
        FUN_0122b888(&local_a8,(long *)(param_1 + 0x10),iVar6);
        pvVar2 = local_a8;
        if (local_a8 != (void *)0x0) {
          FUN_0122c6f4(local_a8);
          operator_delete(pvVar2);
        }
        local_a8 = (void *)0xffffffffffffffff;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != -1);
  }
LAB_00ec8918:
  uVar1 = local_88._4_4_;
  lVar5 = (long)(int)local_88._4_4_;
  local_88 = (ulong)local_88._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_90,0,lVar5 << 3);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

