// rea decompile_all
// name: FUN_00c7ed18
// address: 0xc7ed18
// body: available
// range: 0xc7ed18-0xc7efcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c7ed18(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int local_70;
  uint local_6c;
  void *local_68;
  int local_60;
  int local_5c;
  undefined4 local_58;
  void *local_50;
  int local_48;
  int local_44;
  void *local_40;
  uint local_38;
  int local_34;
  
  FUN_00c7f010(&local_40);
                    /* try { // try from 00c7ed3c to 00c7ed4b has its CatchHandler @ 00c7efdc */
  FUN_00c7f7e4(&local_50,param_1,param_2);
                    /* try { // try from 00c7ed50 to 00c7ed63 has its CatchHandler @ 00c7efe4 */
  FUN_00c85aac(*(undefined8 *)(param_1 + 0x88),&local_50);
  FUN_00c849f0(*(undefined8 *)(param_1 + 0x88),&local_40);
  local_68 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x1e;
  local_70 = CONCAT31(local_70._1_3_,1);
  local_6c = local_38;
  if (0 < (int)local_38) {
    uVar4 = local_38;
    if (0x1d < local_38) {
      uVar4 = 0x1e;
    }
    lVar6 = 0x80;
    while( true ) {
      lVar3 = (long)local_40 + lVar6 + -0x78;
      if (local_60 == local_5c) {
                    /* try { // try from 00c7edbc to 00c7edef has its CatchHandler @ 00c7efec */
        FUN_008b2610(&local_68,local_5c,0,lVar3,1);
      }
      else {
        FUN_0121c350((void *)((long)local_68 + (long)local_60 * 0x10),lVar3,0,0x7fffffff);
        local_60 = local_60 + 1;
      }
      if ((ulong)uVar4 * 0x80 == lVar6) break;
      lVar6 = lVar6 + 0x80;
    }
  }
                    /* try { // try from 00c7ee10 to 00c7ee23 has its CatchHandler @ 00c7efd0 */
  FUN_00c7fc60(param_1,&local_70,0);
  if (local_60 != 0) {
    iVar1 = local_60 + -1;
    local_60 = iVar1;
    FUN_0121c4d4((void *)((long)local_68 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)local_60;
      local_60 = (int)(lVar6 + -1);
      FUN_0121c4d4((void *)((long)local_68 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_5c != 0) {
    memset(local_68,0,(long)local_5c << 4);
  }
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  local_70 = (uint)(*(int *)(param_1 + 0xe8) == 3) * 2;
  if (*(int *)(param_1 + 0xec) != local_70) {
    puVar2 = *(undefined8 **)(param_1 + 0x70);
    *(int *)(param_1 + 0xec) = local_70;
    if (puVar2 != (undefined8 *)0x0) {
                    /* try { // try from 00c7eeb8 to 00c7eec3 has its CatchHandler @ 00c7efcc */
      (**(code **)*puVar2)(puVar2,param_1,&local_70);
    }
  }
  if (local_48 != 0) {
    iVar1 = local_48 + -1;
    local_48 = iVar1;
    (*(code *)**(undefined8 **)((long)local_50 + (long)iVar1 * 0x38))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)local_48;
      local_48 = (int)(lVar6 + -1);
      (*(code *)**(undefined8 **)((long)local_50 + (lVar6 + -1) * 0x38))();
    }
  }
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 * 0x38);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  if (local_38 != 0) {
    uVar5 = (long)(int)local_38 - 1;
    uVar4 = (uint)uVar5;
    local_38 = uVar4;
    (*(code *)**(undefined8 **)((long)local_40 + uVar5 * 0x80))();
    while (uVar4 != 0) {
      lVar6 = (long)(int)local_38;
      local_38 = (uint)(lVar6 + -1);
      (*(code *)**(undefined8 **)((long)local_40 + (lVar6 + -1) * 0x80))();
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar4;
    }
  }
  if (local_34 != 0) {
    memset(local_40,0,(long)local_34 << 7);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

