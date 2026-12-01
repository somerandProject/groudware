// rea decompile_all
// name: FUN_00f3b368
// address: 0xf3b368
// body: available
// range: 0xf3b368-0xf3b7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf3b7d8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3b368(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4,byte param_5,
                 undefined8 *param_6,byte param_7)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong *puVar8;
  char *pcVar9;
  size_t sVar10;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  undefined1 auStack_88 [24];
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  
  plVar3 = operator_new(8);
  *plVar3 = param_1;
  *(long **)(param_1 + 0x100) = plVar3;
  *(undefined4 *)(param_1 + 0xcc) = 0x80;
  puVar4 = operator_new(0x10);
  puVar4[1] = 0;
  *puVar4 = &PTR_LAB_013ebe08;
                    /* try { // try from 00f3b3d8 to 00f3b3db has its CatchHandler @ 00f3b928 */
  FUN_00f7c318();
  *(undefined8 **)(param_1 + 0x38) = puVar4;
  puVar4 = operator_new(0x28);
  puVar4[2] = 0;
  puVar4[3] = 0;
  *(undefined1 *)(puVar4 + 4) = 1;
  *puVar4 = &PTR_LAB_013ebc78;
  puVar4[1] = puVar4 + 2;
  *(undefined8 **)(param_1 + 0x28) = puVar4;
  puVar4 = operator_new(0x28);
  *(undefined1 *)(puVar4 + 4) = 1;
  *puVar4 = &PTR_FUN_013ebcb8;
  puVar4[1] = puVar4 + 1;
  puVar4[2] = puVar4 + 1;
  puVar4[3] = 0;
  *(undefined8 **)(param_1 + 0x40) = puVar4;
  puVar4 = operator_new(0x28);
  puVar4[2] = 0;
  puVar4[3] = 0;
  *(undefined1 *)(puVar4 + 4) = 1;
  *puVar4 = &PTR_LAB_013ebcf8;
  puVar4[1] = puVar4 + 2;
  *(undefined8 **)(param_1 + 0x48) = puVar4;
  puVar4 = operator_new(0x28);
  puVar4[2] = 0;
  puVar4[3] = 0;
  *(undefined1 *)(puVar4 + 4) = 1;
  *puVar4 = &PTR_LAB_013ebd38;
  puVar4[1] = 0;
  *(undefined8 **)(param_1 + 0x50) = puVar4;
  puVar4 = operator_new(0x18);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  *(undefined8 **)(param_1 + 0xa0) = puVar4;
  pvVar5 = operator_new(0x30);
                    /* try { // try from 00f3b498 to 00f3b49b has its CatchHandler @ 00f3b920 */
  FUN_00f46680();
  *(void **)(param_1 + 0x30) = pvVar5;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0xb0) = param_2;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  *(byte *)(param_1 + 0x20) = param_5 & 1;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x68) = DAT_0146af78;
  FUN_00f7c49c(&local_70,param_1 + 0xe8);
  if ((*(long *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xe0) == -1)) {
                    /* try { // try from 00f3b504 to 00f3b513 has its CatchHandler @ 00f3b834 */
    FUN_00f7c49c(auStack_88,&DAT_0146af88);
    iVar1 = DAT_0146af90 + 1;
    *(int *)(param_1 + 0xe0) = DAT_0146af90;
    DAT_0146af90 = iVar1;
    FUN_00f7c4a8(auStack_88);
  }
  FUN_00f7c4a8(&local_70);
  *(undefined8 *)(param_1 + 0xd0) = DAT_0141bb08;
  uVar6 = FUN_00f6e890();
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0x89) = 1;
  pvVar5 = operator_new(0x58);
                    /* try { // try from 00f3b564 to 00f3b56f has its CatchHandler @ 00f3b914 */
  FUN_00f4dfd0(pvVar5,1,0);
  *(void **)(param_1 + 0xf8) = pvVar5;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  if ((param_4 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0xb0) + 0x68))
              (*(long **)(param_1 + 0xb0),PTR_s_write_lock_0141bb10);
  }
                    /* try { // try from 00f3b5b0 to 00f3b5bf has its CatchHandler @ 00f3b960 */
  uVar6 = (**(code **)(**(long **)(param_1 + 0xb0) + 0x60))
                    (*(long **)(param_1 + 0xb0),PTR_s_write_lock_0141bb10);
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
  uVar7 = FUN_00f764d8(uVar6,*(undefined8 *)(param_1 + 0xd0));
  if ((uVar7 & 1) == 0) {
    uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3b744 to 00f3b753 has its CatchHandler @ 00f3b7e0 */
    FUN_00f1c8c0(auStack_88,"Index locked for write: ");
                    /* try { // try from 00f3b760 to 00f3b77b has its CatchHandler @ 00f3b814 */
    pcVar9 = (char *)(**(code **)(**(long **)(param_1 + 0xa8) + 0x10))();
    sVar10 = strlen(pcVar9);
    puVar8 = (ulong *)FUN_00f1cf34(auStack_88,pcVar9,sVar10);
    local_60 = (void *)puVar8[2];
    uStack_68 = puVar8[1];
    local_70 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    uVar7 = (ulong)&local_70 | 1;
    if ((local_70 & 1) != 0) {
      uVar7 = (ulong)local_60;
    }
                    /* try { // try from 00f3b7b0 to 00f3b7db has its CatchHandler @ 00f3b7e8 */
    FUN_00f1a31c(uVar6,0x14,uVar7,0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  if ((param_4 & 1) == 0) {
    FUN_00f4f004(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0xb0));
  }
  else {
                    /* try { // try from 00f3b5d0 to 00f3b5db has its CatchHandler @ 00f3b88c */
    FUN_00f4f004(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0xb0));
    FUN_00f4e840(*(undefined8 *)(param_1 + 0xf8));
                    /* try { // try from 00f3b5e4 to 00f3b617 has its CatchHandler @ 00f3b9a0 */
    FUN_00f4f048(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0xb0));
  }
  *(byte *)(param_1 + 0x89) = param_7 & 1;
  if ((param_7 & 1) == 0) {
    uVar6 = FUN_00f4f38c(*(undefined8 *)(param_1 + 0xf8));
  }
  else {
    uVar6 = 0;
  }
  *(undefined8 *)(param_1 + 0x78) = uVar6;
  pvVar5 = operator_new(0x250);
                    /* try { // try from 00f3b620 to 00f3b627 has its CatchHandler @ 00f3b888 */
  FUN_00f23d34(pvVar5,*(undefined8 *)(param_1 + 0xb0),param_1);
  *(void **)(param_1 + 0x90) = pvVar5;
                    /* try { // try from 00f3b630 to 00f3b63f has its CatchHandler @ 00f3b9a0 */
  FUN_00f24744(pvVar5,*(undefined8 *)(param_1 + 0x68));
  pvVar5 = operator_new(0xd8);
  uVar6 = *(undefined8 *)(param_1 + 0xb0);
  if (param_6 == (undefined8 *)0x0) {
                    /* try { // try from 00f3b64c to 00f3b683 has its CatchHandler @ 00f3b944 */
    param_6 = operator_new(8);
    *param_6 = &PTR_LAB_013ebb98;
  }
  FUN_00f1e0d0(pvVar5,uVar6,param_6,*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0x68),
               *(undefined8 *)(param_1 + 0x90));
  *(void **)(param_1 + 0x98) = pvVar5;
                    /* try { // try from 00f3b688 to 00f3b68f has its CatchHandler @ 00f3b9a0 */
  FUN_00f3ba20(param_1);
  if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3b698 to 00f3b6a7 has its CatchHandler @ 00f3b884 */
    FUN_00f1c8c0(&local_70,"init: create=");
    bVar2 = (param_4 & 1) == 0;
    pcVar9 = "true";
    if (bVar2) {
      pcVar9 = "false";
    }
    uVar6 = 4;
    if (bVar2) {
      uVar6 = 5;
    }
                    /* try { // try from 00f3b6c8 to 00f3b6cf has its CatchHandler @ 00f3b86c */
    puVar8 = (ulong *)FUN_00f1cf34(&local_70,pcVar9,uVar6);
    local_90 = (void *)puVar8[2];
    uStack_98 = puVar8[1];
    local_a0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00f3b6e8 to 00f3b6f3 has its CatchHandler @ 00f3b848 */
    FUN_00f3ae8c(param_1,&local_a0);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (((byte)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
                    /* try { // try from 00f3b714 to 00f3b71b has its CatchHandler @ 00f3b9a0 */
    FUN_00f3bc38(param_1);
  }
  return;
}

