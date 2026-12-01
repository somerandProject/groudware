// rea decompile_all
// name: FUN_00a92ffc
// address: 0xa92ffc
// body: available
// range: 0xa92ffc-0xa934ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a92ffc(long param_1,undefined8 *param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  int *piVar10;
  long *plVar11;
  void *local_158;
  int local_150;
  int local_14c;
  void *local_148;
  undefined8 local_140;
  void *local_138;
  int local_130;
  int local_12c;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  undefined1 auStack_108 [16];
  char *local_f8;
  undefined4 local_f0;
  void *local_e8;
  undefined8 local_e0;
  void *local_d8;
  undefined8 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  int *local_a8 [2];
  undefined1 auStack_98 [32];
  undefined4 *local_78;
  undefined4 local_70;
  
  if (*(int *)(param_2 + 1) == 0) {
    return 0;
  }
  FUN_0122c3b8(local_a8);
  local_b0 = *(undefined4 *)(param_2 + 1);
  local_b8 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_b8 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00a93054 to 00a93063 has its CatchHandler @ 00a93530 */
  uVar3 = FUN_01229028(local_a8,&local_b8,0);
  if ((((uVar3 & 1) == 0) || (local_a8[0][-1] != 4)) || (*local_a8[0] != 0x79646f42)) {
    uVar8 = 0;
    goto LAB_00a93090;
  }
  local_c0 = 0xd;
  local_c8 = "IncomingCalls";
                    /* try { // try from 00a930e0 to 00a930e7 has its CatchHandler @ 00a93520 */
  lVar4 = FUN_0081a9b4(auStack_98,&local_c8);
  uVar3 = (ulong)*(uint *)(lVar4 + 0x18);
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
  if (*(uint *)(lVar4 + 0x18) == 0) {
LAB_00a9337c:
                    /* try { // try from 00a9337c to 00a93387 has its CatchHandler @ 00a93524 */
    FUN_006abc64(&local_138,&local_d8);
                    /* try { // try from 00a9338c to 00a93397 has its CatchHandler @ 00a93510 */
    FUN_00ac4f34(param_1 + 0x358,&local_138);
    if (local_130 != 0) {
      iVar1 = local_130 + -1;
      local_130 = iVar1;
      FUN_0121c4d4((void *)((long)local_138 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)local_130;
        local_130 = (int)(lVar4 + -1);
        FUN_0121c4d4((void *)((long)local_138 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_12c != 0) {
      memset(local_138,0,(long)local_12c << 4);
    }
    piVar9 = &local_130;
    piVar10 = &local_12c;
    if (local_138 != (void *)0x0) {
      operator_delete__(local_138);
    }
    local_138 = (void *)0xffffffffffffffff;
  }
  else {
    bVar2 = false;
    plVar11 = *(long **)(lVar4 + 0x10);
    do {
      local_f8 = "MissedReason";
      lVar4 = *plVar11 + 0x20;
      local_f0 = 0xc;
                    /* try { // try from 00a93144 to 00a9314f has its CatchHandler @ 00a93548 */
      lVar5 = FUN_008f6710(lVar4,&local_f8);
      plVar6 = *(long **)(lVar5 + 8);
      iVar1 = *(int *)((long)plVar6 + -4);
      if ((iVar1 == 0x11) &&
         ((*plVar6 == 0x6465726577736e41 && plVar6[1] == 0x7265687765736c45) &&
          (char)plVar6[2] == 'e')) {
        local_118 = "CallId";
        local_110 = 6;
                    /* try { // try from 00a93200 to 00a9322f has its CatchHandler @ 00a9352c */
        lVar4 = FUN_008f6710(lVar4,&local_118);
        puVar7 = *(undefined4 **)(lVar4 + 8);
        local_78 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_78 = puVar7;
        }
        local_70 = puVar7[-1];
        FUN_0121c414(auStack_108,&local_78);
                    /* try { // try from 00a93230 to 00a9323f has its CatchHandler @ 00a93528 */
        FUN_006aa684(&local_e8,auStack_108,0);
      }
      else {
        local_128 = "CallId";
        local_120 = 6;
                    /* try { // try from 00a931b4 to 00a931e3 has its CatchHandler @ 00a9354c */
        lVar4 = FUN_008f6710(lVar4,&local_128);
        puVar7 = *(undefined4 **)(lVar4 + 8);
        local_78 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_78 = puVar7;
        }
        local_70 = puVar7[-1];
        FUN_0121c414(auStack_108,&local_78);
                    /* try { // try from 00a931e4 to 00a931f3 has its CatchHandler @ 00a93538 */
        FUN_006aa684(&local_d8,auStack_108,0);
      }
      FUN_0121c4d4(auStack_108);
      bVar2 = (bool)(bVar2 | iVar1 != 0);
      plVar11 = plVar11 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    if (!bVar2) goto LAB_00a9337c;
                    /* try { // try from 00a93248 to 00a93253 has its CatchHandler @ 00a93524 */
    FUN_006abc64(&local_148,&local_d8);
                    /* try { // try from 00a93258 to 00a93267 has its CatchHandler @ 00a93500 */
    FUN_00ac503c(param_1 + 0x358,&local_148,0);
    if ((int)local_140 != 0) {
      iVar1 = (int)local_140 + -1;
      local_140 = CONCAT44(local_140._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_148 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_140;
        local_140._4_4_ = (int)((ulong)local_140 >> 0x20);
        local_140 = CONCAT44(local_140._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((void *)((long)local_148 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_140._4_4_ != 0) {
      memset(local_148,0,(long)local_140._4_4_ << 4);
    }
    if (local_148 != (void *)0x0) {
      operator_delete__(local_148);
    }
    local_148 = (void *)0xffffffffffffffff;
    local_140 = 0x3fffffff7fffffff;
                    /* try { // try from 00a932e0 to 00a932eb has its CatchHandler @ 00a93524 */
    FUN_006abc64(&local_158,&local_e8);
                    /* try { // try from 00a932ec to 00a932ff has its CatchHandler @ 00a934f0 */
    FUN_00ac503c(param_1 + 0x358,&local_158,1);
    if (local_150 != 0) {
      iVar1 = local_150 + -1;
      local_150 = iVar1;
      FUN_0121c4d4((void *)((long)local_158 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)local_150;
        local_150 = (int)(lVar4 + -1);
        FUN_0121c4d4((void *)((long)local_158 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_14c != 0) {
      memset(local_158,0,(long)local_14c << 4);
    }
    piVar9 = &local_150;
    piVar10 = &local_14c;
    if (local_158 != (void *)0x0) {
      operator_delete__(local_158);
    }
    local_158 = (void *)0xffffffffffffffff;
  }
  *piVar9 = 0x7fffffff;
  *piVar10 = 0x3fffffff;
  if ((int)local_e0 != 0) {
    iVar1 = (int)local_e0 + -1;
    local_e0 = CONCAT44(local_e0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_e8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_e0;
      local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
      local_e0 = CONCAT44(local_e0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_e0._4_4_ != 0) {
    memset(local_e8,0,(long)local_e0._4_4_ << 4);
  }
  if (local_e8 != (void *)0x0) {
    operator_delete__(local_e8);
  }
  if ((int)local_d0 != 0) {
    iVar1 = (int)local_d0 + -1;
    local_d0 = CONCAT44(local_d0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_d8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_d0;
      local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_d8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_d0._4_4_ != 0) {
    memset(local_d8,0,(long)local_d0._4_4_ << 4);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  uVar8 = 1;
LAB_00a93090:
  FUN_0122c6f4(local_a8);
  return uVar8;
}

