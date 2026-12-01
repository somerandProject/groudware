// rea decompile_all
// name: FUN_01205c58
// address: 0x1205c58
// body: available
// range: 0x1205c58-0x1205ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01205c58(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *local_d0;
  uint local_c8;
  undefined4 *local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  undefined *puStack_70;
  undefined4 local_68;
  
  local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 1));
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)*param_2;
  }
  local_80 = (void *)0x0;
  local_78 = 0;
  puStack_70 = &DAT_002935bb;
  local_68 = 1;
                    /* try { // try from 01205cb4 to 01205ccf has its CatchHandler @ 01206000 */
  FUN_0121bea4(&local_80,&local_c0,&puStack_70,0x7fffffff,1);
  local_c0 = (undefined4 *)((long)&local_b8 + 4);
  local_b0 = (long)&uStack_a8 + 4;
  local_90 = (long)&uStack_88 + 4;
  local_b8 = 0;
  local_a0 = (long)&local_98 + 4;
  uStack_a8 = 0;
  uStack_88 = 0;
  local_98 = 0;
  if ((int)local_78 == 0) {
    uVar10 = 1;
  }
  else {
    lVar11 = 0;
    uVar12 = 0;
    do {
      puVar1 = (undefined8 *)((long)local_80 + lVar11);
      if (*(int *)(puVar1 + 1) < 7) {
LAB_01205f0c:
        uVar10 = 0;
        goto joined_r0x01205f10;
      }
      piVar2 = &DAT_002bc31a;
      if ((int *)*puVar1 != (int *)0x0) {
        piVar2 = (int *)*puVar1;
      }
      if (*piVar2 != 0x696c6e69 || *(int *)((long)piVar2 + 3) != 0x3a656e69) goto LAB_01205f0c;
      FUN_0121d9a4(puVar1,0,7);
      uVar6 = *(uint *)(puVar1 + 1);
      uVar5 = FUN_0121de88(puVar1,0x7c,0);
      if ((int)uVar6 <= (int)uVar5) {
        uVar5 = uVar6;
      }
      uVar4 = *(uint *)(puVar1 + 1);
      uVar6 = uVar5;
      if (uVar5 != uVar4) {
        uVar6 = FUN_0121de88(puVar1,0x7c,uVar5 + 1);
        if ((int)uVar4 <= (int)uVar6) {
          uVar6 = uVar4;
        }
      }
      local_b8 = local_b8 & 0xffffffff00000000;
      *(undefined1 *)local_c0 = 0;
      local_d0 = &DAT_002bc31a;
      if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
        local_d0 = (undefined4 *)*puVar1;
      }
                    /* try { // try from 01205df8 to 01205e07 has its CatchHandler @ 0120600c */
      local_c8 = uVar5;
      FUN_0104dc18(&local_c0,&local_d0,0);
      if ((int)local_b8 == 0) {
        uVar10 = 0;
        goto LAB_01205f4c;
      }
      if ((int)uVar6 < *(int *)(puVar1 + 1)) {
                    /* try { // try from 01205e28 to 01205e47 has its CatchHandler @ 01206010 */
        FUN_0121cbc8(&local_b0,puVar1,uVar5 + 1,uVar6 + ~uVar5);
        FUN_0121cbc8(&local_a0,puVar1,uVar6 + 1,0x7fffffff);
      }
      else if ((int)uVar5 < *(int *)(puVar1 + 1)) {
        iVar7 = FUN_0121de88(puVar1,0x3a,uVar5 + 1);
        plVar3 = &local_b0;
        if (iVar7 != 0x7fffffff) {
          plVar3 = &local_a0;
        }
                    /* try { // try from 01205e74 to 01205e83 has its CatchHandler @ 01205ffc */
        FUN_0121cbc8(plVar3,puVar1,uVar5 + 1,0x7fffffff);
      }
      if ((int)local_98 != 0) {
        iVar7 = FUN_0121de88(&local_a0,0x3a,0);
        if ((iVar7 != 0) && (iVar7 != 0x7fffffff)) {
          if (iVar7 + 1 != (int)local_98) {
                    /* try { // try from 01205ec4 to 01205ed3 has its CatchHandler @ 01206008 */
            FUN_0121cbc8(&local_90,&local_a0,iVar7 + 1,0x7fffffff);
            FUN_0121d9a4(&local_a0,iVar7,0x7fffffff);
            goto LAB_01205ee4;
          }
        }
        goto LAB_01205f0c;
      }
LAB_01205ee4:
      if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) {
                    /* try { // try from 01205d14 to 01205d27 has its CatchHandler @ 01206010 */
        FUN_00d608b0(param_1,*(int *)(param_1 + 8),0,&local_c0,1);
      }
      else {
                    /* try { // try from 01205ef0 to 01205efb has its CatchHandler @ 01206010 */
        FUN_00d607d4(param_1,&local_c0);
      }
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 0x10;
    } while (uVar12 != (local_78 & 0xffffffff));
    uVar10 = 1;
joined_r0x01205f10:
    if ((int)local_b8 != 0) {
      puVar9 = local_c0;
      do {
        puVar8 = (undefined4 *)((long)puVar9 + 1);
        *(undefined1 *)puVar9 = 0x20;
        puVar9 = puVar8;
      } while (puVar8 != (undefined4 *)((long)local_c0 + (long)(int)local_b8));
    }
  }
LAB_01205f4c:
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  if ((int)local_78 != 0) {
    iVar7 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar11 = (long)(int)local_78;
      local_78._4_4_ = (int)(local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar11 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return uVar10;
}

