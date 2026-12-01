// rea decompile_all
// name: FUN_012058e8
// address: 0x12058e8
// body: available
// range: 0x12058e8-0x1205c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012058e8(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_120 [16];
  void *local_110;
  undefined8 local_108;
  long local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  local_100 = (long)&uStack_f8 + 4;
  local_f0 = (long)&uStack_e8 + 4;
  local_b0 = (long)&uStack_a8 + 4;
  uStack_f8 = 0;
  local_d0 = (long)&uStack_c8 + 4;
  uStack_e8 = 0;
  local_c0 = (long)&uStack_b8 + 4;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  plVar1 = (long *)&DAT_002bc31a;
  if ((long *)*param_2 != (long *)0x0) {
    plVar1 = (long *)*param_2;
  }
  if ((int)*(uint *)(param_2 + 1) < 7) {
LAB_012059c4:
    uVar5 = 0;
    goto LAB_012059c8;
  }
  if ((int)*plVar1 == 0x70797263 && *(int *)((long)plVar1 + 3) == 0x3a6f7470) {
    uVar5 = 7;
  }
  else {
    if ((*(uint *)(param_2 + 1) < 9) || (*plVar1 != 0x6f74707972633d61 || (char)plVar1[1] != ':'))
    goto LAB_012059c4;
    uVar5 = 9;
  }
  FUN_0121d9a4(param_2,0,uVar5);
  local_68 = *(undefined4 *)(param_2 + 1);
  local_110 = (void *)0x0;
  local_108 = 0;
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_70 = (undefined4 *)*param_2;
  }
  local_80 = &DAT_00291d2f;
  local_78 = 2;
                    /* try { // try from 01205a3c to 01205a53 has its CatchHandler @ 01205c3c */
  FUN_0121bea4(&local_110,&local_70,&local_80,0x7fffffff,1);
  if ((int)local_108 == 0) {
    uVar5 = 0;
  }
  else {
    iVar8 = -(int)local_108;
    iVar9 = -(int)local_108;
    lVar11 = (long)(int)local_108;
    do {
      iVar9 = iVar9 + 1;
      lVar10 = lVar11 + -1;
      if (*(int *)((long)local_110 + lVar10 * 0x10 + 8) == 0) {
        iVar2 = (int)local_108 - (int)lVar11;
        iVar3 = (int)local_108 - (int)lVar10;
        if (iVar3 <= iVar2) {
          iVar2 = iVar3;
        }
        if (iVar2 != 0) {
          pvVar7 = (void *)((long)local_110 + lVar11 * 0x10);
          uVar6 = (int)local_108 + iVar8;
          if ((int)local_108 + iVar9 <= (int)local_108 + iVar8) {
            uVar6 = (int)local_108 + iVar9;
          }
          lVar11 = (ulong)uVar6 << 4;
          do {
            FUN_0121cd54((long)pvVar7 + -0x10,pvVar7,0,0x7fffffff);
            lVar11 = lVar11 + -0x10;
            pvVar7 = (void *)((long)pvVar7 + 0x10);
          } while (lVar11 != 0);
        }
        lVar11 = (long)(int)local_108;
        local_108 = CONCAT44(local_108._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_110 + (lVar11 + -1) * 0x10));
      }
      iVar8 = iVar8 + 1;
      lVar11 = lVar10;
    } while ((int)lVar10 != 0);
    if ((int)local_108 < 3) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 01205b20 to 01205b2f has its CatchHandler @ 01205c28 */
      FUN_0121c350(auStack_120,(long)local_110 + 0x20,0,0x7fffffff);
                    /* try { // try from 01205b30 to 01205b4b has its CatchHandler @ 01205c2c */
      uVar4 = FUN_01205c58(&local_e0,auStack_120);
      if ((uVar4 & 1) == 0) {
        FUN_0121c4d4(auStack_120);
LAB_01205bb8:
        uVar5 = 0;
      }
      else {
        uVar4 = FUN_0120602c(&local_d0,&local_110);
        FUN_0121c4d4(auStack_120);
        if ((uVar4 & 1) == 0) goto LAB_01205bb8;
                    /* try { // try from 01205b60 to 01205b87 has its CatchHandler @ 01205c28 */
        FUN_0121cbc8(&local_100,local_110,0,0x7fffffff);
        FUN_0121cbc8(&local_f0,(long)local_110 + 0x10,0,0x7fffffff);
        FUN_01206240(param_1,&local_100);
        uVar5 = 1;
      }
    }
    if ((int)local_108 != 0) {
      uVar4 = (long)(int)local_108 - 1;
      uVar6 = (uint)uVar4;
      local_108._4_4_ = (int)((ulong)local_108 >> 0x20);
      local_108 = CONCAT44(local_108._4_4_,uVar6);
      FUN_0121c4d4((void *)((long)local_110 + uVar4 * 0x10));
      while (uVar6 != 0) {
        lVar11 = (long)(int)local_108;
        local_108._4_4_ = (int)((ulong)local_108 >> 0x20);
        local_108 = CONCAT44(local_108._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_110 + (lVar11 + -1) * 0x10));
        uVar6 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar6;
      }
    }
  }
  if (local_108._4_4_ != 0) {
    memset(local_110,0,(long)local_108._4_4_ << 4);
  }
  if (local_110 != (void *)0x0) {
    operator_delete__(local_110);
  }
LAB_012059c8:
  FUN_01206324(&local_100);
  return uVar5;
}

