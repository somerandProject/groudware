// rea decompile_all
// name: FUN_00a5b83c
// address: 0xa5b83c
// body: available
// range: 0xa5b83c-0xa5bc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5b83c(long param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  bool bVar11;
  long *local_90;
  undefined8 local_88;
  long *local_80;
  void *local_78;
  void *local_70;
  undefined4 *local_68;
  undefined4 local_60;
  long *local_58;
  long *local_50;
  int local_48;
  undefined4 uStack_44;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar4 = *(int *)(param_1 + 0x30) + -1;
    *(int *)(param_1 + 0x30) = iVar4;
    FUN_0121c4d4(*(long *)(param_1 + 0x28) + (long)iVar4 * 0x18 + 8);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar9 = (long)*(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x30) = (int)lVar9;
      FUN_0121c4d4(*(long *)(param_1 + 0x28) + lVar9 * 0x18 + 8);
    }
  }
  FUN_0097da30(*(undefined8 *)(param_1 + 0x10));
  iVar4 = FUN_0097dd24(*(undefined8 *)(param_1 + 0x10));
  if (iVar4 == 8) {
    plVar10 = *(long **)(param_1 + 0x10);
    if (plVar10 != (long *)0x0) {
      *(int *)((long)plVar10 + 0xa4) = *(int *)((long)plVar10 + 0xa4) + 1;
    }
                    /* try { // try from 00a5b8e0 to 00a5b8ef has its CatchHandler @ 00a5bc54 */
    local_58 = plVar10;
    FUN_00a597cc(&local_58,param_1 + 0x100,1,1);
    if (plVar10 != (long *)0x0) {
      if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 00a5b904 to 00a5b90b has its CatchHandler @ 00a5bc28 */
        FUN_0096ea60(plVar10);
      }
      iVar1 = *(int *)((long)plVar10 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar10 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
    FUN_0097e4ec(0,*(undefined8 *)(param_1 + 0x10));
  }
  uVar5 = FUN_00bb8808();
  local_60 = *(undefined4 *)(param_1 + 0x108);
  local_68 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x100) != (undefined4 *)0x0) {
    local_68 = *(undefined4 **)(param_1 + 0x100);
  }
  lVar9 = FUN_00addfa8(uVar5,&local_68);
  if (lVar9 != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x30);
    if (iVar1 == 0) {
      bVar11 = true;
      local_70 = (void *)0x0;
    }
    else {
      plVar10 = *(long **)(*(long *)(param_1 + 0x10) + 0x28);
      local_50 = (long *)&DAT_002bc31a;
      if (plVar10 != (long *)0x0) {
        local_50 = plVar10;
      }
      local_48 = iVar1;
      lVar9 = FUN_0096c0d4(&local_70,&local_50);
      if (local_70 == (void *)0x0) {
        bVar11 = true;
      }
      else {
        bVar11 = false;
        *(int *)((long)local_70 + 0x68) = *(int *)((long)local_70 + 0x68) + 1;
      }
    }
                    /* try { // try from 00a5b9cc to 00a5b9d7 has its CatchHandler @ 00a5bc7c */
    pvVar3 = local_70;
    local_78 = local_70;
    uVar6 = FUN_00a5bc98(lVar9,&local_78,param_1 + 0x100);
    if (!bVar11) {
      if (*(int *)((long)pvVar3 + 100) == 2) {
                    /* try { // try from 00a5b9ec to 00a5b9f3 has its CatchHandler @ 00a5bc24 */
        FUN_0096bf10(pvVar3);
      }
      iVar1 = *(int *)((long)pvVar3 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)((long)pvVar3 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(pvVar3);
        operator_delete(pvVar3);
      }
    }
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 00a5ba1c to 00a5ba1f has its CatchHandler @ 00a5bc38 */
      FUN_0096bf10(local_70);
    }
    pvVar3 = local_70;
    if (local_70 != (void *)0x0) {
      if (*(int *)((long)local_70 + 100) == 2) {
                    /* try { // try from 00a5ba34 to 00a5ba3b has its CatchHandler @ 00a5bc30 */
        FUN_0096bf10(local_70);
      }
      iVar1 = *(int *)((long)pvVar3 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)((long)pvVar3 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(pvVar3);
        operator_delete(pvVar3);
      }
    }
  }
  uVar6 = FUN_0096e854(*(undefined8 *)(param_1 + 0x10));
  if ((uVar6 & 1) != 0) {
    plVar10 = *(long **)(param_1 + 8);
    plVar8 = *(long **)(param_1 + 0x10);
    if (plVar8 != (long *)0x0) {
      *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
    }
    local_80 = plVar8;
                    /* try { // try from 00a5ba88 to 00a5ba8f has its CatchHandler @ 00a5bc40 */
    (**(code **)(*plVar10 + 0x20))(plVar10,plVar8);
    if (plVar8 != (long *)0x0) {
      if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 00a5baa4 to 00a5baab has its CatchHandler @ 00a5bc20 */
        FUN_0096ea60(plVar8);
      }
      iVar1 = *(int *)((long)plVar8 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar8 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x80);
  if (puVar7 != (undefined8 *)0x0) {
    local_50 = *(long **)(param_1 + 0x10);
    if (local_50 != (long *)0x0) {
      *(int *)((long)local_50 + 0xa4) = *(int *)((long)local_50 + 0xa4) + 1;
    }
    local_88 = 0;
                    /* try { // try from 00a5bb00 to 00a5bb0b has its CatchHandler @ 00a5bc60 */
    (**(code **)*puVar7)(puVar7,param_1,&local_50,iVar4 == 8);
    plVar10 = local_50;
    if (local_50 != (long *)0x0) {
      if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 00a5bb24 to 00a5bb2b has its CatchHandler @ 00a5bc2c */
        FUN_0096ea60(local_50);
      }
      iVar4 = *(int *)((long)plVar10 + 0xa4);
      iVar1 = iVar4 + -1;
      *(int *)((long)plVar10 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar4 < 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  plVar10 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar10 != (long *)0x0) {
    if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 00a5bb68 to 00a5bb6f has its CatchHandler @ 00a5bc34 */
      FUN_0096ea60(plVar10);
    }
    iVar4 = *(int *)((long)plVar10 + 0xa4);
    iVar1 = iVar4 + -1;
    *(int *)((long)plVar10 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar4 < 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_0109b820(&local_50);
  FUN_00a6ef6c(&local_90,local_50,CONCAT44(uStack_44,local_48),param_1,&LAB_00a5bed8,0,
               param_1 + 0x100);
  plVar10 = local_90;
  local_90 = (long *)0x0;
  plVar8 = *(long **)(param_1 + 200);
  *(long **)(param_1 + 200) = plVar10;
  if (((plVar8 != plVar10) && (plVar8 != (long *)0x0)) &&
     ((**(code **)(*plVar8 + 8))(), local_90 != (long *)0x0)) {
    (**(code **)(*local_90 + 8))();
  }
  local_90 = (long *)0xffffffffffffffff;
  FUN_0109f0d8(param_1 + 0xb8,5000);
  return;
}

