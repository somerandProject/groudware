// rea decompile_all
// name: FUN_0097e5d4
// address: 0x97e5d4
// body: available
// range: 0x97e5d4-0x97e96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097e5d4(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 *__s1;
  long lVar2;
  int iVar3;
  long lVar4;
  short *psVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  void *local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  int local_88;
  short *local_80;
  int local_78;
  void *local_70;
  undefined8 local_68;
  int *local_60;
  uint local_58;
  int local_54;
  
  FUN_00c71034(&local_80);
                    /* try { // try from 0097e608 to 0097e613 has its CatchHandler @ 0097e9ac */
  FUN_0108187c(&local_60,&local_80);
  if ((int)local_68 != 0) {
    iVar3 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar4 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  if (local_58 == 0) {
LAB_0097e8d0:
    *(undefined8 *)((long)param_1 + 0x1f) = 0;
    *(undefined1 *)((long)param_1 + 0x27) = 1;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (local_58 != 0) {
LAB_0097e8ec:
      uVar7 = (long)(int)local_58 - 1;
      uVar6 = (uint)uVar7;
      local_58 = uVar6;
      FUN_0121c4d4(local_60 + uVar7 * 8 + 2);
      while (uVar6 != 0) {
        lVar4 = (long)(int)local_58;
        local_58 = (uint)(lVar4 + -1);
        FUN_0121c4d4(local_60 + (lVar4 + -1) * 8 + 2);
        uVar6 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar6;
      }
    }
LAB_0097e92c:
    if (local_54 != 0) {
      memset(local_60,0,(long)local_54 << 5);
    }
    if (local_60 != (int *)0x0) {
      operator_delete__(local_60);
    }
    return;
  }
  piVar1 = local_60 + (long)(int)local_58 * 8;
  piVar9 = local_60;
LAB_0097e6c8:
  if (*piVar9 != 1) goto LAB_0097e6bc;
  psVar5 = *(short **)(piVar9 + 2);
  local_78 = piVar9[4];
  if (local_78 == 2) {
    local_80 = (short *)&DAT_002bc31a;
    if (psVar5 != (short *)0x0) {
      local_80 = psVar5;
    }
    if (*local_80 != 0x2e2e) goto LAB_0097e720;
    local_78 = 2;
  }
  else {
    if (local_78 == 1) {
      local_80 = (short *)&DAT_002bc31a;
      if (psVar5 != (short *)0x0) {
        local_80 = psVar5;
      }
      if ((char)*local_80 == '.') {
        local_78 = 1;
        goto LAB_0097e764;
      }
    }
LAB_0097e720:
    local_80 = (short *)&DAT_002bc31a;
    if (psVar5 != (short *)0x0) {
      local_80 = psVar5;
    }
    lVar4 = 0;
    do {
      if ((long)local_78 + -1 + lVar4 == -1) goto LAB_0097e764;
      lVar2 = lVar4 + (long)local_78 + -1;
      lVar4 = lVar4 + -1;
    } while (*(char *)((long)local_80 + lVar2) != '.');
    local_78 = local_78 + (int)lVar4;
  }
LAB_0097e764:
                    /* try { // try from 0097e76c to 0097e777 has its CatchHandler @ 0097e9c8 */
  FUN_0121c414(&local_90,&local_80);
  iVar3 = *(int *)(param_2 + 1);
  __s1 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    __s1 = local_90;
  }
  if ((local_88 != iVar3) ||
     ((iVar3 != 0 && (iVar3 = memcmp(__s1,(void *)*param_2,(long)iVar3), iVar3 != 0)))) {
    FUN_0121c4d4(&local_90);
    goto LAB_0097e6bc;
  }
                    /* try { // try from 0097e7a4 to 0097e7ab has its CatchHandler @ 0097e99c */
  FUN_00c71034(auStack_b0);
                    /* try { // try from 0097e7ac to 0097e7bf has its CatchHandler @ 0097e980 */
  FUN_0121c350(auStack_c0,piVar9 + 2,0,0x7fffffff);
                    /* try { // try from 0097e7c0 to 0097e7cf has its CatchHandler @ 0097e970 */
  FUN_0097ea0c(&local_80,auStack_b0,auStack_c0);
  puVar8 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  *(undefined1 *)((long)param_1 + 0x27) = 1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)((long)puVar8 + 0xc) = 0;
  *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
  *(undefined4 *)(puVar8 + 1) = 0;
  FUN_0121c688(puVar8,&local_80);
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[2] = local_70;
  local_70 = (void *)0xffffffffffffffff;
  *(int *)(puVar8 + 3) = (int)local_68;
  *(int *)((long)puVar8 + 0x1c) = local_68._4_4_;
  *(undefined1 *)((long)param_1 + 0x27) = 0;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_c0);
  if ((int)local_98 != 0) {
    iVar3 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar4 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_98 = 0x3fffffff7fffffff;
  local_a0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(&local_90);
  if (local_58 == 0) goto LAB_0097e92c;
  goto LAB_0097e8ec;
LAB_0097e6bc:
  piVar9 = piVar9 + 8;
  if (piVar9 == piVar1) goto LAB_0097e8d0;
  goto LAB_0097e6c8;
}

