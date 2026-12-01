// rea decompile_all
// name: FUN_0076b3ec
// address: 0x76b3ec
// body: available
// range: 0x76b3ec-0x76b673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076b3ec(undefined8 param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int iVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  void *local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  ushort local_a8;
  undefined5 uStack_a6;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined ***local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_50 [16];
  
  uVar3 = FUN_00677724(param_3);
  if ((uVar3 & 1) == 0) {
    lVar4 = FUN_00c52b58();
    plVar5 = *(long **)(lVar4 + 0x20);
    FUN_00674d90(&local_80,param_2 + 0x20);
    local_90 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_90 = local_80;
    }
    local_88 = local_78;
                    /* try { // try from 0076b504 to 0076b50f has its CatchHandler @ 0076b698 */
    FUN_0076abdc(&local_d0,param_3);
                    /* try { // try from 0076b514 to 0076b523 has its CatchHandler @ 0076b6b8 */
    uVar2 = FUN_00677928(param_3 + 0x18);
    uVar3 = FUN_00677928(param_3 + 0x28);
    local_b0 = local_c8;
    pvStack_b8 = local_d0;
    local_a8 = 0x100;
    if ((uVar3 & 1) == 0) {
      local_a8 = 0;
    }
    local_98 = &local_c0;
    local_a8 = local_a8 | uVar2 & 1;
    local_d0 = (void *)0x0;
    local_c8 = 0;
    uStack_a6 = 0;
    uStack_a1 = 0;
    uStack_a0 = 0;
    local_c0 = &PTR_LAB_013ba7c8;
                    /* try { // try from 0076b56c to 0076b587 has its CatchHandler @ 0076b688 */
    (**(code **)(*plVar5 + 0x70))(&local_60,plVar5,&local_90,&local_c0,param_4,param_5);
                    /* try { // try from 0076b588 to 0076b597 has its CatchHandler @ 0076b678 */
    FUN_00675f20(param_1,&local_60);
    FUN_006772d4(auStack_50);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    local_58 = (long *)0xffffffffffffffff;
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
    local_60 = (long *)0xffffffffffffffff;
    if (local_98 != (undefined ***)0x0) {
                    /* try { // try from 0076b5e4 to 0076b5eb has its CatchHandler @ 0076b674 */
      (*(code *)(*local_98)[3])(local_98,&local_c0);
      local_98 = (undefined ***)0x0;
    }
    if ((int)local_c8 != 0) {
      iVar1 = (int)local_c8 + -1;
      local_c8 = CONCAT44(local_c8._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_d0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_c8;
        local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
        local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((void *)((long)local_d0 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_c8._4_4_ != 0) {
      memset(local_d0,0,(long)local_c8._4_4_ << 4);
    }
    if (local_d0 != (void *)0x0) {
      operator_delete__(local_d0);
    }
  }
  else {
    lVar4 = FUN_00c52b58();
    plVar5 = *(long **)(lVar4 + 0x20);
    FUN_00674d90(&local_80,param_2 + 0x20);
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_68 = local_78;
                    /* try { // try from 0076b464 to 0076b47b has its CatchHandler @ 0076b6b0 */
    (**(code **)(*plVar5 + 0x68))(&local_60,plVar5,&local_70,param_4,param_5);
                    /* try { // try from 0076b47c to 0076b48b has its CatchHandler @ 0076b6a0 */
    FUN_00675f20(param_1,&local_60);
    FUN_006772d4(auStack_50);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    local_58 = (long *)0xffffffffffffffff;
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
    local_60 = (long *)0xffffffffffffffff;
  }
  FUN_0121c4d4(&local_80);
  return;
}

