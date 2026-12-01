// rea decompile_all
// name: FUN_010a8a68
// address: 0x10a8a68
// body: available
// range: 0x10a8a68-0x10a908b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a8a68(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *__s;
  long *plVar6;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  *param_1 = *param_3;
  lVar2 = param_3[1];
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  if (*param_2 == 0) {
                    /* try { // try from 010a8ad8 to 010a8adf has its CatchHandler @ 010a90b8 */
    puVar3 = operator_new(0xe0);
    puVar3[1] = 0x100000001;
    *puVar3 = &PTR_LAB_013f2ee0;
    puVar4 = puVar3 + 2;
    puVar3[3] = 0;
    *puVar4 = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[0xd] = 0;
    puVar3[0xc] = 0;
    puVar3[0xf] = 0;
    puVar3[0xe] = 0;
    puVar3[0x11] = 0;
    puVar3[0x10] = 0;
    puVar3[0x13] = 0;
    puVar3[0x12] = 0;
    puVar3[0x15] = 0;
    puVar3[0x14] = 0;
    puVar3[0x17] = 0;
    puVar3[0x16] = 0;
    puVar3[0x19] = 0;
    puVar3[0x18] = 0;
    *(undefined8 *)((long)puVar3 + 0xd7) = 0;
    *(undefined8 *)((long)puVar3 + 0xcf) = 0;
                    /* try { // try from 010a8b20 to 010a8b27 has its CatchHandler @ 010a90a8 */
    FUN_01315db0(puVar4);
    param_1[2] = puVar4;
    param_1[3] = puVar3;
  }
  else {
    param_1[2] = *param_2;
    lVar2 = param_2[1];
    param_1[3] = lVar2;
    if (lVar2 != 0) {
      FUN_013a0a00(1,lVar2 + 8);
    }
  }
                    /* try { // try from 010a8b30 to 010a8b37 has its CatchHandler @ 010a90d0 */
  FUN_010a5730(param_1 + 4);
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0x103;
  *(undefined2 *)((long)param_1 + 0x82) = 0x103;
  param_1[0xf] = 0;
  param_1[0x16] = 0x40000000400;
  param_1[0x15] = 0x40000000400;
  *(undefined8 *)((long)param_1 + 0x11f) = 0;
  *(undefined8 *)((long)param_1 + 0x117) = 0;
  *(undefined2 *)((long)param_1 + 0x84) = 0x303;
  *(undefined2 *)((long)param_1 + 0x86) = 0x303;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  *(undefined8 *)((long)param_1 + 0xef) = 0;
  *(undefined8 *)((long)param_1 + 0xe7) = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined8 *)((long)param_1 + 0x14f) = 0;
  *(undefined8 *)((long)param_1 + 0x147) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = param_1;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = (long)param_1 + 0x1ac;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined2 *)((long)param_1 + 0x1c4) = 0;
  *(undefined8 *)((long)param_1 + 0x1bc) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  param_1[0x39] = (long)param_1 + 0x1d4;
  param_1[0x3a] = 0;
  param_1[0x3b] = (long)param_1 + 0x1e4;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  plVar6 = (long *)param_2[2];
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 010a8c58 to 010a8c5f has its CatchHandler @ 010a90a0 */
    plVar5 = operator_new(0x88);
    plVar5[1] = 0x100000001;
    *plVar5 = (long)&PTR_LAB_013f2f08;
    plVar6 = plVar5 + 2;
    plVar5[3] = 0;
    *plVar6 = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    *(undefined8 *)((long)plVar5 + 0x7f) = 0;
                    /* try { // try from 010a8c94 to 010a8c9b has its CatchHandler @ 010a9090 */
    FUN_010ae7fc(plVar6);
  }
  else {
    plVar5 = (long *)param_2[3];
    if (plVar5 != (long *)0x0) {
      FUN_013a0a00(1,plVar5 + 1);
    }
  }
  puVar3 = (undefined8 *)((long)param_1 + 0x1fbU & 0xfffffffffffffff8);
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 0x203) = 0;
  *(undefined1 *)((long)param_1 + 0x20b) = 2;
  *puVar3 = plVar6;
  puVar3[1] = plVar5;
  if (plVar5 != (long *)0x0) {
    FUN_013a0a00(1,plVar5 + 1);
    iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1);
    if (iVar1 == 1) {
                    /* try { // try from 010a8cec to 010a8cf3 has its CatchHandler @ 010a908c */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  if (param_2[4] == 0) {
    *(undefined8 *)((long)param_1 + 0x20c) = 0;
    *(undefined8 *)((long)param_1 + 0x214) = 0;
    *(undefined8 *)((long)param_1 + 0x21b) = 0;
    *(undefined1 *)((long)param_1 + 0x223) = 3;
  }
  else {
    *(undefined8 *)((long)param_1 + 0x20c) = 0;
    *(undefined8 *)((long)param_1 + 0x214) = 0;
    *(undefined8 *)((long)param_1 + 0x21b) = 0;
    *(undefined1 *)((long)param_1 + 0x223) = 2;
    plVar6 = (long *)((long)param_1 + 0x213U & 0xfffffffffffffff8);
    *plVar6 = param_2[4];
    lVar2 = param_2[5];
    plVar6[1] = lVar2;
    if (lVar2 != 0) {
      FUN_013a0a00(1,lVar2 + 8);
    }
  }
  *(undefined8 *)((long)param_1 + 0x234) = 0;
  *(undefined1 *)((long)param_1 + 0x23b) = 3;
  param_1[0x4b] = 0;
  *(undefined8 *)((long)param_1 + 0x22c) = 0;
  *(undefined8 *)((long)param_1 + 0x224) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = &DAT_003217e4;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
                    /* try { // try from 010a8db4 to 010a8dbf has its CatchHandler @ 010a90c8 */
  FUN_010d9dc0(param_1 + 0x4f,param_1);
                    /* try { // try from 010a8dc4 to 010a8dcf has its CatchHandler @ 010a90c0 */
  FUN_01102a64(param_1 + 0x75,param_1);
  *(undefined1 *)(param_1 + 0x84) = 1;
  plVar6 = *(long **)((long)param_1 + 0x1fbU & 0xfffffffffffffff8);
                    /* try { // try from 010a8e04 to 010a8e1b has its CatchHandler @ 010a90f0 */
  (**(code **)(*plVar6 + 0x38))(plVar6,1);
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_010ad2fc(param_1);
  }
  __s = (void *)param_1[0xe];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (*(int *)((long)param_1 + 0x7c) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x7c) << 3);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  local_70 = 0;
  local_68 = 0;
  if (param_1 + 0xc != &local_70) {
    local_b0 = param_1[0xc];
    local_a8 = (void *)param_1[0xd];
    param_1[0xc] = 0;
    local_70 = 0;
    param_1[0xd] = 0;
    local_68 = 0;
    FUN_00ae2224(&local_b0);
  }
  FUN_00ae2224(&local_70);
  uStack_a0 = 0;
  local_a8 = (void *)0x0;
  uStack_90 = 0;
  local_98 = (void *)0x0;
  local_78 = 0;
  uStack_80 = 0x40000000400;
  local_88 = 0x40000000400;
  local_b0 = 0x303030301030103;
                    /* try { // try from 010a8ed0 to 010a8edf has its CatchHandler @ 010a90d8 */
  FUN_01168edc(&local_a8);
  FUN_0116ab0c(&local_98);
  param_1[0x10] = local_b0;
  FUN_010ae9f8(param_1 + 0x11,&local_a8);
  FUN_010aeabc(param_1 + 0x13,&local_98);
  param_1[0x16] = uStack_80;
  param_1[0x15] = local_88;
  param_1[0x17] = local_78;
  if ((int)uStack_90 != 0) {
    iVar1 = (int)uStack_90 + -1;
    uStack_90 = CONCAT44(uStack_90._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)uStack_90;
      uStack_90._4_4_ = (int)((ulong)uStack_90 >> 0x20);
      uStack_90 = CONCAT44(uStack_90._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar2 + -1) * 0x18));
    }
  }
  if (uStack_90._4_4_ != 0) {
    memset(local_98,0,(long)uStack_90._4_4_ * 0x18);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  local_98 = (void *)0xffffffffffffffff;
  uStack_90 = 0x3fffffff7fffffff;
  if ((int)uStack_a0 != 0) {
    iVar1 = (int)uStack_a0 + -1;
    uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)uStack_a0;
      uStack_a0._4_4_ = (int)((ulong)uStack_a0 >> 0x20);
      uStack_a0 = CONCAT44(uStack_a0._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_a8 + (lVar2 + -1) * 0x18));
    }
  }
  if (uStack_a0._4_4_ != 0) {
    memset(local_a8,0,(long)uStack_a0._4_4_ * 0x18);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  local_b0 = (long)&local_a8 + 4;
  local_a8 = (void *)0x0;
  FUN_0121c4d4(&local_b0);
  local_b0 = param_1[0xc];
                    /* try { // try from 010a9034 to 010a906b has its CatchHandler @ 010a90f0 */
  local_a8._0_4_ = *(undefined4 *)(param_1 + 0xd);
  FUN_010b0aa0(param_1 + 0x4c,&local_b0);
  local_b0 = param_1[0x4c];
  local_a8 = (void *)CONCAT44(local_a8._4_4_,*(undefined4 *)(param_1 + 0x4d));
  FUN_010b0aa0(param_1 + 0x71,&local_b0);
  *(undefined4 *)(param_1 + 0x73) = *(undefined4 *)(param_1 + 0x4e);
  FUN_010be574(param_1 + 0x4f);
  return;
}

