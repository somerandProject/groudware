// rea decompile_all
// name: FUN_00783604
// address: 0x783604
// body: available
// range: 0x783604-0x78390b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00783604(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  void *pvVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined **local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  long *local_c8;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  undefined **local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  long lStack_58;
  
  pvVar7 = (void *)FUN_012a18cc(param_2);
  if (pvVar7 != (void *)0x0) {
    *(int *)((long)pvVar7 + 0x68) = *(int *)((long)pvVar7 + 0x68) + 1;
  }
  local_b0 = (void *)0x0;
  local_a8 = 0;
                    /* try { // try from 00783654 to 0078365b has its CatchHandler @ 00783974 */
  FUN_0078779c(&local_b0,(int)param_3[1]);
  uVar1 = *(uint *)(param_3 + 1);
  if (uVar1 != 0) {
    uVar12 = 0;
    do {
      iVar2 = *(int *)(*param_3 + uVar12 * 4);
      if ((int)(uint)local_a8 < 1) {
        uVar9 = 0;
        if ((uint)local_a8 != 0) goto LAB_007836e8;
LAB_007836f8:
        if ((int)(uint)local_a8 < (int)local_a8._4_4_) {
                    /* try { // try from 0078366c to 00783713 has its CatchHandler @ 00783978 */
          FUN_00789cd4(&local_b0,uVar9,0,iVar2,1);
        }
        else {
          FUN_00789ebc(&local_b0,uVar9,0,iVar2,1);
        }
      }
      else {
        uVar9 = 0;
        uVar11 = (uint)local_a8;
        do {
          uVar3 = uVar11 >> 1;
          if (*(int *)((long)local_b0 + (long)(int)(uVar3 + uVar9) * 4) < iVar2) {
            uVar9 = uVar3 + uVar9 + 1;
            uVar3 = uVar11 + ~uVar3;
          }
          uVar11 = uVar3;
        } while (0 < (int)uVar3);
        if (uVar9 == (uint)local_a8) goto LAB_007836f8;
LAB_007836e8:
        if (*(int *)((long)local_b0 + (long)(int)uVar9 * 4) != iVar2) goto LAB_007836f8;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar1);
  }
                    /* try { // try from 00783718 to 0078371f has its CatchHandler @ 00783974 */
  plVar8 = (long *)FUN_00782724(param_1);
  if (pvVar7 != (void *)0x0) {
    *(int *)((long)pvVar7 + 0x68) = *(int *)((long)pvVar7 + 0x68) + 1;
  }
  local_90 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_f8 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_f8 != 0) {
    *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 1;
  }
  local_c8 = (long *)0x0;
  local_100 = &PTR_FUN_013a97c0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_d1 = 0;
  uStack_d0 = 0;
  if (local_f8 != 0) {
    *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 2;
  }
  local_88 = &PTR_FUN_013a97c0;
  local_98 = &PTR_LAB_013bb4b8;
  local_a0 = &PTR_LAB_013bb490;
  local_60 = &PTR_FUN_013a97c0;
  local_78 = &PTR_LAB_013bb490;
  local_70 = &PTR_LAB_013bb4b8;
                    /* try { // try from 007837cc to 007837d7 has its CatchHandler @ 00783928 */
  local_b8 = pvVar7;
  local_80 = local_f8;
  uStack_68 = local_90;
  lStack_58 = local_f8;
  local_c8 = (long *)FUN_0078a174(&local_78);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 00783808 to 0078381b has its CatchHandler @ 00783918 */
  uVar6 = (**(code **)(*plVar8 + 0x38))(plVar8,&local_b8,&local_b0,&local_f0);
  if (local_c8 != (long *)0x0) {
                    /* try { // try from 00783830 to 00783837 has its CatchHandler @ 00783914 */
    (**(code **)(*local_c8 + 0x18))(local_c8,&local_f0);
    local_c8 = (long *)0x0;
  }
  FUN_0126cb58(&local_100);
  pvVar5 = local_b8;
  if (local_b8 != (void *)0x0) {
    if (*(int *)((long)local_b8 + 100) == 2) {
                    /* try { // try from 00783860 to 00783867 has its CatchHandler @ 00783910 */
      FUN_0096bf10(local_b8);
    }
    iVar2 = *(int *)((long)pvVar5 + 0x68);
    iVar4 = iVar2 + -1;
    *(int *)((long)pvVar5 + 0x68) = iVar4;
    if (iVar4 == 0 || iVar2 < 1) {
      FUN_0096cc04(pvVar5);
      operator_delete(pvVar5);
    }
  }
  uVar1 = local_a8._4_4_;
  lVar10 = (long)(int)local_a8._4_4_;
  local_a8 = (ulong)local_a8._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_b0,0,lVar10 << 2);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  if (pvVar7 != (void *)0x0) {
    if (*(int *)((long)pvVar7 + 100) == 2) {
                    /* try { // try from 007838c4 to 007838cb has its CatchHandler @ 0078390c */
      FUN_0096bf10(pvVar7);
    }
    iVar2 = *(int *)((long)pvVar7 + 0x68);
    iVar4 = iVar2 + -1;
    *(int *)((long)pvVar7 + 0x68) = iVar4;
    if (iVar4 == 0 || iVar2 < 1) {
      FUN_0096cc04(pvVar7);
      operator_delete(pvVar7);
    }
  }
  return uVar6;
}

