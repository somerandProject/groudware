// rea decompile_all
// name: FUN_012f0dd4
// address: 0x12f0dd4
// body: available
// range: 0x12f0dd4-0x12f0fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012f0dd4(long param_1,undefined8 *param_2,long *param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  bool local_71;
  void *local_70;
  int local_68;
  int local_64;
  undefined **local_60;
  long local_58;
  
  lVar6 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 2;
  }
  pvVar5 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar6;
  local_60 = &PTR_FUN_013a97c0;
  local_58 = lVar6;
  if ((pvVar5 != (void *)0x0) &&
     (iVar2 = *(int *)((long)pvVar5 + 4) + -1, *(int *)((long)pvVar5 + 4) = iVar2, iVar2 == 0)) {
    FUN_01278a24(pvVar5);
    operator_delete(pvVar5);
  }
  if (lVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(lVar6 + 8);
  }
  *param_2 = uVar3;
  FUN_0126cb58(&local_60);
  FUN_006abc64(&local_70,param_4);
  local_88 = 0;
  uStack_80 = 0;
  local_79 = 0;
  uStack_78 = 0;
  local_71 = true;
  bVar1 = *(char *)(param_5 + 0x17) == '\0';
  if (bVar1) {
    puVar4 = (undefined8 *)(param_5 + 7U & 0xfffffffffffffff8);
    local_60 = (undefined **)*puVar4;
    local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(puVar4 + 1));
                    /* try { // try from 012f0ebc to 012f0ec7 has its CatchHandler @ 012f0fc4 */
    FUN_00c74168(&local_88,&local_60);
  }
  local_71 = !bVar1;
  local_a0 = *(undefined8 *)(param_6 + 8);
  local_90 = *(long *)(param_6 + 0x18);
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_98 = &PTR_FUN_013a97c0;
  local_a8 = &PTR_LAB_013e1af8;
                    /* try { // try from 012f0f00 to 012f0f17 has its CatchHandler @ 012f0fcc */
  FUN_012f100c(param_1 + 0x10,param_2 + 1,&local_70,&local_88,&local_a8);
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
  if (local_71 == false) {
    FUN_00c740ac(&local_88);
    local_71 = true;
  }
  if (local_68 != 0) {
    iVar2 = local_68 + -1;
    local_68 = iVar2;
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar6 = (long)local_68;
      local_68 = (int)(lVar6 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

